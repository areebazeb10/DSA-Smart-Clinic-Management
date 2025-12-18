#ifndef DOCTOR_H
#define DOCTOR_H

#include <iostream>
#include <fstream>
using namespace std;

class DNode {
public:
    int id;
    string name;
    DNode* prev;
    DNode* next;

    DNode(int i, string n) {
        id = i; name = n;
        prev = next = NULL;
    }
};

class DoctorList {
    DNode* head;
public:
    DoctorList() { head = NULL; }

    void insert(int id, string name) {
        DNode* node = new DNode(id, name);
        if (!head) head = node;
        else {
            DNode* t = head;
            while (t->next) t = t->next;
            t->next = node;
            node->prev = t;
        }

        ofstream fout("doctors.txt", ios::app);
        fout << id << " " << name << endl;
        fout.close();
    }

    void display() {
        if (!head) {
            cout << "No Doctors!\n";
            return;
        }
        for (DNode* t = head; t; t = t->next)
            cout << t->id << " - " << t->name << endl;
    }
};

#endif

