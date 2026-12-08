
#include <iostream>
#include <cstdlib>
#include "include/Freight_Lab8.h"
using namespace std;

int main()
{
    int choice;

    do
    {
        cout << "\n====================================\n";
        cout << "       FREIGHT DSA LABS SYSTEM\n";
        cout << "====================================\n";
        cout << "1. Lab 1\n";
        cout << "2. Lab 2\n";
        cout << "3. Lab 3\n";
        cout << "4. Lab 4\n";
        cout << "5. Lab 5\n";
        cout << "6. Lab 6\n";
        cout << "7. Lab 7\n";
        cout << "8. Lab 8 - Binary Search Tree\n";
        cout << "9. Exit\n";
        cout << "\nEnter Lab Number: ";
        cin >> choice;

        switch (choice)
        {
        case 1: system("FreightLab1.exe"); break;
        case 2: system("FreightLab2.exe"); break;
        case 3: system("FreightLab3.exe"); break;
        case 4: system("FreightLab4.exe"); break;
        case 5: system("FreightLab5.exe"); break;
        case 6: system("FreightLab6.exe"); break;
        case 7: system("FreightLab7.exe"); break;
        case 8: runFreightLab8(); break;
        case 9: cout << "Program Exited Successfully!\n"; break;
        default: cout << "Invalid choice!\n";
        }

    } while (choice != 9);

    return 0;
}
