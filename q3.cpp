#include<iostream>
using namespace std;
int main (){
int sum = 0;
cout<<"Enter a positive integer: ";
int num;
cin>>num;
for (int i = 1; i <= (num/2); i++){
if ((num%i)==0){
sum = sum + i;
}
}
if (num == sum){
cout<<num<<" is a perfect number.";
}
else{
cout<<num<<" is not a perfect number.";
}
return 0;
}
