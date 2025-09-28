#include <iostream>
using namespace std;
int main(){
int n;
cout<<"Enter a number: ";
cin>>n;
for (int i = 1; i <= n; i++) {
for (int s = 1; s <= n - i; s++) {
cout << "  ";
}
// This loop will print the numbers incresing from 1 to i
for (int j = 1; j <= i; j++) {
cout << j << " ";
}
// And then this one will print the decreasing numbers to 1 and starts from i-1
for (int j = i - 1; j >= 1; j--) {
cout << j << " ";
}
cout << endl;
}
return 0;
}
