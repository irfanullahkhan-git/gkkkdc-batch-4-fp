#include<iostream>
using namespace std;

int main(){
	
	int num1, num2, num3;
	
	cout<<"Please enter three numbers\n";
	cin >> num1 >> num2 >> num3;
	
	if(num1 == num2 || num2 == num3 || num1 == num3){
		cout<<"one or more numbers you entered are equal";
	}else{
		if(num1 > num2 && num1 > num3){
			cout<<"Num1 is greatest\n";
		}else if(num2 > num1 && num2 > num3){
			cout<<"Num2 is greatest\n";
		}else{
			cout<<"Num3 is the greatest\n";
		}	
	} 
	
}
