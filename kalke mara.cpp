#include <iostream>
using namespace std;
int main() {
// Declaring and initializing variables
int a = 25, b = 10, c = 50;
double d = 5.5, e = 10.5;
int arr[] = {5, 10, 15, 20}; // Array for integer pointers
double arrD[] = {1.1, 2.2, 3.3}; // Array for double pointers
int *ptr1 = &a, *ptr2 = &b, *ptr3 = &c;
double *dptr1 = &d, *dptr2 = &e;
char ch1 = 'X', ch2 = 'Y';
char *const constPtr = &ch1; // Constant pointer to char
// Modifying the value of constant pointer
*constPtr = 'Z';
int *arrPtr = arr; // Pointer to integer array
double *arrDPtr = arrD; // Pointer to double array
// Printing values based on pointer operations
cout << *ptr1 << endl; // Output value of 'a'
cout << ++*ptr2 << endl; // Increment value of 'b' and output it
cout << (*ptr1 + *ptr2 + *ptr3) << endl; // Sum of 'a', 'b', and 'c'
cout << (*ptr1 * *ptr2) << endl; // Multiply 'a' and 'b'
cout << (*ptr2 - *ptr3) << endl; // Subtract 'c' from 'b'
cout << (*ptr2 / *ptr3) << endl; // Divide 'b' by 'c'
// Using pointer arithmetic on integer array
cout << *(arrPtr + 1) << endl; // Output second element of arr
cout << *arrPtr + 1 << endl; // Output first element of arr + 1
cout << *(arrPtr + 2) + 6 << endl; // Output third element of arr + 6
// Using pointer arithmetic on double array
cout << *(arrDPtr + 1) << endl; // Output second element of arrD
cout << *arrDPtr + 1.0 << endl; // Output first element of arrD + 1.0
cout << *(arrDPtr + 2) * 2.0 << endl; // Output third element of arrD * 2.0
// Printing the value of the constant pointer
cout << *constPtr << endl; // Output the value of ch1 (Z)
return 0;
}
