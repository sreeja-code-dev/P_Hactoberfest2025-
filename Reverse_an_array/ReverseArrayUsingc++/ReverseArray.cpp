#include <iostream>
#include <fstream>
using namespace std;

int main() {
    // Open input file (for reading) and output file (for writing)
    ifstream in("input.txt");
    ofstream out("output.txt");


    int n;                 // Size of the array (to be read from file)
    in >> n;               // First number in file is the size of the array


    int array[n]{};        // Declare array of size n (VLA - works in GCC/Clang)


    // Read n elements from file into the array
    for (int i = 0; i < n; i++) {
        in >> array[i];
    }


    // Reverse the array in-place by swapping elements
    for (int i = 0; i < n / 2; i++) {
        int temp = array[i];
        array[i] = array[n - i - 1];
        array[n - i - 1] = temp;
    }

    
    // Write the reversed array to the output file
    for (int x : array) {
        out << x << " ";
    }
}
