
#include <iostream> //Includes the iostream library
#include <string> //Includes the string library 
#include <iomanip> 
#include <fstream>

using namespace std; 
// Ch 9. Additonal Control Structures - Examples like sequence, selection, loop and sub programs 
// 9.1 the switch statement - is a selction control structure that allows us to list any number of brances. 
// The switch expression can not be a floating-point or string expression

//switch ()
//{
//	case switchlabel1: // statement 
//		break;
//	case switchlabel2: //statement2 
//		break;
//	case switchlabel3: //statement3
//		break;
//	default: // statement4;
//}		break;  
// statement5;

int main()
{
	char grade; 
	cout << "Enter a letter grade: " << endl;
	cin >> grade;  
	switch (grade)
	{
	case 'A': cout << "Good work" << endl;
		break;
	case 'B': cout << "Good work" << endl;
		break;
	case 'C': cout << "Average work" << endl;
		break;
	case 'D': cout << "Poor work" << endl;
		break;
	case 'F': cout << "Poor work" << endl;
		break; 
	case 'a': cout << "Good work" << endl;
		break;
	case 'b': cout << "Good work" << endl;
		break;
	case 'c': cout << "Average work" << endl;
		break;
	case 'd': cout << "Poor work" << endl;
		break;
	case 'f': cout << "Poor work" << endl;
		break;
	default: cout << grade << " is not a valid letter grade"; 
		break;
	} 
	system("pause");
	return 0;
}

