/*Write a program that asks the user to input his salary and the years they have worked for
a company. If they have worked for over 20 years they get a 4% raise, if they have worked
for over 10 years they get a 2% raise, and if they have worked for the company for over 5
years they get a 1.5% raise.*/

#include<iostream>
using namespace std;
 int main(){
 	
 	float salary=0.0;
 	float years=0.0;
 	float raise=0.0;
 	float totalSalary=0.0;
 	
 	cout<<"Enter salary: "<<endl;
 	cin>>salary;
 	cout<<"How many year he worked:";
 	cin>>years;
 	
 	
 	if(years>=20)
	 {
	 	raise=salary*4/100;
	 	cout<<"raise"<<raise<<endl;
	 	totalSalary=salary+raise;
	 	cout<<"Total salary is: "<<totalSalary;
	 }
	 
	 else if(years>=10&&years<20)
	 {
	 	raise=salary*2/100;
	 	cout<<"raise"<<raise<<endl;
	 	totalSalary=salary+raise;
	 	cout<<"Total salary is: "<<totalSalary;

	 }
	 
	 else if(years>=5&&years<10)
	 {
		raise=salary*1.5/100;
	 	cout<<"raise"<<raise<<endl;
	 	totalSalary=salary+raise;
	 	cout<<"Total salary is: "<<totalSalary;
 	
	 }
 	
 	else{cout<<"Error invalid data";
	 }
 	
 	
 	
 }
