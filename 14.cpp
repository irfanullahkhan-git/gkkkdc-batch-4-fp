#include<iostream>
using namespace std;

int main(){
	
	for( int num = 1; num <= 10; num = num + 1){
		cout << num <<": Hello World\n";
	}
	
	
	for( int num = 0; num < 10; num = num + 2){
		cout << num <<": Good Morning\n";
	}
	
	for( int num = 10; num > 0; num = num - 1){
		cout << num <<": Good Afternoon\n";
	}
	
	for( int num = 0; num < 0; num = num - 1){
		cout << num <<": Sorry\n";
	}
	
	for( int num = 0; num < 10; num++){
		cout << num <<": Eid Mubarak\n";
		num = num + 1;
		num = num + 1;
	}
}
