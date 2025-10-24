#include <iostream>
#include <stdio.h>
using namespace std;
class Matrix {
	public :
		int mat[100][100], sp[100][100], k = 1, trans[100][100];
		void matrixdata(int &rows, int &cols) {
			for (int i = 0; i < rows; i++) {
				for (int j = 0; j < cols; j++) {
                    cout << "Enter element [" << i << "][" << j << "] : ";
					cin >> mat[i][j];
				}
			}
		}
		void displaymatrix(int &rows, int &cols){
			cout << "Matrix is : " << endl;
			for (int i = 0; i < rows; i++) {
				for (int j = 0; j < cols; j++) {
					cout << mat[i][j] << " ";
				}
				cout << "\n";
			}
		}
        void sparsematrix(int &rows, int &cols) {
            for (int i = 0; i < rows; i++) {
                for (int j = 0; j < cols; j++) {
                    if (mat[i][j] != 0) {
                        sp[k][0] = i;
                        sp[k][1] = j;
                        sp[k][2] = mat[i][j];
                        k++;
                    }
                }
            }
            cout <<"Number of non zero elements are : " << k << endl;
            sp[0][0] = rows;
            sp[0][1] = cols;
            sp[0][2] = k - 1;
            cout << "Sparse matrix is : " << endl;
            for (int i = 0; i < k; i++) {
                for (int j = 0; j < 3; j++) {
                    cout << sp[i][j] << " ";
                }
                cout << "\n";
            }
        }
        void transpose(int &rows, int &cols) {
            for (int i = 0; i < sp[0][1]; i++) {
                for (int j = 0; j <= sp[0][2]; j++) {
                    if (sp[j][i] == i) {
                        trans[k][0] = sp[j][1];
                        trans[k][1] = sp[j][0];
                        trans[k][2] = sp[j][2];
                        k++;
                    }
                }
            }
            trans[0][0] = sp[0][1];
            trans[0][1] = sp[0][0];
            trans[0][2] = sp[0][2];
            cout << "Transpose of sparse matrix : " << endl;
            for (int i = 0; i < k; i++) {
                for(int j = 0; j < 3; j++) {
                    cout << trans[i][j] << " ";
                }
                cout << "\n";
            }
        }
};
int main() {
	int rows, cols;
	Matrix m1;
	cout << "Enter number of rows : ";
	cin >> rows;
	cout << "Enter number of columns : ";
	cin >> cols;
	m1.matrixdata(rows, cols);
	m1.displaymatrix(rows, cols);
    m1.sparsematrix(rows, cols);
    m1.transpose(rows, cols);
}