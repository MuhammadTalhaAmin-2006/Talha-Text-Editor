#include "Sections.h"
#include <iostream>

using namespace std;

Sections::Sections()
{
    addparagraph();
}

void Sections::display() const
{
    paragraphs[0].display();
}

void Sections::addparagraph()
{
    paragraphs.push_back(Paragraph());
}

void Sections::insertchar(int pi, int li, int ci, char ch)
{
    paragraphs[pi].insertchar(li, ci, ch);
}

void Sections::deletechar(int pi, int li, int ci)
{
    paragraphs[pi].deletechar(li, ci);
}

void Sections::deleteline(int pi, int li)
{
    paragraphs[pi].deleteline(li);
}

void Sections::splitline(int pi, int li, int ci)
{
    paragraphs[pi].splitline(li, ci);
}

void Sections::deletetoend(int pi, int li, int ci)
{
    paragraphs[pi].deletetoend(li, ci);
}

void Sections::backspaceparagraph(int pi, int li)
{
    paragraphs[pi].backspaceparagraph(li);
}

int Sections::linelength(int pi, int li) const
{
    return paragraphs[pi].linelength(li);
}

int Sections::nextword(int pi, int li, int ci) const
{
    return paragraphs[pi].nextword(li, ci);
}

int Sections::prevword(int pi, int li, int ci) const
{
    return paragraphs[pi].prevword(li, ci);
}

int Sections::linecount(int pi) const
{
    return paragraphs[pi].linecount();
}

void Sections::inserttab(int pi, int li, int ci)
{
    paragraphs[pi].inserttab(li, ci);
}

void Sections::removetab(int pi, int li)
{
    paragraphs[pi].removetab(li);
}

void Sections::togglechar(int pi, int li, int ci)
{
    paragraphs[pi].togglechar(li, ci);
}

void Sections::savetofile(ofstream& wrt)
{
    paragraphs[0].savetofile(wrt);
}