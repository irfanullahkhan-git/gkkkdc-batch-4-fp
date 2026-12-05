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
	
	switch(alphabet){
		case 'a':
			cout<<"Vowel\n";
			break;
		case 'e':
			cout<<"Vowel\n";
			break;
		case 'i':
			cout<<"Vowel\n";
			break;
		case 'o':
			cout<<"Vowel\n";
			break;
		case 'u':
			cout<<"Vowel\n";
			break;
		default:
			cout<<"Consonant\n";
	}
	
	switch(alphabet){
		case 'a':
		case 'e':
		case 'i':
		case 'o':
		case 'u':
			cout<<"Vowel\n";
			break;
		default:
			cout<<"Consonant\n";
	}
	
}
