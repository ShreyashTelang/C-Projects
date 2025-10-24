// #include <iostream>
// #include <stdio.h>
// using namespace std;
// class Matrix {
//     public :
//         int matrix1[100][100],matrix2[100][100], i, j;
//         void matrixdata1(int &rows1, int &cols1) {
//             for (i = 0; i < rows1; i++) {
//                 for (j = 0; j < cols1;  j++) {
//                     cout << "Enter elment [" << i << "][" << j << "] : ";
//                     cin >> matrix1[i][j];
//                 }
//             }
//         }
//         void dispalymatrix1(int &rows1, int &cols1) {
//             cout << "Matrix is : " << endl;
//             for (i = 0; i < rows1; i++) {
//                 for (j = 0; j < cols1; j++) {
//                     cout << matrix1[i][j] << " ";
//                 } cout << "\n";
//             }
//         }
//         void matrixdata2(int &rows2, int &cols2) {
//             for (i = 0; i < rows2; i++) {
//                 for (j = 0; j < cols2;  j++) {
//                     cout << "Enter elment [" << i << "][" << j << "] : ";
//                     cin >> matrix2[i][j];
//                 }
//             }
//         }
//         void dispalymatrix2(int &rows2, int &cols2) {
//             cout << "Matrix is : " << endl;
//             for (i = 0; i < rows2; i++) {
//                 for (j = 0; j < cols2; j++) {
//                     cout << matrix2[i][j] << " ";
//                 } cout << "\n";
//             }
//         }
//         void addmatirx(int &rows1, int &cols1, int &rows2, int &cols2) {
//             if (cols1 == rows2) {
//                 cout << "Addition of two matrix is : " << endl;
//                 for (i = 0; i < rows2; i++) {
//                     for (j = 0; j < cols1; j++) {
//                         cout << matrix1[i][j] + matrix2[i][j] << " ";
//                     } cout << "\n";
//                 }
//             }
//         }
// };
// int main() {
//     int rows1, cols1, rows2, cols2;
//     Matrix m1;
//     cout << "Enter rows and columns of the 1st matrix : ";
//     cin >> rows1 >> cols1;
//     cout << "Enter rows and columns of the 2nd matrix : ";
//     cin >> rows2 >> cols2;
//     m1.matrixdata1(rows1, cols1);
//     m1.dispalymatrix1(rows1, cols1);
//     m1.matrixdata2(rows2, cols2);
//     m1.dispalymatrix2(rows2, cols2);
//     m1.addmatirx(rows1, cols1, rows2, cols2);
// }







#include <iostream>
#include <stdio.h>
using namespace std;
class Matrix {
    public :
        int matrix[100][100], i, j, rows, cols;
        void matrixdata1() {
            cout << "Enter rows and columns of the matrix : ";
            cin >> rows >> cols;
            for (i = 0; i < rows; i++) {
                for (j = 0; j < cols;  j++) {
                    cout << "Enter elment [" << i << "][" << j << "] : ";
                    cin >> matrix[i][j];
                }
            }
        }
        void dispalymatrix1() {
            cout << "Matrix is : " << endl;
            for (i = 0; i < rows; i++) {
                for (j = 0; j < cols; j++) {
                    cout << matrix[i][j] << " ";
                } cout << "\n";
            }
        }
};
int main() {
    Matrix m1, m2;
    cout << "Enter data of 1st matrix : \n";
    m1.matrixdata1();
    cout << "Enter data of 2nd matrix : \n";
    m2.matrixdata1();

    m1.dispalymatrix1();
    m2.dispalymatrix1();

    if (m1.rows == m2.rows && m1.cols == m2.cols) {
        cout << "Addition of the two matrix is  : \n";
        for (int i = 0; i < m1.rows; i++) {
            for (int j = 0; j < m1.cols; j++) {
                cout << m1.matrix[i][j] + m2.matrix[i][j] << " ";
            } cout << "\n";
        } 
    } else {
        cout << "Can't add two matrix";
    }
     if (m1.rows == m2.rows && m1.cols == m2.cols) {
        cout << "Addition of the two matrix is  : \n";
        for (int i = 0; i < m1.rows; i++) {
            for (int j = 0; j < m1.cols; j++) {
                cout << m1.matrix[i][j] - m2.matrix[i][j] << " ";
            } cout << "\n";
        } 
    } else {
        cout << "Can't subtract two matrix";
    }
}