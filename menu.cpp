#include <bits/stdc++.h>
using namespace std;

int main() {
    string undoBox[5];
    int top = -1;
    int choice;
    string action;

    do {
        cout << "\n----- Undo Box -----\n";
        cout << "1. Record Action\n";
        cout << "2. Undo Action\n";
        cout << "3. Next Undo\n";
        cout << "4. Show History\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {

            case 1:
                if (top == 4) {
                    cout << "Undo Box Full\n";
                } 
                else {
                    cout << "Enter action: ";
                    cin.ignore();
                    getline(cin, action);

                    top++;
                    undoBox[top] = action;

                    cout << "Action recorded successfully.\n";
                }
                break;

            case 2:
                if (top == -1) {
                    cout << "Nothing to Undo\n";
                } 
                else {
                    cout << "Undoing: " << undoBox[top] << endl;
                    top--;
                }
                break;

            case 3:
                if (top == -1) {
                    cout << "Nothing to Undo\n";
                } 
                else {
                    cout << "Next Undo: " << undoBox[top] << endl;
                }
                break;

            case 4:
                if (top == -1) {
                    cout << "History is empty.\n";
                } 
                else {
                    cout << "History (Most Recent to Oldest):\n";

                    for (int i = top; i >= 0; i--) {
                        cout << undoBox[i] << endl;
                    }
                }
                break;

            case 5:
                cout << "Program ended.\n";
                break;

            default:
                cout << "Invalid choice.\n";
        }

    } while (choice != 5);

    return 0;
}