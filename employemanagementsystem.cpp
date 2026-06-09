#include <iostream>
#include <windows.h>
#include <conio.h>

void color(int textcolor, int bgcolor) {
    HANDLE t = GetStdHandle(STD_OUTPUT_HANDLE);
    WORD bg = (bgcolor << 4) | textcolor;  
    SetConsoleTextAttribute(t, bg);
}

using namespace std;

int i = 0;

struct Employee {
    int Id;
    string name, address, department, salary, phone;
} E[25];

void insertdata() {
    color(1, 7);
    system("cls");
    cout << "\n\n \t\t   EMPLOYEE MANAGEMENT SYSTEM:\n";
    cout << "\t\t  ----------------------------------------------\n";
    cout << "\t\t     ----  ADD DETAILS OF THE EMPLOYEE  ----\n";
    cout << "\t\t  ----------------------------------------------\n";
    cout << "\t\t   ENTER EMPLOYEE ID: ";
    cin >> E[i].Id;
    cout << "\t\t  ----------------------------------------------\n";
    cout << "\t\t   ENTER EMPLOYEE NAME: ";
    cin.ignore();
    getline(cin, E[i].name);
    cout << "\t\t  ----------------------------------------------\n";
    cout << "\t\t   ENTER EMPLOYEE ADDRESS: ";
    getline(cin, E[i].address);
    cout << "\t\t  ----------------------------------------------\n";
    cout << "\t\t   ENTER EMPLOYEE PHONE NUMBER: ";
    cin >> E[i].phone;
    cout << "\t\t  ----------------------------------------------\n";
    cout << "\t\t   ENTER EMPLOYEE DEPARTMENT: ";
    cin.ignore();
    getline(cin, E[i].department);
    cout << "\t\t  ----------------------------------------------\n";
    cout << "\t\t   ENTER EMPLOYEE SALARY: ";
    getline(cin, E[i].salary);
    cout << "\t\t  ----------------------------------------------\n";
    i++;
    cout << "\t\t   PLEASE WAIT";
    for(int j = 0; j < 4; j++) {
        cout << ".";
        Sleep(500);
    }
    cout << "\n\t\t   DATA HAS BEEN INSERTED THANK YOU!";  
}

void searchdata() {
    color(1, 7);
    system("cls");
    cout << "\n\n \t\t   EMPLOYEE MANAGEMENT SYSTEM:\n";
    cout << "\t\t  ----------------------------------------------\n";
    if(i == 0) {
        cout << "\t\t  DATABASE IS EMPTY!\n";
    } else {
        int t_id, found = 0;
        cout << "\t\t ENTER EMPLOYEE ID FOR SEARCH DATA: ";
        cin >> t_id;
        for(int a = 0; a < i; a++) {
            if(t_id == E[a].Id) {
                cout << "\n EMPLOYEE ID: " << E[a].Id;
                cout << "\n EMPLOYEE NAME: " << E[a].name;
                cout << "\n EMPLOYEE ADDRESS: " << E[a].address;
                cout << "\n EMPLOYEE PHONE NO: " << E[a].phone;
                cout << "\n EMPLOYEE DEPARTMENT: " << E[a].department;
                cout << "\n EMPLOYEE SALARY: " << E[a].salary;
                found++;
            }
        }
        if(found == 0) {
            cout << "\t\t\n EMPLOYEE ID IS INVALID!";
        }
    }
}

void modify() {
    color(1, 7);
    system("cls");
    cout << "\n\n \t\t   EMPLOYEE MANAGEMENT SYSTEM:\n";
    cout << "\t\t  ----------------------------------------------\n";
    if(i == 0) {
        cout << "\t\t  DATABASE IS EMPTY!\n";
    } else {
        int t_id, found = 0;
        cout << "\t\t    ENTER EMPLOYEE ID FOR MODIFY DATA: ";
        cin >> t_id;
        for(int a = 0; a < i; a++) {
            if(t_id == E[a].Id) {
                cout << "\n EMPLOYEE ID: " << E[a].Id << endl;
                cout << " ENTER EMPLOYEE NAME: ";
                cin.ignore();
                getline(cin, E[a].name);
                cout << " ENTER EMPLOYEE ADDRESS: ";
                getline(cin, E[a].address);
                cout << " ENTER EMPLOYEE PHONE NO: ";
                cin >> E[a].phone;
                cout << " ENTER EMPLOYEE DEPARTMENT: ";
                cin.ignore();
                getline(cin, E[a].department);
                cout << " ENTER EMPLOYEE SALARY: ";
                getline(cin, E[a].salary);
                cout << " PLEASE WAIT";
                for(int j = 0; j < 4; j++) {
                    cout << ".";
                    Sleep(500);
                }
                cout << "\n\n RECORD HAS BEEN MODIFIED!";
                found++;
            }
        }
        if(found == 0) {
            cout << "\t\t\n EMPLOYEE ID IS INVALID!";
        }
    }
}

void del() {
    color(1, 7);
    system("cls");
    cout << "\n\n \t\t   EMPLOYEE MANAGEMENT SYSTEM:\n";
    cout << "\t\t  ----------------------------------------------\n";
    if(i == 0) {
        cout << "\t\t  DATABASE IS EMPTY!\n";
    } else {
        int t_id, found = 0;
        cout << "\t\t    ENTER EMPLOYEE ID FOR DELETE DATA: ";
        cin >> t_id;
        for(int a = 0; a < i; a++) {
            if(t_id == E[a].Id) {
                for(int k = a; k < i - 1; k++) {
                    E[k].Id = E[k + 1].Id;
                    E[k].name = E[k + 1].name;
                    E[k].department = E[k + 1].department;
                    E[k].address = E[k + 1].address;
                    E[k].phone = E[k + 1].phone;
                    E[k].salary = E[k + 1].salary;
                }
                i--;
                cout << " PLEASE WAIT";
                for(int j = 0; j < 4; j++) {
                    cout << ".";
                    Sleep(500);
                }
                cout << "\n RECORD HAS BEEN DELETED!";
                found++;
                break;
            }
        }
        if(found == 0) {
            cout << "\t\t\n EMPLOYEE ID IS INVALID!";
        }
    }
}

void alldata() {
    color(1, 7);
    system("cls");
    cout << "\n\n \t\t   EMPLOYEE MANAGEMENT SYSTEM:\n";
    cout << "\t\t  ----------------------------------------------\n";
    if(i == 0) {
        cout << "\t\t  DATABASE IS EMPTY!\n";
    } else {
        for(int a = 0; a < i; a++) {
            cout << "\n EMPLOYEE ID: " << E[a].Id;
            cout << "\n EMPLOYEE NAME: " << E[a].name;
            cout << "\n EMPLOYEE ADDRESS: " << E[a].address;
            cout << "\n EMPLOYEE PHONE NO: " << E[a].phone;
            cout << "\n EMPLOYEE DEPARTMENT: " << E[a].department;
            cout << "\n EMPLOYEE SALARY: " << E[a].salary;
            cout << "\n ----------------------------------------------\n";
        }
    }
}

void quit() {
    color(1, 7);
    system("cls");
    cout << "\n\n \t\t   EMPLOYEE MANAGEMENT SYSTEM:\n";
    cout << "\t\t  ----------------------------------------------\n";
    cout << "\n\t\t Shuting Down";
    for(int j = 0; j < 3; j++) {
        cout << ".";
        Sleep(500);
    }
    cout << "\n\n \t\t THANKS FOR USING EMPLOYEE MANAGEMENT SYSTEM!\n\n\n";
    exit(0);
}

int main() {
    color(1, 7);
    p:
    system("cls");
    int choice;
    cout << "\n\n \t\t  EMPLOYEE MANAGEMENT SYSTEM:\n";
    cout << "\t\t  ----------------------------------------------\n";
    cout << "\t\t  1- INSERT THE DATA OF THE EMPLOYEE:\n";
    cout << "\t\t  ----------------------------------------------\n";
    cout << "\t\t  2- SEARCH RECENTLY ADDED DATA OF EMPLOYEE:\n";
    cout << "\t\t  ----------------------------------------------\n";
    cout << "\t\t  3- MODIFY THE DATA OF THE EMPLOYEE:\n";
    cout << "\t\t  ----------------------------------------------\n";
    cout << "\t\t  4- DELETE THE DATA OF THE EMPLOYEE:\n";
    cout << "\t\t  ----------------------------------------------\n";
    cout << "\t\t  5- SHOW ALL THE EMPLOYEES DATA:\n";
    cout << "\t\t  ----------------------------------------------\n";
    cout << "\t\t  6- EXIT FROM THE SYSTEM:\n";
    cout << "\t\t  ----------------------------------------------\n";
    cout << "\t\t  ENTER YOUR CHOICE: ";
    cin >> choice;
    switch(choice) {
        case 1: 
            insertdata();
            break;
        case 2:
            searchdata();
            break;
        case 3:
            modify();
            break;
        case 4:
            del();
            break;
        case 5:
            alldata();
            break;
        case 6:
            quit();
        default :
            cout << "\n\n \t\t INVALID CHOICE! PLEASE ENTER THE VALID ONE...";
    }
    getch();
    goto p;
}

