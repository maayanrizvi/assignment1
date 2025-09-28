#include<iostream>
#include<numeric>
using namespace std;
int main () {
cout<<"Enter numerator and denominator of first fraction: ";
int n1,d1;
cin>>n1>>d1;
cout<<endl<<"Enter numerator and denominator of second fraction: ";
int n2,d2;
cin>>n2>>d2;
cout<<endl<<"Choose operation (+, -, *, /): ";
char sign;
cin>>sign;
int n3,d3;
// MULTIPLICATION
if (sign == '*'){
n3 = n1*n2;
d3 = d1*d2;
}
// DIVISION
else if (sign == '/'){
n3 = n1*d2;
d3 = d1*n2;
}
// ADDITION
else if (sign == '+'){
n3 = (n1*d2)+(n2*d1);
d3 = d1*d2;
}
// SUBSTRACTION
else if (sign == '-'){
n3 = (n1*d2)-(n2*d1);
d3 = d1*d2;
}
else{
cout<<"Invalid operation";
return 0;
}
int g = gcd(n3, d3);
n3 = n3/g;
d3 = d3/g;
if (n3 == 0){
cout<<"Result: 0";
return 0;
}
cout << "Result: " << n3 << "/" << d3 << endl;
return 0;
}