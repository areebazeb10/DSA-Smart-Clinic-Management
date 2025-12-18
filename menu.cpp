#include <iostream>
#include <stdexcept>

#include "Queue.h"
#include "Stack.h"
#include "Patient.h"
#include "Doctor.h"
#include "BST.h"

using namespace std;

void menu() {
    PatientList patients;
    PatientBST bst;
    DoctorList doctors;
    Queue appointments;
    Stack emergency;

    int ch;

    while (true) {
        try {
            cout << "\n===== SMART CLINIC SYSTEM =====\n";
            cout << "1 Add Patient\n";
            cout << "2 Search Patient\n";
            cout << "3 Show Patients\n";
            cout << "4 Show Patients Sorted\n";
            cout << "5 Add Doctor\n";
            cout << "6 Show Doctors\n";
            cout << "7 Add Appointment\n";
            cout << "8 Complete Appointment\n";
            cout << "9 Add Emergency\n";
            cout << "10 Attend Emergency\n";
            cout << "0 Exit\n";
            cout << "Enter choice: ";
            cin >> ch;

            if (ch == 0) break;

            if (ch == 1) {
                int id;
                string name;
                cout << "Patient ID: ";
                cin >> id;
                cout << "Patient Name: ";
                cin >> name;

                if (bst.search(bst.root, id) != NULL)
                    throw runtime_error("Patient already exists!");

                patients.insert(id, name);
                bst.insert(id, name);
                cout << "Patient Added Successfully!\n";
            }

            else if (ch == 2) {
                int id;
                cout << "Enter ID to search: ";
                cin >> id;

                BSTNode* p = bst.search(bst.root, id);   // ? FIXED

                if (p != NULL)
                    cout << "Found: " << p->id << " - " << p->name << endl;
                else
                    cout << "Patient Not Found!\n";
            }

            else if (ch == 3) {
                patients.display();
            }

            else if (ch == 4) {
                bst.inorder(bst.root);
            }

            else if (ch == 5) {
                int id;
                string name;
                cout << "Doctor ID: ";
                cin >> id;
                cout << "Doctor Name: ";
                cin >> name;
                doctors.insert(id, name);
            }

            else if (ch == 6) {
                doctors.display();
            }

            else if (ch == 7) {
                int id;
                cout << "Patient ID for Appointment: ";
                cin >> id;
                appointments.enqueue(id);
                cout << "Appointment Added!\n";
            }

            else if (ch == 8) {
                appointments.dequeue();
            }

            else if (ch == 9) {
                int id;
                cout << "Emergency Patient ID: ";
                cin >> id;
                emergency.push(id);
            }

            else if (ch == 10) {
                emergency.pop();
            }

            else {
                cout << "Invalid Choice!\n";
            }
        }
        catch (exception& e) {
            cout << "Error: " << e.what() << endl;
            cin.clear();
            cin.ignore(1000, '\n');
        }
    }
}

