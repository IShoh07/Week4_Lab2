#include <iostream>
using namespace std;

// //problem_12

// int main() {
//     int a, b, c;
//     cout << "Enter angles: ";
//     cin >> a >> b >> c;
//
//     if (a > 0 && b > 0 && c > 0 && (a + b + c == 180)) {
//         cout << "Triangle can be formed." << endl;
//     } else {
//         cout << "Triangle can't be formed." << endl;
//     }
//
//     return 0;
// }

//Problem_13

// int main() {
//
//     float a, b, c, d, root1, root2;
//     cin >> a >> b >> c;
//
//     d = b * b - 4 * a * c;
//
//     if (d > 0) {
//         root1 = (-b + sqrt(d)) / (2 * a);
//         root2 = (-b - sqrt(d)) / (2 * a);
//         cout << root1 << root2 << endl;
//     }
//     else if (d == 0) {
//         root1 = -b / (2 * a);
//         cout << root1 << endl; //root1=root2
//     }
//     else if (d < 0) {
//         cout << "Roots don't exist" << endl;
//     }
//
//     return 0;
// }

// //Problem_14
//
// int main() {
//     char ch;
//     cin >> ch;
//
//     if (ch >= 'a' && ch <= 'z') {
//         cout << "Lowercase alphabet" << endl;
//     }
//     else if (ch >= 'A' && ch <= 'Z') {
//         cout << "Uppercase alphabet" << endl;
//     }
//     else if (ch >= '0' && ch <= '9') {
//         cout << "Digit" << endl;
//     }
//     else {
//         cout << "It is neither an alphabet nor a number" << endl;
//     }
//     return 0;
// }

// //Problem_15
//
// int main() {
//     float w1, p1, w2, p2;
//
//     cout << "Enter weight and price for package 1: ";
//     cin >> w1 >> p1;
//
//     cout << "Enter weight and price for package 2: ";
//     cin >> w2 >> p2;
//
//     float u1 = p1 / w1;
//     float u2 = p2 / w2;
//
//     if (u1 == u2)
//         cout << "Two packages have the same price." << endl;
//     else if (u1 < u2)
//         cout << "Package 1 has a better price." << endl;
//     else
//         cout << "Package 2 has a better price." << endl;
//
//     return 0;
// }

// //Problem_16

// int main() {
//     int digit;
//     cin >> digit;
//     if (99<digit && digit < 1000) {
//         if (digit/100 == digit%10) {
//             cout << digit << "digit is a palindrome";
//         }
//         else {
//             cout << digit << "digit is not a palindrome";
//         }
//     }
//     else {
//         cout << digit << "Wrong input";
//     }
//     return 0;
// }

// //Problem_17
//
// int main() {
//     string language;
//
//     cout << "Choose a language (u, e, r, g): ";
//     cin >> language;
//
//     if (language == "u") {
//         cout << "Salom" << endl;
//     } else if (language == "e") {
//         cout << "Hello" << endl;
//     } else if (language == "r") {
//         cout << "Privet" << endl;
//     } else if (language == "g") {
//         cout << "Hallo" << endl;
//     } else {
//         cout << "I do not know this language(" << endl;
//     }
//
//     return 0;
// }

// //Problem_18
//
// int main() {
//     float x, y;
//     cout << "Enter a point (x y): ";
//     cin >> x >> y;
//
//     float distance = sqrt(x * x + y * y);
//
//     if (distance <= 10.0) {
//         cout << "Point is inside the circle" << endl;
//     } else {
//         cout << "Point is outside the circle" << endl;
//     }
//     return 0;
// }

// //Problem_19
//
// int main() {
//     float gpa;
//     cout << "Enter GPA (0 - 4.5): ";
//     cin >> gpa;
//
//     if (gpa >= 4.0 && gpa <= 4.5)
//         cout << "You got 80% scholarship";
//     else if (gpa >= 3.5)
//         cout << "You got 60% scholarship";
//     else if (gpa >= 3.0)
//         cout << "You got 50% scholarship";
//     else
//         cout << "No scholarship";
//
//     return 0;
// }

// //Problem_20
// int main() {
//     int w;   // package weight
//     cout << "Enter the weight of the package (kg): ";
//     cin >> w;
//
//     if (w <= 0) {
//         cout << "Invalid input." << endl;
//     }
//     else if (w > 20) {
//         cout << "The package cannot be shipped." << endl;
//     }
//     else if (w <= 1) {
//         cout << "Shipping cost: 3500 som" << endl;
//     }
//     else if (w <= 3) {
//         cout << "Shipping cost: 5500 som" << endl;
//     }
//     else if (w <= 10) {
//         cout << "Shipping cost: 8500 som" << endl;
//     }
//     else {
//         cout << "The package cannot be shipped." << endl;
//     }
//
//     return 0;
// }

// //Problem_21
// int main() {
//     int today, days_after, future_day;
//     cout << "Enter today's day: ";
//     cin >> today;
//
//     cout << "Enter days after today: ";
//     cin >> days_after;
//
//     future_day = (today + days_after) % 7;
//     cout << "Today is ";
//
//     switch (today) {
//         case 0:
//             cout << "Sunday";
//             break;
//         case 1:
//             cout << "Monday";
//             break;
//         case 2:
//             cout << "Tuesday";
//             break;
//         case 3:
//             cout << "Wednesday";
//             break;
//         case 4:
//             cout << "Thursday";
//             break;
//         case 5:
//             cout << "Friday";
//             break;
//         case 6:
//             cout << "Saturday";
//             break;
//
//     }
//
//     cout << " The future day is ";
//     switch (future_day) {
//         case 0:
//             cout << "Sunday";
//             break;
//         case 1:
//             cout << "Monday";
//             break;
//         case 2:
//             cout << "Tuesday";
//             break;
//         case 3:
//             cout << "Wednesday";
//             break;
//         case 4:
//             cout << "Thursday";
//             break;
//         case 5:
//             cout << "Friday";
//             break;
//         case 6:
//             cout << "Saturday";
//             break;
//     }
//
//     return 0;
// }

// //Problem_22
//
// int main() {
//     int month;
//     cout << "Enter month's number: ";
//     cin >> month;
//
//     switch (month) {
//         case 1:
//             cout << "New Year's Day - 1 January";
//             break;
//         case 3:
//             cout << "International Women's Day - 8 March";
//             cout << "Navruz - 21 March";
//             break;
//         case 5:
//             cout << "Day of Memory and Honor - 9 May";
//             break;
//         case 9:
//             cout << "Independence Day - 1 September";
//             break;
//         case 10:
//             cout << "Teachers' Day - 1 October";
//             break;
//         case 12:
//             cout << "Constitution Day - 8 December";
//             break;
//         case 2: case 4: case 6: case 7: case 8: case 11:
//             cout << "No holidays";
//             break;
//     }
//
//     return 0;
// }