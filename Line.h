#pragma once
#include "MyString.h"
#include <fstream>
class Line
{
private:
    MyString text;
public:
    Line();
    Line(const char* s);
    Line(const MyString& s);
    void display() const;
    int length() const;
    void insertchar(int ci, char ch);
    void deletechar(int ci);
    void deletetoend(int ci);
    void append(const MyString& s);
    MyString splitat(int ci);
    char characterat(int ci) const;
    void replaceat(int ci, char ch);
    bool isempty() const;
    int nextword(int ci) const;
    int prevword(int ci) const;
    void inserttab(int ci);
    void removetab();
    void togglechar(int ci);
    void savetofile(ofstream& wrt);
};