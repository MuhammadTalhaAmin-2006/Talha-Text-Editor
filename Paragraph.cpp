#include "Paragraph.h"
#include <iostream>

using namespace std;

Paragraph::Paragraph()
{
    addline();
}

void Paragraph::display() const
{
    for (int i = 0; i < lines.size(); i++)
    {
        cout << i + 1 << " | ";
        lines[i].display();
        cout << endl;
    }
}

int Paragraph::linecount() const
{
    return lines.size();
}

void Paragraph::addline()
{
    lines.push_back(Line());
}



void Paragraph::deleteline(int i)
{
    if (i < 0 or i >= lines.size())
        return;

    lines.erase(lines.begin() + i);

    if (lines.empty())
        addline();
}

void Paragraph::insertchar(int li, int ci, char ch)
{
    lines[li].insertchar(ci, ch);
}

void Paragraph::deletechar(int li, int ci)
{
    lines[li].deletechar(ci);
}

void Paragraph::splitline(int li, int ci)
{
    Line l = lines[li].splitat(ci);
    lines.insert(lines.begin() + li + 1, l);
}

void Paragraph::backspaceparagraph(int li)
{
    if (li == 0) {
        return;
    }
    MyString temp;
    for (int i = 0; i < lines[li].length(); i++)
    {
        temp.InsertAt(i, lines[li].characterat(i));
    }
    lines[li - 1].append(temp);
    deleteline(li);
}

void Paragraph::deletetoend(int li, int ci)
{
    lines[li].deletetoend(ci);
}

int Paragraph::linelength(int li) const
{
    return lines[li].length();
}

int Paragraph::nextword(int li, int ci) const
{
    return lines[li].nextword(ci);
}

int Paragraph::prevword(int li, int ci) const
{
    return lines[li].prevword(ci);
}
void Paragraph::inserttab(int li, int ci)
{
    lines[li].inserttab(ci);
}
void Paragraph::removetab(int li)
{
    lines[li].removetab();
}
void Paragraph::togglechar(int li, int ci)
{
    lines[li].togglechar(ci);
}
void Paragraph::savetofile(ofstream& wrt)
{
    for (int i = 0;i < linecount();i++)
    {
        lines[i].savetofile(wrt);
    }
}
