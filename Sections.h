#pragma once
#include "Paragraph.h"
#include <vector>
#include <fstream>

using namespace std;

class Sections
{
private:
    vector<Paragraph> paragraphs;

public:
    Sections();
    void display() const;
    void addparagraph();
    void insertchar(int pi, int li, int ci, char ch);
    void deletechar(int pi, int li, int ci);
    void deleteline(int pi, int li);
    void splitline(int pi, int li, int ci);
    void deletetoend(int pi, int li, int ci);
    void backspaceparagraph(int pi, int li);
    int linelength(int pi, int li) const;
    int nextword(int pi, int li, int ci) const;
    int prevword(int pi, int li, int ci) const;
    int linecount(int pi) const;
    void inserttab(int pi, int li, int ci);
    void removetab(int pi, int li);
    void togglechar(int pi, int li, int ci);
    void savetofile(ofstream& wrt);
};