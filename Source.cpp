#include <iostream>
#include <windows.h>
#include <conio.h>
#include "Line.h"
#include "Paragraph.h"
#include "Sections.h"
#include "Document.h"

using namespace std;

void gotoRowCol(int rpos, int cpos)
{
    COORD scrn;
    HANDLE hOutput = GetStdHandle(STD_OUTPUT_HANDLE);
    scrn.X = cpos;
    scrn.Y = rpos;
    SetConsoleCursorPosition(hOutput, scrn);
}
void color(int k)
{
    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
    SetConsoleTextAttribute(hConsole, k);
}

void SetConsoleSettings()
{
    SetConsoleTitle(L"TALHA TEXT EDITOR");

    system("mode con: cols=120 lines=45");

    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);

    // Black Background + White Text
    SetConsoleTextAttribute(hConsole, 7);

    // Clear entire console
    system("cls");

    // Cursor
    CONSOLE_CURSOR_INFO cursor;
    cursor.dwSize = 20;
    cursor.bVisible = TRUE;
    SetConsoleCursorInfo(hConsole, &cursor);

    // Font
    CONSOLE_FONT_INFOEX font;
    font.cbSize = sizeof(CONSOLE_FONT_INFOEX);

    GetCurrentConsoleFontEx(hConsole, FALSE, &font);

    wcscpy_s(font.FaceName, L"Consolas");

    font.dwFontSize.X = 8;
    font.dwFontSize.Y = 16;

    SetCurrentConsoleFontEx(hConsole, FALSE, &font);

    SetConsoleOutputCP(CP_UTF8);
}void hideConsoleCursor()
{
    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
    CONSOLE_CURSOR_INFO cursorInfo;
    GetConsoleCursorInfo(hConsole, &cursorInfo);
    cursorInfo.bVisible = false;
    SetConsoleCursorInfo(hConsole, &cursorInfo);
}
void Instructions()
{
    system("cls");

    cout << "\n\n";

    color(14);
    cout << "\t\t=======================================\n";
    cout << "\t\t\tTALHA TEXT EDITOR - HELP\n";
    cout << "\t\t=======================================\n";

    color(11);
    cout << "\t\tMODES\n";
    color(7);
    cout << "\t\ti : Enter Insert Mode\n";
    cout << "\t\t: : Enter Command Mode\n\n";

    color(11);
    cout << "\t\tNORMAL MODE\n";
    color(7);
    cout << "\t\th : Move Left\n";
    cout << "\t\tl : Move Right\n";
    cout << "\t\tj : Move Down\n";
    cout << "\t\tk : Move Up\n";
    cout << "\t\tw : Next Word\n";
    cout << "\t\tb : Previous Word\n";
    cout << "\t\t0 : Beginning Of Line\n";
    cout << "\t\t$ : End Of Line\n";
    cout << "\t\tgg: First Line\n";
    cout << "\t\tG : Last Line\n";
    cout << "\t\tdd: Delete Current Line\n";
    cout << "\t\tD : Delete Till End Of Line\n";
    cout << "\t\tx : Delete Character\n";
    cout << "\t\t~ : Toggle Character Case\n\n";

    color(11);
    cout << "\t\tINSERT MODE\n";
    color(7);
    cout << "\t\tEnter     : New Line\n";
    cout << "\t\tBackspace : Delete Previous Character\n";
    cout << "\t\tDelete    : Delete Current Character\n";
    cout << "\t\tTab       : Insert 4 Spaces\n";
    cout << "\t\t`         : Remove 4 Spaces\n";


    color(11);
    cout << "\t\tCOMMAND MODE\n";
    color(7);
    cout << "\t\t:w : Save File\n";
    cout << "\t\t:q : Quit\n";
    cout << "\t\t:e : Save And Quit\n";
    cout << "\t\t:f : Quit Without Saving\n\n";

    color(8);
    cout << "\t\tPress any key to to go back...";

    color(7);
}

void WelcomeScreen()
{
    system("cls");

    cout << "\n\n";

    color(14);
    cout << "\t\t==========================================\n";

    color(15);
    cout << "\t\t      T A L H A   T E X T   E D I T O R\n";

    color(14);
    cout << "\t\t==========================================\n\n";

    color(11);
    cout << "\t\t      C++ TEXT EDITOR - OOP PROJECT\n\n";

    color(11);
    cout << "\t\t-------------------MENU--------------------\n\n";

    color(10);
    cout << "\t\t1. ";
    color(15);
    cout << "New Document\n\n";

    color(11);
    cout << "\t\t2. ";
    color(15);
    cout << "Instructions\n\n";

    color(12);
    cout << "\t\t3. ";
    color(15);
    cout << "Exit\n\n";

    color(11);
    cout << "\t\t------------------------------------------\n\n";

    color(10);
    cout << "\t\tEnter choice: ";

    color(7);
}
void pagescreen(Document& D, bool insertmode, bool commandmode, int chi, int si, int pi, int li, int ci)
{
    system("cls");

    color(14);
    cout << "====================================================================\n";

    color(15);
    cout << "                    T A L H A   T E X T   E D I T O R\n";

    color(14);
    cout << "====================================================================\n";
    color(7);
    D.display();
    color(8);
    cout << endl;
    cout << "====================================================================\n";

    if (insertmode)
    {
        color(10);
        cout << " INSERT MODE ";
    }
    else if (commandmode)
    {
        color(9);
        cout << " COMMAND MODE ";
    }
    else
    {
        color(11);
        cout << " NORMAL MODE ";
    }

    color(7);


    cout << " | Line: " << li + 1;
    cout << " | Column: " << ci + 1;

    cout << endl;
    if (insertmode)
    {
        color(10);
        cout << " Press ESC to return to Normal mode";
    }
    else if (commandmode)
    {
        color(9);
        cout << " Press ESC to enter NORMAL MODE";
    }
    else {
        color(11);
        cout << " Press i to enter Insert mode or Press : to enter COMMAND MODE";
    }

    color(7);
}

int main()
{
    SetConsoleSettings();

    while (true)
    {
        WelcomeScreen();


        char choice;
        cin >> choice;
        if (choice == '1')
        {
            break;
        }
        else if (choice == '2')
        {
            system("cls");
            Instructions();
            _getch();
        }
        else if (choice == '3')
        {
            return 0;
        }
    }

    Document D;

    bool insertmode = false;
    bool commandmode = false;

    int chi = 0;
    int si = 0;
    int pi = 0;
    int li = 0;
    int ci = 0;

    while (true)
    {
        pagescreen(D, insertmode, commandmode, chi, si, pi, li, ci);

        gotoRowCol(li + 3, ci + 4);
        char ch = _getch();
        if (!insertmode and !commandmode)
        {
            if (ch == 'i')
            {
                insertmode = true;
            }

            else if (ch == ':')
            {
                commandmode = true;
            }
            //=========================== NORMAL MODE=================================//  
            else if (ch == 'l')
            {
                int nol = D.linecount(chi, si, pi);

                if (ci < D.linelength(chi, si, pi, li))
                {
                    ci++;
                }
                else if (li < nol - 1)
                {
                    li++;
                    ci = 0;
                }
            }

            else if (ch == 'h')
            {
                if (ci > 0)
                {
                    ci--;
                }
                else if (li > 0)
                {
                    li--;
                    ci = D.linelength(chi, si, pi, li);
                }
            }

            else if (ch == 'j')
            {
                int nol = D.linecount(chi, si, pi);

                if (li < nol - 1)
                {
                    li++;

                    int linesize = D.linelength(chi, si, pi, li);

                    if (ci > linesize)
                    {
                        ci = linesize;
                    }
                }
            }

            else if (ch == 'k')
            {
                if (li > 0)
                {
                    li--;

                    int linesize = D.linelength(chi, si, pi, li);

                    if (ci > linesize)
                    {
                        ci = linesize;
                    }
                }
            }

            else if (ch == 'w')
            {
                ci = D.nextword(chi, si, pi, li, ci);
            }

            else if (ch == 'b')
            {
                ci = D.prevword(chi, si, pi, li, ci);
            }

            else if (ch == '0')
            {
                ci = 0;
            }

            else if (ch == '$')
            {
                ci = D.linelength(chi, si, pi, li);
            }

            else if (ch == 'g')
            {
                char ch2 = _getch();

                if (ch2 == 'g')
                {
                    li = 0;
                    ci = 0;
                }
            }

            else if (ch == 'G')
            {
                li = D.linecount(chi, si, pi) - 1;

                if (li < 0)
                {
                    li = 0;
                }

                ci = D.linelength(chi, si, pi, li);
            }

            else if (ch == 'D')
            {
                D.deletetoend(chi, si, pi, li, ci);
            }
            else if (ch == 'x')
            {
                D.deletechar(chi, si, pi, li, ci);
            }

            else if (ch == 'd')
            {
                char ch2 = _getch();

                if (ch2 == 'd')
                {
                    D.deleteline(chi, si, pi, li);

                    if (li >= D.linecount(chi, si, pi))
                    {
                        li = D.linecount(chi, si, pi) - 1;
                    }

                    if (li < 0)
                    {
                        li = 0;
                    }

                    ci = 0;
                }
            }

            else if (ch == '~')
            {
                D.togglechar(chi, si, pi, li, ci);
            }


        }
        //=========================== INSERT MODE=================================//  

        else if (insertmode)
        {
            if (ch == 27)
            {
                insertmode = false;
            }

            else if (ch == 13)
            {
                D.splitline(chi, si, pi, li, ci);

                li++;
                ci = 0;
            }

            else if (ch == 8)
            {
                if (ci > 0)
                {
                    ci--;

                    D.deletechar(chi, si, pi, li, ci);
                }
                else if (li > 0)
                {
                    ci = D.linelength(chi, si, pi, li - 1);

                    D.backspaceparagraph(chi, si, pi, li);
                    li--;
                }
            }
            else if (ch == 9) {
                D.inserttab(chi, si, pi, li, ci);
                ci += 4;
            }
            else if (ch == '`')
            {
                D.removetab(chi, si, pi, li);

                ci -= 4;

                if (ci < 0)
                {
                    ci = 0;
                }
            }
            else
            {
                D.insertchar(chi, si, pi, li, ci, ch);
                ci++;
            }
        }
        //=========================== COMMAND-LINE MODE=================================//  

        else if (commandmode)
        {
            if (ch == 27)
            {
                commandmode = false;
            }
            else if (ch == 'q')
            {
                gotoRowCol(20, 0);
                break;
            }
            else if (ch == 'w')
            {

                D.savetofile("Text.txt");
                commandmode = false;
            }
            else if (ch == 'e')
            {
                gotoRowCol(20, 0);

                D.savetofile("Text.txt");
                break;
            }
            else if (ch == 'f')
            {
                gotoRowCol(20, 0);

                break;
            }
        }
    }
    return 0;

}