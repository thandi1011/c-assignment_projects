#include <iostream>
#include <string>
 using namespace std;

int main(){
	string student_name;
	float marks;
	char grade;
	cout <<"Enter student name:";
	cin>>student_name;
	cout<<"Enter exam marks:";
	cin>> marks;
	
	//Assign grades using if else ladder
	if(marks>=70 &&marks <= 100){
		grade='A';
	}
	else if(marks>=60 &&marks<=69){
		grade='B';
	}
	else if(marks>=50 &&marks<=59){
		grade='C';
		}
	else if(marks>=40 &&marks<=49){
		grade='D';
	}
	else if(marks>=0 &&marks<40){
		grade='E';
	}
	else
	{
		cout<<"invalid marks!";
		return 0;
	}
	//Display results
	cout <<"\nStudent Name:"<<student_name<<endl;
	cout<<"Exam Marks:"<<marks<<endl;
	cout<<"Grade:"<<grade<<endl;
	return 0;
		
			
			
			
			
		
	}
		
	

		
	
	
		
	
	
	
		
	
	
	
	
	

