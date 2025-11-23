
#include <iostream> //Includes the iostream library
#include <string> //Includes the string library 
#include <iomanip> 
#include <fstream>

using namespace std; 
//9.3 The for statement- for statement -- simplified a count - controlled loops.  
// for (initialization, condition, incrementation)
// 1. initialize the loop control variable i to 1 
// 2. check condition 

int main()  //the main function
{
	string user_name; 
	string password;  
	int tries = 1;
	do 
	{ 
		cout << "Enter Username: "<< endl;
		cin >> user_name; 
		if (user_name == "9")
		{
			exit(1);
		}
		cout << "Enter Password: " << endl;
		cin	>> password; 
		if ((user_name == "cs109") and (password == "aamu"))
		{
			cout << "Welcome to AAMU" << endl; 
			tries = -1;
		}
		else
			cout << "Sorry Please Reenter Credentials" << endl << "Or press 9 to exit" << endl;
	} while (tries >= 0);  
	/*int i;
	for (i = 1; i <= 4; i++)
		cout << "Welcome" << endl;
	for (int i = 1; i <= 10; i++)
	{
		cout << i << endl; 
	}*/

	system("pause");  //Prevents the console from closing on exit.  
	return 0;  //Returns whatever is defined by the function return type

} //End of main