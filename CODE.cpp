#include<iostream>
#include<fstream>
#include<string.h>
#include<iomanip>
#include<stdlib.h>
#include<conio.h>
#include<windows.h>

using namespace std;

// Admin class to handle login functionality
class admin{ 
public:
    // Constructor to initialize the admin login system
    admin(const char a[20], const char b[20]){
        char user[20];
        char password[20];
        char ch;

        do{
            cout << "-------------------------------------" << endl;
            cout << "|------PHARMA STOCK MANAGEMENT------|" << endl;
            cout << "-------------------------------------\n\n" << endl;
            cout << "------WELCOME TO ADMIN------" << endl;

            // Input username
            int index = 0;
            cout << "\nENTER THE USERNAME : ";
            cin.getline(user, 20);

            // Input password (masked)
            cout << "ENTER THE PASSWORD : ";
            while((ch = _getch()) != '\r'){ // Read characters until Enter key is pressed
                if(ch == '\b' && index > 0){ // Handle backspace
                    cout << "\b \b"; // Erase the last character from the console
                    index--;
                }
                else if(ch != '\b' && index < 19){ // Ensure input doesn't exceed array bounds
                    password[index++] = ch;
                    cout << '*'; // Mask the password input
                }
            }
            password[index] = '\0'; // Null-terminate the password array
            system("cls");

            // Verifying credentials
            cout << "\n\nVERIFYING";
            for(int i = 3; i > 0; i--){
                cout << ".";
                Sleep(900);
            }
            cout << "\n\n\n------------------------------------------------" << endl;

            // Check if username and password match
            if(strcmp(a, user) == 0 && strcmp(b, password) == 0){
                cout << "--------LOGIN SUCCESSFULLY !--------";
                Sleep(1400);
                system("cls");
                break;
            }
            else{
                cout << "WRONG USERNAME OR PASSWORD...TRY AGAIN IN ";
                for(int i = 4; i > 0; i--){
                    cout << i;
                    Sleep(900);
                    cout << "\b";
                }
            }
            system("cls");
        } while(true);
    }
};

// Medicine class to handle all the details of medicines
class medicine{
public:
    int id;
    int quantity;
    char name[50], mfd[11], exp[10]; // Manufacturing and expiry dates
    float price, pp; // Price and price per piece

    // Constructor to initialize default values
    medicine(){
        id= 0;
        quantity = 0;
        pp = 0;
        price = 0;
        name[0] = '\0';
        mfd[0] = '\0';
        exp[0] = '\0';
    }

    // Method to input medicine details
    void input(){
    cout << "--------------------------------------" << endl;
    cout << "\n\tENTER MEDICINE ID : ";
    cin >> id;
    cout << "\tENTER MEDICINE NAME : ";
    cin >> name;
    cout << "\tENTER QUANTITY : ";
    cin >> quantity;
    cout << "\tENTER PRICE PER PIECE : ";
    cin >> pp;
    price = quantity * pp;

    // Manufacturing Date Validation
    int year, month, day;
    char dash1, dash2;
    int isValid = 1; // 1 means valid, 0 means invalid
    while (true) {
        cout << "\tENTER MANUFACTURING DATE(YYYY-MM-DD) : ";
        cin >> year >> dash1 >> month >> dash2 >> day;
        if (dash1 != '-' || dash2 != '-' || year < 1000 || year > 3000 || month < 1 || month > 12) {
            isValid = 0;
        }
        int daysInMonth[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
        if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)) {
            daysInMonth[1] = 29; // Handle leap year
        }
        if (day <= 0 || day > daysInMonth[month - 1]) {
            isValid = 0;
        }
        if (isValid) {
            mfd[0] = '0' + (year / 1000) % 10;
            mfd[1] = '0' + (year / 100) % 10;
            mfd[2] = '0' + (year / 10) % 10;
            mfd[3] = '0' + year % 10;
            mfd[4] = '-';
            mfd[5] = '0' + (month / 10) % 10;
            mfd[6] = '0' + month % 10;
            mfd[7] = '-';
            mfd[8] = '0' + (day / 10) % 10;
            mfd[9] = '0' + day % 10;
            mfd[10] = '\0'; // Null-terminate
            break;
        } else {
            cout << "INVALID DATE, TRY AGAIN...!" << endl;
            isValid = 1; // Reset validation flag
        }
    }

    // Expiry Date Validation
    isValid = 1; // Reset isValid for expiry date validation
    while (true) {
        cout << "\tENTER EXPIRY DATE(YYYY-MM-DD) : ";
        cin >> year >> dash1 >> month >> dash2 >> day;
        if (dash1 != '-' || dash2 != '-' || year < 1000 || year > 3000 || month < 1 || month > 12) {
            isValid = 0;
        }
        int daysInMonth[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
        if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)) {
            daysInMonth[1] = 29; // Handle leap year
        }
        if (day <= 0 || day > daysInMonth[month - 1]) {
            isValid = 0;
        }
        if (isValid) {
            exp[0] = '0' + (year / 1000) % 10;
            exp[1] = '0' + (year / 100) % 10;
            exp[2] = '0' + (year / 10) % 10;
            exp[3] = '0' + year % 10;
            exp[4] = '-';
            exp[5] = '0' + (month / 10) % 10;
            exp[6] = '0' + month % 10;
            exp[7] = '-';
            exp[8] = '0' + (day / 10) % 10;
            exp[9] = '0' + day % 10;
            exp[10] = '\0'; // Null-terminate
            break;
        } else {
            cout << "INVALID DATE, TRY AGAIN...!" << endl;
            isValid = 1; // Reset validation flag
        }
    }
}

    // Method to display medicine details
    void display(){
        cout << id << setw(20) << name << setw(20) << quantity << setw(20) << pp << setw(20) << price << setw(20) << mfd << setw(20) << exp << endl;
    }
};

const int maxsize = 100; // Max stock size
medicine stock[maxsize]; // Array to store medicines
int count = 0; // To keep track of how many medicines are in stock

// Load stock data from file
void loadstock(){
    ifstream file("stock.txt");
    if(file.is_open()){
        file >> count;
        for(int i = 0; i < count; i++){
            file >> stock[i].id >> stock[i].name >> stock[i].quantity >> stock[i].pp >> stock[i].price >> stock[i].mfd >> stock[i].exp;
        }
        file.close();
    }
}

// Save stock data to file
void save(){
    ofstream file("stock.txt");
    if(file.is_open()){
        file << count << endl;
        for(int i = 0; i < count; i++){
            file << stock[i].id << " " << stock[i].name << " " << stock[i].quantity << " " << stock[i].pp << " " << stock[i].price << " " << stock[i].mfd << " " << stock[i].exp << endl;
        }
        file.close();
    }
}

// Function to add new medicine
void add(){
    if(count < maxsize){ 
        stock[count].input();
        count++;
        save();
        cout << "\n\n-----MEDICINE ADDED SUCCESSFULLY !-----" << endl;
    }
    else{
        cout << "\n-----STOCK IS FULL !-----" << endl;
        Sleep(1500);
        system("cls");
    }
    cout << "\n-----------------------\nPRESS ANY KEY TO CONTINUE...";
    _getch();
    system("cls");
}

// Function to view all medicines in stock
void view(){
    if(count > 0){
        cout << "\nID" << setw(20) << "NAME" << setw(20) << "QUANTITY" << setw(20) << "PRICE PER PIECE" << setw(20) << "PRICE" << setw(20) << "MANUFACTURING DATE" << setw(20) << "EXPIRY DATE" << endl;
        cout << "----------------------------------------------------------------------------------------------------------" << endl;
        for(int i = 0; i < count; i++){
            stock[i].display();
        }
    }
    else{
        cout << "INVENTORY IS EMPTY..." << endl;
    }
    cout << "\n-----------------------\nPRESS ANY KEY TO CONTINUE...";
    _getch();
    system("cls");
}

// Function to update the quantity of a medicine
void update(){
    int id;
    int newquantity;
    cout << "ENTER MEDICINE ID TO UPDATE : ";
    cin >> id;

    // Search for the medicine by ID
    for(int i = 0; i < count; i++){
        if(stock[i].id == id){
            cout << "ENTER NEW QUANTITY : ";
            cin >> newquantity;
            stock[i].quantity = newquantity;
            stock[i].price = newquantity * stock[i].pp;
            save();
            cout << "STOCK UPDATED SUCCESSFULLY !" << endl;
            return;
        }
    }
    cout << "MEDICINE NOT FOUND !" << endl;
}

// Function to delete a medicine from stock
void deletemedicine(){
    int id;
    cout << "\nENTER MEDICINE ID TO DELETE MEDICINE : ";
    cin >> id;

    // Search for the medicine by ID and delete it
    for(int i = 0; i < count; i++){
        if(stock[i].id == id){
            for(int j = i; j < count - 1; j++){
                stock[j] = stock[j+1];
            }
            count--;
            save();
            cout << "\nMEDICINE DELETED SUCCESSFULLY !" << endl;
            cout << "\n-----------------------\nPRESS ANY KEY TO CONTINUE...";
            _getch();
            system("cls");
            return;
        }
    }
    cout << "\nMEDICINE NOT FOUND !" << endl;
    cout << "\n-----------------------\nPRESS ANY KEY TO CONTINUE...";
    _getch();
    system("cls");
}

// Function to search for a medicine by ID or name
void search(){
    int choice;
    re_enter: // Label for re-entering the menu

    do{
        cout << "----------------" << endl;
        cout << "SEARCH BY:\n----------------\n1. ID\n2. NAME\n3. BACK\n----------------\n\nENTER YOUR CHOICE : ";
        cin >> choice;
        system("cls");

        if(choice == 1){
            // Search by ID
            int id;
            cout << "\nENTER MEDICINE ID : ";
            cin >> id;

            for(int i = 0; i < count; i++){
                if(stock[i].id == id){
                    cout << "\nID" << setw(20) << "NAME" << setw(20) << "QUANTITY" << setw(20) << "PRICE PER PIECE" << setw(20) << "PRICE" << setw(20) << "MANUFACTURING DATE" << setw(20) << "EXPIRY DATE" << endl;
        cout << "----------------------------------------------------------------------------------------------------------" << endl;
                    stock[i].display();
                    cout << "\n-----------------------\nPRESS ANY KEY TO CONTINUE..." << endl;
                    _getch();
                    system("cls");
                    goto re_enter;
                }
            }
            cout << "\nMEDICINE NOT FOUND !" << endl;
            cout << "\n-----------------------\nPRESS ANY KEY TO CONTINUE..." << endl;
            _getch();
            system("cls");
        }
        else if(choice == 2){
            // Search by Name
            char name[50];
            cout << "\nENTER MEDICINE NAME : ";
            cin >> name;

            for(int i = 0; i < count; i++){
                if(strcmp(stock[i].name, name) == 0){
                   cout << "\nID" << setw(20) << "NAME" << setw(20) << "QUANTITY" << setw(20) << "PRICE PER PIECE" << setw(20) << "PRICE" << setw(20) << "MANUFACTURING DATE" << setw(20) << "EXPIRY DATE" << endl;
        cout << "----------------------------------------------------------------------------------------------------------" << endl;
                    stock[i].display();
                    cout << "\n-----------------------\nPRESS ANY KEY TO CONTINUE..." << endl;
                    _getch();
                    system("cls");
                    goto re_enter;
                }
            }
            cout << "\nMEDICINE NOT FOUND !" << endl;
            cout << "\n-----------------------\nPRESS ANY KEY TO CONTINUE..." << endl;
            _getch();
            system("cls");
        }
        else if(choice == 3){
            break;
        }
        else{
            cout << "INVALID CHOICE !TRY AGAIN..." << endl;
            cout << "\n-----------------------\nPRESS ANY KEY TO CONTINUE..." << endl;
            _getch();
            system("cls");
        }
    } while(true);
}

// Main function
int main(){
    // Initialize admin login
    admin a("GARVIT", "1234");
    
    // Load stock data from file
    loadstock();

    char choice;

    do{
        // Main menu
        cout << "===================================" << endl;
        cout << "------PHARMA STOCK MANAGEMENT------" << endl;
        cout << "===================================" << endl;
        cout << "\n------------------------------------" << endl;
        cout << "|1. ADD MEDICINE                   |" << endl;
        cout << "|2. VIEW STOCK                     |" << endl;
        cout << "|3. UPDATE STOCK                   |" << endl;
        cout << "|4. DELETE MEDICINE                |" << endl;
        cout << "|5. SEARCH FOR MEDICINE            |" << endl;
        cout << "|6. EXIT                           |" << endl;
        cout << "------------------------------------" << endl;

        // Get user's choice
        cout << "\nENTER YOUR CHOICE : ";
        choice = _getch();
        cout << choice;
        _getch();

        // Execute the corresponding action
        switch(choice){
            case '1':
                Sleep(100);
                system("cls");
                add();
                break;
            case '2':
                Sleep(100);
                system("cls");
                view();
                break;
            case '3':
                Sleep(100);
                system("cls");
                update();
                break;
            case '4':
                Sleep(100);
                system("cls");
                deletemedicine();
                break;
            case '5':
                system("cls");
                search();
                break;
            case '6':
                system("cls");
                cout << "\nEXITING";
                for(int i = 3; i > 0; i--){
                    cout << ".";
                    Sleep(800);
                }
                break;
            default:
                system("cls");
                cout << "\n\n-----INVALID CHOICE ...TRY AGAIN !-----" << endl << endl;
                cout << "\n-----------------------\nPRESS ANY KEY TO CONTINUE...";
                _getch();
                system("cls");
        }
    } while(choice != '6');

    return 0;
}
