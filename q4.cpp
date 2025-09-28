#include <iostream>
using namespace std;
int main() {
double N;
cout<<"Enter a positive number: ";
cin>>N;
double a = 0;
double b = N;
double m;
double tolerance = 0.01;
while ((b - a) > tolerance) {
m = (a + b) / 2.0;
if (m * m > N) {
b = m;
}
else{
a = m;
}
}
cout << "Square root of " << N << " is approximately " << (a + b) / 2.0 << endl;
return 0;
}
