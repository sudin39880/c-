
#include <iostream>
using namespace std;

int main() {
    char rows;
    int  cols;

    // Ask the user for the number of rows and columns
    cout << "Enter the number of rows: ";
    cin >> rows;
    cout << "Enter the number of columns: ";
    cin >> cols;
int marks;
char name;
    // Declare a 2D array (matrix) with user-defined dimensions
    int matrix[name][marks];


    // Take input for each element in the matrix
    cout << "Enter the elements of the matrix:" << endl;
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cout << "Element at (" << i + 1 << "," << j + 1 << "): ";
            cin >> matrix[name][marks];
        }
    }

    // Display the entered matrix
    cout << "\nThe entered matrix is:" << endl;
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cout << matrix[name][marks] << "\t";
        }
        cout << endl;
    }

    return 0;
}







