#include<iostream> 
#include<conio.h> 
#include<stdio.h> 
#include<fstream> 
#include<string>
using namespace std;
class book
{
	private:
		int no_copy;
		char a_name[50];
		char b_name[20];
		int  b_id;
	public:
		void menu();
		void control_panel(); 
		void add_book();
		void show_book();
		void check_book();
		void update_book();
		void del_book();
		
};
void book::menu() 
	{
		system("cls");
		cout << "\n\n\n";
	    cout << "\t\t\t\t * * *  **** *      ****  ***   ***   ****   " << endl;
	    cout << "\t\t\t\t * * * *     *     *     *   * * * * *        "<< endl;
	    cout << "\t\t\t\t * * * ***** *     *     *   * * * * *****    " << endl;
	    cout << "\t\t\t\t * * * *     *     *     *   * * * * *         " << endl;
	    cout << "\t\t\t\t  ***   **** *****  ****  ***  * * *  ****     " << endl;
	    cout<<endl;
	    cout<<"\t\t\t\t============================================="<<endl;
	    cout<<"\t\t\t\t\t LIBRARY MANEGEMENT SYSTEM"<<endl;
	    cout<<"\t\t\t\t============================================="<<endl;
	    cout<<"\nPress any key to go to Control Panel...";
	    cin.ignore();
	}
	
void book::control_panel()
	{
		system("cls");
		cout<<"\n\n\t\t\t\tControl Panel";
		cout<<"\n\n \t\t\t1. Add New Book";
		cout<<"\n \t\t\t2. Display Books";
		cout<<"\n \t\t\t3. Check Specific Book";
		cout<<"\n \t\t\t4. Update Book";
		cout<<"\n \t\t\t5. Delete Book";
		cout<<"\n \t\t\t6. Exit";
	}
	
void book::add_book()
	{
		system("cls");
		cout<<"\n\n\t\t\t\t ADD New Book";		 
		cout << "\n\n Book ID :" ;
    	cin >> b_id;
    	cout<<"\n\n Book Name : ";
		cin.ignore();
		cin.getline(b_name,50); 
		cout<<"\n\n Author Name : ";
		cin.getline(a_name,50);
		cout<<"\n\n No. of Copies : ";
    	cin >> no_copy;
     	ofstream file;
		file.open("book.txt",ios::out|ios::app);
		file<<" "<<b_id<<" "<<b_name<<" "<<a_name<<" "<<no_copy<<"\n";
		file.close();
	}
void book::show_book()
{
	string Book;
	int Prices;
	ifstream input;
	input.open("book.txt") ;

if(!input)
	{
		cout << "Error in opening the file" ;
	}
	else
	{
		while(!input.eof())
		{
			getline(input,Book,'.');
			cout<<Book;
		}
	}
}	
void book::check_book()
	{
		system("cls");
		fstream file;
		int no_copy,count=0;
		int b_id,b_idd;
		cout<<"\n\n\t\t\t\tCheck Specific Book";
		file.open("book.txt",ios::in);
		if(!file)
		cout<<"\n\n File Openning Error...";
		else
		{
			cout<<"\n\n Book ID : ";
			cin>>b_idd;
			file>>b_id>>b_name>>a_name>>no_copy;
			while(!file.eof())
			{
				if(b_idd == b_id)
				{
					system("cls");
					cout<<"\n\n\t\t\t\tCheck Specific Book";
					cout<<"\n\n Book ID : "<<b_id;
					cout<<"\n\n Name : "<<b_name;
					cout<<"\n\n Author : "<<a_name;
					cout<<"\n\n No. of Copies : "<<no_copy;
					count++;
					break;	
				}
				file>>b_id>>b_name>>a_name>>no_copy;
			}
			file.close();
			if(count == 0)
			cout<<"\n\n Book ID Not Found...";
		}
	}
	
void book::update_book()
	{
		system("cls");
		int no_copy,no_co,count=0;
		string b_id,b_idd;
		char b_na[50];
		char a_na[50];
		cout<<"\n\n\t\t\t\tUpdate Book Record";
		fstream file,file1;
		file1.open("book1.txt",ios::app|ios::out);
		file.open("book.txt",ios::in);
		if(!file)
		cout<<"\n\n File Openning Error...";
		else
		{
			cout<<"\n\n Book ID : ";
			cin>>b_id;
			file>>b_idd>>b_name>>a_name>>no_copy;
			while(!file.eof())
			{
				if(b_id == b_idd)
				{
					system("cls");
					cout<<"\n\n\t\t\t\tUpdate Book Record";
					cout<<"\n\n New Book Name : ";
					cin.ignore();
					cin.getline(b_na,50);
					cout<<"\n\n Author Name : ";
					cin.getline(a_na,50);
					cout<<"\n\n No. of Copies : ";
					cin>>no_co;
					file1<<" "<<b_id<<" "<<b_na<<" "<<a_na<<" "<<no_co<<"\n";
					count++;
				}
				else
				file1<<" "<<b_idd<<" "<<b_name<<" "<<a_name<<" "<<no_copy<<"\n";
				file>>b_idd>>b_name>>a_name>>no_copy;
			}
			if(count == 0)
			cout<<"\n\n Book ID Not Found...";
		}
		file.close();
		file1.close();
		remove("book.txt");
		rename("book1.txt","book.txt");
	}
	
void book::del_book() 
	{
		system("cls");
		int no_copy,count=0;
		string b_id,b_idd,b_name,a_name;
		cout<<"\n\n\t\t\t\tDelete Book Record";
		fstream file,file1;
		file1.open("book1.txt",ios::app|ios::out);
		file.open("book.txt",ios::in);
		if(!file)
		cout<<"\n\n File Openning Error...";
		else
		{
			cout<<"\n\n Book ID : ";
			cin>>b_id;
			file>>b_idd>>b_name>>a_name>>no_copy;
			while(!file.eof())
			{
				if(b_id == b_idd)
				{
					system("cls");
					cout<<"\n\n\t\t\t\tDelete Book Record";
					cout<<"\n\n One Book is Deleted Successfully...";
					count++;
				}
				else
				file1<<" "<<b_idd<<" "<<b_name<<" "<<a_name<<" "<<no_copy<<"\n";
				file>>b_idd>>b_name>>a_name>>no_copy;
			}
			if(count == 0)
			cout<<"\n\n Book ID Not Found...";
		}
		file.close();
		file1.close();
		remove("book.txt");
		rename("book1.txt","book.txt");
	}
	
int main()
{
	int choice;
	char x;
	while(1){
	book *b,c;
	b=&c; 
	b->menu();
	b->control_panel();
	cout<<"\n\nPlease Enter  Your Choice : ";
	cin>>choice;
	switch(choice)
	{
		case 1:
			do
			{
			b->add_book(); 
			cout<<"\n\n Do You Want to Add another Book (y,n) : ";
			cin>>x;
		    }
			while(x == 'y');
			break;
		case 2:
			b->show_book();
			break;
		case 3:
			b->check_book();
			break;
		case 4:
			b->update_book();
			break;
		case 5:
			b->del_book();
			break;
		case 6:
			exit(0);
		default:
			cout<<"\n\n Invalid Value...Please Try Again...";
	}
	cout<<"\n\t\t\tEnter any key to go to Menu\n";
	getch();
}
	return 0;
}
