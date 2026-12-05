#include<iostream>
using namespace std;

int main(){
	char alphabet;
	cout<<"Please enter an alphabet\n";
	cin>>alphabet;
	
	if(alphabet == 'a' || alphabet == 'e' || alphabet == 'i' || alphabet == 'o' || alphabet == 'u'){
		cout<<"Vowel\n";
	}else{
		cout<<"Consonant\n";
	}
}
