#include<iostream>
using namespace std;
void swapnumber(int &x, int &y){
	int temp;
	temp = x;
	x = y;
	y = temp;
}

 int main(){
 	int x = 10;
	int y = 20;
 	cout<<" before swaping "<<endl;
 	cout<<"x ="<< x <<", y = "<< y <<endl;
 	swapnumber(x, y);
 	cout<<" after swaping "<<endl;
 	cout<<" x = "<< x <<" , y = "<< y <<endl;
 	
	 return 0;
}