#ifndef PATIENT_H
#define PATIENT_H

#include <iostream>
#include <fstream>
using namespace std;

class PNode {
public:
    int id;
    string name;
    PNode* next;

    PNode(int i, string n) {
        id = i;
        name = n;
        next = NULL;
    }
};

class PatientList {
    PNode* head;
public:
    PatientList() { head = NULL; }

    void insert(int id, string name) {
        PNode* node = new PNode(id, name);
        node->next = head;
        head = node;

        ofstream fout("patients.txt", ios::app);
        fout << id << " " << name << endl;
        fout.close();
    }

    void display() {
        if (!head) {
            cout << "No Patients!\n";
            return;
        }
        for (PNode* t = head; t; t = t->next)
            cout << t->id << " - " << t->name << endl;
    }
};

#endif

