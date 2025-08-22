#include <iostream>
using namespace std;

int main() {
    char str[100];
    char* ptr;
    int len = 0;

    cout << "Enter any string: ";
    cin.getline(str, 100);

    ptr = str;
    while (*ptr != '\0') {
        len++;
        ptr++;
    }

    cout << "length of  string : " << len<< endl;

}
