
#include <iostream> //Includes the iostream library
#include <string> //Includes the string library 
#include <iomanip> 
#include <fstream>

using namespace std;
/* 9.2 Do While Statement - a looping control structure in while the loop condition is tested at the end of the loop 
do while guarantees the loop body executes atleast once 
pretest loop -- test the conditions before executing the body of the loop. 
posttest loop -- tests the condition after executing the body of the loop.
do{ 
		statement 
 }while(expression); 
*/ 
int main()  //the main function
{ 
	int age;
	do //example of posttest
	{
		cout << "Enter your age: " << endl;
		cin >> age;
		if (age <= 0)
			cout << "Your age must be positive" << endl;
	} while (age <= 0);    
	// example of why do while is better than while
	//cout << "Enter age: " << endl;
	//cin >> age;
	//while (age <= 0) // example of pretest
	//{
	//	cout << "Your age must be positive" << endl; 
	//	cout << "Enter age: " << endl; 
	//	cin >> age;
	//} 
	// The amount of lines while takes to execute code is more than do-while
	system("pause");  //Prevents the console from closing on exit.  
	return 0;  //Returns whatever is defined by the function return type

} //End of main