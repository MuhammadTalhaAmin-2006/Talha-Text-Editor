#include <fstream>

#include "Document.h"

Document::Document()
{
    addchapter();
}

void Document::display() const
{
    chapters[0].display();
}

void Document::addchapter()
{
    chapters.push_back(Chapter());
}

void Document::insertchar(int chi, int si, int pi, int li, int ci, char ch)
{
    chapters[chi].insertchar(si, pi, li, ci, ch);
}

void Document::deletechar(int chi, int si, int pi, int li, int ci)
{
    chapters[chi].deletechar(si, pi, li, ci);
}

void Document::deleteline(int chi, int si, int pi, int li)
{
    chapters[chi].deleteline(si, pi, li);
}

void Document::splitline(int chi, int si, int pi, int li, int ci)
{
    chapters[chi].splitline(si, pi, li, ci);
}

void Document::deletetoend(int chi, int si, int pi, int li, int ci)
{
    chapters[chi].deletetoend(si, pi, li, ci);
}

void Document::backspaceparagraph(int chi, int si, int pi, int li)
{
    chapters[chi].backspaceparagraph(si, pi, li);
}

int Document::linelength(int chi, int si, int pi, int li) const
{
    return chapters[chi].linelength(si, pi, li);
}

int Document::linecount(int chi, int si, int pi) const
{
    return chapters[chi].linecount(si, pi);
}

int Document::nextword(int chi, int si, int pi, int li, int ci) const
{
    return chapters[chi].nextword(si, pi, li, ci);
}

int Document::prevword(int chi, int si, int pi, int li, int ci) const
{
    return chapters[chi].prevword(si, pi, li, ci);
}

void Document::inserttab(int chi, int si, int pi, int li, int ci)
{
    chapters[chi].inserttab(si, pi, li, ci);
}

void Document::removetab(int chi, int si, int pi, int li)
{
    chapters[chi].removetab(si, pi, li);
}

void Document::togglechar(int chi, int si, int pi, int li, int ci)
{
    chapters[chi].togglechar(si, pi, li, ci);
}

void Document::savetofile(const char* filename)
{
    ofstream wrt(filename);

    chapters[0].savetofile(wrt);

    wrt.close();
}