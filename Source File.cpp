#include<iostream>
#include<fstream>
#include<string>
using namespace std;
int menu();
int login();
int create();
int main()
{
while(1)
{   int a = menu();
	switch(a)
	{
		case 1:	
		login();
		break;
		case 2:
		create();
		break;	
		case 0:
		return 0;
		default:
		cout << "Wrong input" <<endl;	
	}
}
}
int menu()
{   int a = 1;
	cout << "Enter 1 TO LOGIN: " <<endl;
	cout <<"Enter 2 TO CREATE Account: " <<endl;
	cin >> a;
	if(cin.fail())
    {
    	cin.clear();
    	cin.ignore(1000 , '\n');
    	cout << "Plz Enter correct Option: ";
	}
	
	return a;
}
int  login()
{   string name;
    string check;
    string pass;
    string pass_check;
    int a = 0;
    int n = 0;
	cout <<"Enter Your Name" <<endl;
	cin.ignore();
	getline(cin , name);
	ifstream in("DATA.txt");
	while(getline(in , check) &&  getline(in , pass))
	{
		if (check == name)
		{
			cout << "Plz Enter Your PASSWORD: " <<endl;
			++a;
			break;
		}
	}
	if(a==0)
	{
	cout << "User Not Found!" <<endl;
	}
	else
	{
		getline(cin , pass_check);
		while( n < 2)
		{
		if(pass == pass_check)
	   {
		cout << "Password Match!"<<endl;
		cout << "LOGED IN" <<endl;
		break;
	   }
	   else
	   {
	   if(n < 3)
	   {
	   cout << "Wrong PASSWORD  \n Enter Password AGAIN : ";
	   getline(cin , pass_check);
	   }
	   
	   }	
		}
		}
	}
	in.close();
	return 0;
	}
	int create()
	{   
	    string name;
	    string pass;
	    ofstream out("DATA.txt" , ios::app);
		cout << "Enter USERNAME  (CASE SENSITIVE)  : " <<endl;
		cin.ignore();
		getline(cin, name);
		out << name <<endl;
		cout << "Choose a Password:   ";
		getline(cin , pass)	;
		out << pass <<endl;
		cout << "User Ceated Successfully";
		out.close();
		return 0;		
	}
	