#pragma once
#include "Sections.h"
#include <fstream>

class Chapter
{
private:
    vector<Sections> sections;

public:
    Chapter();
    void display() const;
    void addsection();
    void insertchar(int si, int pi, int li, int ci, char ch);
    void deletechar(int si, int pi, int li, int ci);
    void deleteline(int si, int pi, int li);
    void deletetoend(int si, int pi, int li, int ci);
    void splitline(int si, int pi, int li, int ci);
    void backspaceparagraph(int si, int pi, int li);
    int linelength(int si, int pi, int li) const;
    int linecount(int si, int pi) const;
    int nextword(int si, int pi, int li, int ci) const;
    int prevword(int si, int pi, int li, int ci) const;
    void inserttab(int si, int pi, int li, int ci);
    void removetab(int si, int pi, int li);
    void togglechar(int si, int pi, int li, int ci);
    void savetofile(ofstream& wrt);
};