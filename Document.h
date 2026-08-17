#pragma once
#include "Chapters.h"
#include <fstream>

class Document
{
private:
    vector<Chapter> chapters;

public:
    Document();
    void display() const;
    void addchapter();
    void insertchar(int chi, int si, int pi, int li, int ci, char ch);
    void deletechar(int chi, int si, int pi, int li, int ci);
    void deleteline(int chi, int si, int pi, int li);
    void splitline(int chi, int si, int pi, int li, int ci);
    void deletetoend(int chi, int si, int pi, int li, int ci);
    void backspaceparagraph(int chi, int si, int pi, int li);
    int linelength(int chi, int si, int pi, int li) const;
    int linecount(int chi, int si, int pi) const;
    int nextword(int chi, int si, int pi, int li, int ci) const;
    int prevword(int chi, int si, int pi, int li, int ci) const;
    void inserttab(int chi, int si, int pi, int li, int ci);
    void removetab(int chi, int si, int pi, int li);
    void togglechar(int chi, int si, int pi, int li, int ci);
    void savetofile(const char* filename);
};