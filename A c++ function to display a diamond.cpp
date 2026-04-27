#include<iostream>
using namespace std;

void displaydiamond(int n){
	
	for(int i = 1; i<= n; i++){
		for(int j = 1; j <= 2*n - 1; j++){
			if(j >= n - i +1 && j <= n + i-1){
				cout<<"*";
			}
			else{
				cout<<" ";
			}
		}
		cout<<endl;
	}
	for(int i = n - 1; i >= 1; i--){
		for(int j = 1; j<= 2*n - 1; j++){
			if(j >= n - i +1 && j <= n + i-1){
				cout<<"*";
			}
			else{
				cout<<" ";
			}
		}
		cout<<endl;
	}
}
int main(){
	int size;

	cout<<"Enter the size: ";
	cin>> size;
	if(size <= 0){
		cout<< " invalid: enter a positive interger:";
	}
	else{
	
	displaydiamond(size);
}
	return 0;
}
