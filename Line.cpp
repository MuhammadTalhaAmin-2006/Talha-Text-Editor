#include "Line.h"

Line::Line()
{
}

Line::Line(const char* s)
{
    text = MyString(s);
}

Line::Line(const MyString& s)
{
    text = s;
}

void Line::display() const
{
    text.Print();
}

int Line::length() const
{
    return text.getLength();
}

void Line::insertchar(int ci, char ch)
{
    text.InsertAt(ci, ch);
}

void Line::deletechar(int ci)
{
    text.DeleteAt(ci);
}

void Line::deletetoend(int ci)
{
    while (ci < text.getLength())
    {
        text.DeleteAt(ci);
    }
}

void Line::append(const MyString& s)
{
    text.Append(s);
}

MyString Line::splitat(int ci)
{
    MyString second;

    second = text.Substring(ci, text.getLength() - ci);

    while (ci < text.getLength())
    {
        text.DeleteAt(ci);
    }

    return second;
}

char Line::characterat(int ci) const
{
    return text.CharacterAt(ci);
}

void Line::replaceat(int ci, char ch)
{
    text.ReplaceAt(ci, ch);
}

int Line::nextword(int ci) const
{
    if (ci < 0)
        ci = 0;

    while (ci < length() and characterat(ci) != ' ')
    {
        ci++;
    }
    while (ci < length() and characterat(ci) == ' ')
    {
        ci++;
    }
    return ci;
}

int Line::prevword(int ci) const
{
    if (ci <= 0)
        return 0;

    ci--;
    while (ci >= 0 and characterat(ci) == ' ')
    {
        ci--;
    }
    while (ci >= 0 and characterat(ci) != ' ')
    {
        ci--;
    }

    return ci + 1;
}

bool Line::isempty() const
{
    return text.getLength() == 0;
}
void Line::inserttab(int ci)
{
    for (int i = 0; i < 4; i++)
    {
      this->insertchar(ci, ' ');
        ci++;
    }
}
void Line::removetab()
{
    for (int i = length() - 4; i >= 0; i--)
    {
        if (characterat(i) == ' ' and characterat(i + 1) == ' ' and  characterat(i + 2) == ' ' and characterat(i + 3) == ' ')
        {
            deletechar(i);
            deletechar(i);
            deletechar(i);
            deletechar(i);
            return;
        }
    }
}void Line::togglechar(int ci)
{
    char ch = text.CharacterAt(ci);

    if (ch >= 'a' and ch <= 'z')
    {
        text.ReplaceAt(ci, text.ToUpper(ch));
    }
    else if (ch >= 'A' and ch <= 'Z')
    {
        text.ReplaceAt(ci, text.ToLower(ch));

    }
}
void Line::savetofile(ofstream& wrt)
{
    for (int i = 0;i < length();i++)
    {
        wrt << characterat(i);
    }
    wrt << endl;
}