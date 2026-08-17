#include "Chapters.h"

Chapter::Chapter()
{
    addsection();
}

void Chapter::display() const
{
    sections[0].display();
}

void Chapter::addsection()
{
    sections.push_back(Sections());
}

void Chapter::insertchar(int si, int pi, int li, int ci, char ch)
{
    sections[si].insertchar(pi, li, ci, ch);
}

void Chapter::deletechar(int si, int pi, int li, int ci)
{
    sections[si].deletechar(pi, li, ci);
}

void Chapter::deleteline(int si, int pi, int li)
{
    sections[si].deleteline(pi, li);
}

void Chapter::splitline(int si, int pi, int li, int ci)
{
    sections[si].splitline(pi, li, ci);
}

void Chapter::deletetoend(int si, int pi, int li, int ci)
{
    sections[si].deletetoend(pi, li, ci);
}

void Chapter::backspaceparagraph(int si, int pi, int li)
{
    sections[si].backspaceparagraph(pi, li);
}

int Chapter::linelength(int si, int pi, int li) const
{
    return sections[si].linelength(pi, li);
}

int Chapter::linecount(int si, int pi) const
{
    return sections[si].linecount(pi);
}

int Chapter::nextword(int si, int pi, int li, int ci) const
{
    return sections[si].nextword(pi, li, ci);
}

int Chapter::prevword(int si, int pi, int li, int ci) const
{
    return sections[si].prevword(pi, li, ci);
}

void Chapter::inserttab(int si, int pi, int li, int ci)
{
    sections[si].inserttab(pi, li, ci);
}

void Chapter::removetab(int si, int pi, int li)
{
    sections[si].removetab(pi, li);
}

void Chapter::togglechar(int si, int pi, int li, int ci)
{
    sections[si].togglechar(pi, li, ci);
}

void Chapter::savetofile(ofstream& wrt)
{
    sections[0].savetofile(wrt);
}