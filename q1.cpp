#include<iostream>
using namespace std;
int main() {
string words[] = {"zero", "one", "two", "three", "four", "five", "six", "seven", "eight", "nine","ten", "eleven", "twelve", "thirteen", "fourteen", "fifteen","sixteen", "seventeen", "eighteen", "nineteen","twenty", "thirty", "forty", "fifty", "sixty", "seventy", "eighty", "ninety"};
int num;
cout << "Enter an amount in figures between (-999,999 to 999,999) : ";
cin >> num;
//for zero
if (num == 0) {
cout << "In words: zero" << endl;
return 0;
}

//for negative numbers
string result = "";
if (num < 0) {
result = "negative ";
num = -num;
}
//for thousands
if (num >= 1000) {
int thousands = num / 1000;
if (thousands >= 100) {
result += words[thousands / 100] + " hundred ";
thousands %= 100;
}
if (thousands >= 20) {
result += words[18 + (thousands / 10)]; // 20->words[20], 30->words[21], etc.
if (thousands % 10 != 0) result += " " + words[thousands % 10];
}
else if (thousands > 0) {
result += words[thousands];
}
result += " thousand";
num %= 1000;
if (num > 0) result += " ";
}
//for hundreds
if (num >= 100) {
result += words[num / 100] + string(" hundred");
num %= 100;
if (num > 0) result += " ";
}
//for tens and ones
if (num >= 20) {
result += words[18 + (num / 10)]; // 20->words[20], 30->words[21], etc.
if (num % 10 != 0) result += " " + words[num % 10];
}
else if (num > 0) {
result += words[num];
}
cout << "In words: " << result << endl;
return 0;
}
