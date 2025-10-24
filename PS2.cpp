#include <iostream>
#include <stdio.h>
using namespace std;
class Matrix {
	public :
		int s[100][100], rows, cols, sp[100][100], k = 1, t[100][100];

		void matrixdata() {
			cout << "Enter number of rows : ";
			cin >> rows;
			cout << "Enter number of columns : ";
			cin >> cols;
			for (int i = 0; i < rows; i++) {
				for (int j = 0; j < cols; j++) {
					cout << "Enter element [" << i << "][" << j << "] : ";
					cin >> s[i][j];
				}
			}
			cout << "Matrix is : " << endl;
			for (int i = 0; i < rows; i++) {
				for (int j = 0; j < cols; j++) {
					cout << s[i][j] << " ";
				} cout << "\n";
			}
		}

		void sparsematrix() {
			for (int i = 0; i < rows ; i++) {
				for (int j = 0; j < cols; j++) {
					if (s[i][j] != 0) {
						sp[k][0] = i;
						sp[k][1] = j;
						sp[k][2] = s[i][j];
						k++;
					}
				}
			}
			sp[0][0] = rows;
			sp[0][1] = cols;
			sp[0][2] = k - 1;
			cout << "Sparce matrix is : " << endl;
			for (int i = 0; i < k; i++) {
				for (int j = 0; j < 3; j++) {
					cout << sp[i][j] << " ";
				} cout << "\n";
			}
		}

		void transpose() {
			int n;
			k = 1;
			n = sp[0][2];
			t[0][0] = sp[0][1];
			t[0][1] = sp[0][0];
			t[0][2] = n;
			for (int c = 0; c < sp[0][1]; ++c){
				for (int i = 1; i <= n; ++i) {
					if (sp[i][1] == c) {
						t[k][0] = sp[i][1];
						t[k][1] = sp[i][0];
						t[k][2] = sp[i][2];
						++k;
					}
				}
			}
			cout << "Transpose sparse matrix is : " << endl;
			for (int i = 0; i <= n; ++i){
				for (int j = 0; j < 3; ++j) {
					cout << t[i][j] << " ";
				} cout << "\n";
			}	
		}

        static void add(Matrix &m1, Matrix &m2) {
        if (m1.sp[0][0] != m2.sp[0][0] || m1.sp[0][1] != m2.sp[0][1]) {
            cout << "Addition not possible\n";
            return;
        }

        int res[100][3], i = 1, j = 1, k = 1;
        res[0][0] = m1.sp[0][0];
        res[0][1] = m1.sp[0][1];

        while (i <= m1.sp[0][2] && j <= m2.sp[0][2]) {
            if (m1.sp[i][0] == m2.sp[j][0] && m1.sp[i][1] == m2.sp[j][1]) {
                res[k][0] = m1.sp[i][0];
                res[k][1] = m1.sp[i][1];
                res[k][2] = m1.sp[i][2] + m2.sp[j][2];
                i++; j++; k++;
            } else if (m1.sp[i][0] < m2.sp[j][0] ||
                      (m1.sp[i][0] == m2.sp[j][0] && m1.sp[i][1] < m2.sp[j][1])) {
                res[k][0] = m1.sp[i][0];
                res[k][1] = m1.sp[i][1];
                res[k][2] = m1.sp[i][2];
                i++; k++;
            } else {
                res[k][0] = m2.sp[j][0];
                res[k][1] = m2.sp[j][1];
                res[k][2] = m2.sp[j][2];
                j++; k++;
            }
        }

        while (i <= m1.sp[0][2]) {
            res[k][0] = m1.sp[i][0];
            res[k][1] = m1.sp[i][1];
            res[k][2] = m1.sp[i][2];
            i++; k++;
        }
        while (j <= m2.sp[0][2]) {
            res[k][0] = m2.sp[j][0];
            res[k][1] = m2.sp[j][1];
            res[k][2] = m2.sp[j][2];
            j++; k++;
        }

        res[0][2] = k - 1;

        cout << "Addition result :\n";
        for (int x = 0; x < k; x++) {
            for (int y = 0; y < 3; y++) cout << res[x][y] << " ";
            cout << "\n";
        }
    }

    static void multiply(Matrix &m1, Matrix &m2) {
        if (m1.sp[0][1] != m2.sp[0][0]) {
            cout << "Multiplication not possible\n";
            return;
        }

        int res[100][3], k = 1;
        res[0][0] = m1.sp[0][0];
        res[0][1] = m2.sp[0][1];

        for (int i = 1; i <= m1.sp[0][2]; i++) {
            for (int j = 1; j <= m2.sp[0][2]; j++) {
                if (m1.sp[i][1] == m2.sp[j][0]) {
                    int row = m1.sp[i][0];
                    int col = m2.sp[j][1];
                    int val = m1.sp[i][2] * m2.sp[j][2];

                    // check if (row, col) already exists
                    bool found = false;
                    for (int x = 1; x < k; x++) {
                        if (res[x][0] == row && res[x][1] == col) {
                            res[x][2] += val;
                            found = true;
                            break;
                        }
                    }
                    if (!found) {
                        res[k][0] = row;
                        res[k][1] = col;
                        res[k][2] = val;
                        k++;
                    }
                }
            }
        }

        res[0][2] = k - 1;

        cout << "Multiplication result : \n";
        for (int x = 0; x < k; x++) {
            for (int y = 0; y < 3; y++) cout << res[x][y] << " ";
            cout << "\n";
        }
    }
};
int main () {
	Matrix m1, m2;
	cout << "Enter data of 1st matrix : " << endl;
	m1.matrixdata();
	m1.sparsematrix();
	m1.transpose();
	cout << "Enter data of 2nd matrix : " << endl;
	m2.matrixdata();
	m2.sparsematrix();
	m2.transpose();

    Matrix::add(m1, m2);
    Matrix::multiply(m1, m2);
	return 0;
}