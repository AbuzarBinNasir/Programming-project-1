#include<iostream>
#include<windows.h>
using namespace std;
int menu(); 
void start();
int k = 0;

int main()
{
 	start();
	string name[100];
	string number[100];
	int check = 0;
	int total_contacts = 0;
	check = menu();	
	
	do{
		if (check == 1)						//FOR ADDING  CONTACTS
		{	
			
			cout << "\t\t\t\t\t\t\t [1]		ADD CONTACT\n"<<endl;
			cout << "\t\t\t\t\t\t\tName: ";
			cin >> name[k];
			cout << "\t\t\t\t\t\t\tNumber: ";
			cin >> number[k];
			k++;
			total_contacts++;
		}
		
		else if(check == 2)					//FOR DISPLAYING ALL CONTACTS USING FOR AND IF
		{ 
			int checkcontact = 0;
			cout << "\t\t\t\t\t\t\t [2]		DISPLAY ALL CONTACTS\n"<<endl;
			for(int i=0;i<100;i++){
				if(name[i]!= "\0")
					cout << "\t\t\t\t\t\t\t Name: " << name[i] << "			Number: " << number[i] << endl;
					checkcontact++;
			} 
				if(checkcontact==0){
					cout << "\t\t\t\t\t\t\tContact Book is Empty";
				} 
		} 
		
		else if(check == 3){ 				//SEARCH BY NAME
			string tempname;
			int checkname = 0;
			cout << "\t\t\t\t\t\t\t [3]		SEARCH BY NAME\n"<<endl;
			cout << "\t\t\t\t\t\t\t Name: ";
			cin >> tempname;
			for(int i=0; i<100; i++){
				if(tempname==name[i]){
					cout << "\t\t\t\t\t\t\t Name is found\n ";
					cout << "\t\t\t\t\t\t\t Name: "<< name[i] << "			Number: " <<number[i] << endl;
					checkname++;
				}
			}
			if(checkname==0){
					cout << "\t\t\t\t\t\t\tThis Contact is Not Found in Your Contact Book!!!";
				}	
		}
		
		else if(check == 4){				//SEARCH BY NUMBER
			string tempno;
			int checkno = 0;
			cout << "\t\t\t\t\t\t\t [4]		SEARCH BY NUMBER\n"<<endl;
			cout << "\t\t\t\t\t\t\t Number: ";
			cin >> tempno;
			for(int i=0; i<100; i++){
				if(tempno==number[i]){
					cout << "\t\t\t\t\t\t\t Number is found\n ";
					cout << "\t\t\t\t\t\t\t Name: "<< name[i] << "			Number: " <<number[i] << endl;
					checkno++;
				}
			}
			if(checkno==0){
					cout << "\t\t\t\t\t\t\tThis Contact is Not Found in Your Contact Book!!!";
				}
		}
		
		else if(check == 5){				//UPDATE CONTACT 
			string tempname,newname,newno;
			int checkno = 0;
			cout << "\t\t\t\t\t\t\t [5]		UPDATE CONTACT\n"<<endl;
			cout << "\t\t\t\t\t\t\t Old Name: ";
			cin >> tempname;
			for(int i=0; i<100; i++){
				if(tempname==name[i]){
					cout << "\t\t\t\t\t\t\t New Name: ";
					cin >> newname;
					cout << "\t\t\t\t\t\t\t New Number: ";
					cin >> newno;
					name[i] = newname;
					number[i] = newno;
					cout << "\t\t\t\t\t\t\t Updated Successfully." << endl;
					cout << "\t\t\t\t\t\t\t New Name: "<< name[i] << "			New Number: " <<number[i] << endl;
					checkno++;
				}
			}
			if(checkno==0){
					cout << "\t\t\t\t\t\t\tYOU ENTERED A WRONG NAME FOR UPDATION, PLEASE CHECK THE NAME AGAIN!!!";
				}
		}
		
		else if(check == 6){				//DELETE ONE CONTACT
			string tempdel;
			int checkdel = 0;
			cout << "\t\t\t\t\t\t\t [6]		DELETE ONE CONTACT\n"<<endl;
			cout << "\t\t\t\t\t\t\t For Deleting Enter Name: ";
			cin >> tempdel;
			for(int i=0; i<100; i++){
				if(tempdel==name[i]){
					cout << "\t\t\t\t\t\t\tDeleted Successfully\n ";
					cout << "\t\t\t\t\t\t\t Name: "<< name[i] << "			Number: " <<number[i] << endl;
					name[i] = "\0";
					number[i] = "\0";
					checkdel++;
					total_contacts--;
				}   		
			}
				if(checkdel==0){
				cout << "\t\t\t\t\t\t\tNo Contact Found.";
				}	
		}
		
		else if(check == 7){	
					cout << "\t\t\t\t\t\t\t [7]		DELETE ALL CONTACTS\n"<<endl;			//DELETE ALL CONTACT
					cout << "\t\t\t\t\t\t\tAll Contacts Deleted Successfully\n ";
					for(int i=0; i<k; i++){
						name[i] = "\0";
						number[i] = "\0";
					}
					k = 0;
					total_contacts=0;   			
		}
		
		else if(check == 8){
			cout << "\t\t\t\t\t\t\t [8]		NUMBER OF CONTACTS	\n"<<endl;				//NUMBER OF CONTACTS
			cout << "\t\t\t\t\t\t\tTotal Number of Contacts in list are: " << total_contacts << endl;
		}
		else if(check == 9){
			
		}
		check=menu();	
		
	}while(check != 9);{
	cout << "\n\n\n \t\t\t\t\t\t\t!!! THANKS FOR USING MY CONTACT BOOK !!!" << endl;
	}
}

void start()
{
	system("Color 0B");
	cout << "\n\n\n";
	cout << "\t\t\t\t\t\t\t==================================================================\n";
	cout << "\t\t\t\t\t\t\t==================================================================\n";
	cout << "\t\t\t\t\t\t\t||			CONTACT BOOK APPLICATION\t\t||"<< endl;
	cout << "\t\t\t\t\t\t\t==================================================================\n" << endl;
	cout << "\t\t\t\t\t\t\tLOADING ";

	char block = 219;

	for(int i = 0; i < 58; i++) {
    cout << block;

    if(i < 5)
        Sleep(220);      // very slow
    else if(i < 12)
        Sleep(180);      // slow
    else if(i < 20)
        Sleep(140);      // medium slow
    else if(i < 30)
        Sleep(100);      // medium
    else if(i < 40)
        Sleep(60);       // medium fast
    else if(i < 50)
        Sleep(25);       // fast
    else
        Sleep(8);        // very fast and smooth end
}

	system ("cls");
} 

int menu()
{
	cout << "\n\n\n\n\n\n\n";
	cout << "\t\t\t\t\t\t\t==================================================================\n";
	cout << "\t\t\t\t\t\t\t||			PHONE BOOK APPLICATION			||\n";
	cout << "\t\t\t\t\t\t\t==================================================================\n";
	cout << "\t\t\t\t\t\t\t||                                				||\n";
	cout <<	"\t\t\t\t\t\t\t||	[1]		ADD CONTACT 				||\n";
	cout <<	"\t\t\t\t\t\t\t||	[2]		DISPLAY ALL CONTACTS 			||\n";
	cout <<	"\t\t\t\t\t\t\t||	[3]		SEARCH BY NAME  			||\n";
	cout <<	"\t\t\t\t\t\t\t||	[4]		SEARCH BY NUMBER			||\n";
	cout <<	"\t\t\t\t\t\t\t||	[5]		UPDATE CONTACT BY NAME 			||\n";
	cout <<	"\t\t\t\t\t\t\t||	[6]		DELETE ONE CONTACT			||\n";
	cout <<	"\t\t\t\t\t\t\t||	[7]		DELETE ALL CONTACTS			||\n";
	cout <<	"\t\t\t\t\t\t\t||	[8]		NUMBER OF CONTACTS 			||\n";
	cout << "\t\t\t\t\t\t\t||                                				||\n";
	cout << "\t\t\t\t\t\t\t==================================================================\n";
	cout << "\t\t\t\t\t\t\t||                                				||\n";
	cout <<	"\t\t\t\t\t\t\t||	[9]			EXIT				||\n";
	cout << "\t\t\t\t\t\t\t||                                				||\n";
	cout << "\t\t\t\t\t\t\t==================================================================\n";
	cout << "\t\t\t\t\t\t\t Press any Number to Start. ";
		
	int input;
	cin >> input;
	system ("cls");
	cout << endl;
	return input;
}