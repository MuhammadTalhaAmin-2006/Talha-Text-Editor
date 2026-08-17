#pragma once
#include "Line.h"
#include <vector>
using namespace std;

class Paragraph
{
private:
    vector<Line> lines;
public:
    Paragraph();
    void display() const;
    int linecount() const;
    void addline();
    void deleteline(int i);
    void insertchar(int li, int ci, char ch);
    void deletechar(int li, int ci);
    void splitline(int li, int ci);
    void deletetoend(int li, int ci);
    void backspaceparagraph(int li);
    int nextword(int li, int ci) const;
    int prevword(int li, int ci) const;
    int linelength(int li) const;
    void inserttab(int li,int ci);
    void removetab(int li);                 
    void togglechar(int li, int ci);
    void savetofile(ofstream& wrt);
};