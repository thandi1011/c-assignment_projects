#include <iostream>
#include <string>
using namespace std;

int main(){
	string student_name;
	int age;
	float score;
	cout<<"Enter student name:";
	cin>>student_name;
	cout<<"Enter student age:";
	cin>>age;
	cout<<"Enter exam score:";
	cin>>score;
	
	if(age>=18){
		if(score>=50){
			cout<<"\nadmission decision:Admitted";
		}
		else{cout<<"admission decision:Not admitted:low score"; 
		}
			
	}else{cout<<"admission decision:Not admitted:underage";
	 }
		
return 0;
			
	
}