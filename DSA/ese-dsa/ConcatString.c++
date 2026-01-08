// #include <iostream>
// #include <cstring>
#include<bits/stdc++.h>
using namespace std;

int main() {
    // char str1[50] = "Hello ";
    // char str2[50] = "World";
    char str1[50];
    char str2[50];

    cout <<"Enter string: ";
    cin>>str1;
    cin>>str2;

    strcat(str1, " ");
    strcat(str1, str2);

    cout << "Concatenated String: " << str1 << endl;

    return 0;
}


// #include <iostream>
// using namespace std;

// int main() {
//     char str1[50] = "Hello ";
//     char str2[50] = "World";

//     int i = 0;
//     while (str1[i] != '\0') i++;  // find end of str1

//     int j = 0;
//     while (str2[j] != '\0') {
//         str1[i] = str2[j];
//         i++;
//         j++;
//     }
//     str1[i] = '\0';  // null terminate

//     cout << "Concatenated String: " << str1 << endl;

//     return 0;
// }

// #include <iostream>
// #include <cstring>
// using namespace std;

// int main() {
//     char s1[100];
//     char s2[100];

//     cout << "Enter first string: ";
//     cin.getline(s1, 100);   // can include spaces

//     cout << "Enter second string: ";
//     cin.getline(s2, 100);   // can include spaces

//     strcat(s1, " ");        // add space between
//     strcat(s1, s2);         // concatenate

//     cout << "Concatenated string: " << s1;
// }

