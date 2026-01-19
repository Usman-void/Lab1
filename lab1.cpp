#include<iostream>

using namespace std;

typedef int marks;

void greetuser(){
	cout<<"Greetings! Mortal."<<endl;
}

int square(int a){
	a=a*a;
	return a;
}

int addnumbers(int b,int c){
	b=b+c;
	return b;
}

int main(void){
	/* Task 1
	cout<<"Welcome to OOP Lab 01"<<endl;
	
	
	 Task 2
	int number;
	cout<<"Enter a number: "<<endl;
	cin>>number;
	cout <<"The number entered is: "<<number<<endl;
	
	//Task 3
	int price;
	float avg;
	double db;
	char character;
	bool check;
	
	cout<<"Enter an integer: "<<endl;
	cin>>price;
	cout<<"You entered: "<<price<<endl;
	cout<<"Enter a float: "<<endl;
	cin>>avg;
	cout<<"You entered: "<<avg<<endl;
	cout<<"Enter a double: "<<endl;
	cin>>db;
	cout<<"You entered: "<<db<<endl;
	cout<<"Enter a char: "<<endl;
	cin>>character;
	cout<<"You entered: "<<character<<endl;
	cout<<"Enter a bool: "<<endl;
	cin>>check;
	cout<<"You entered: "<<check<<endl;
	
	//Task 4
	cout<<"The size of integer is: "<<sizeof(int)<<endl;
	cout<<"The size of float is: "<<sizeof(float)<<endl;
	cout<<"The size of double is: "<<sizeof(double)<<endl;
	cout<<"The size of char is: "<<sizeof(char)<<endl;
	cout<<"The size of bool is: "<<sizeof(bool)<<endl;
	
	//Task 5
	
	marks physics=41;
	cout<<"Your marks in physics are: "<<physics<<endl;
	
	//Task 6
	greetuser();
	
	//Task 7
	int a;
	cout<<"Enter a number to square: "<<endl;
	cin>>a;
	a=square(a);
	cout<<a;	
	
	//Task 8
	int b,c;
	cout<<"Enter First Number: "<<endl;
	cin>>b;
	cout<<"Enter Second Number: "<<endl;
	cin>>c;
	b=addnumbers(b,c);
	cout<<b;	
	
	//Task 9
	int arr[5];
	int sum;
	for (int i=0; i<5;i++){
		cin>>arr[i];
		sum=arr[i]+sum;
	}
	cout<<"The sum is: "<<sum<<endl;
	
	for(int i=4;i>=0;i--){
		cout<<arr[i]<<endl;
	}
	*/
	//Task 10
	int arr[3][3];
	for(int i=0; i<3;i++){
		for(int j=0;j<3;j++){
			cin>>arr[i][j];
		}
	}
		for(int i=0; i<3;i++){
			for(int j=0;j<3;j++){
			cout<<arr[i][j];
		}
		cout<<endl;
	}
	
	
}