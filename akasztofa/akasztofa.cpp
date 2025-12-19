// akasztofa.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <fstream>
#include <vector>
#include<string>
using namespace std;
string szokivalasztas(string randomszo) 
{
    ifstream osszesszo("angolszavak.txt");
    string szavak[10000];
    string egyszo;
    for (int i = 0; osszesszo >> egyszo; i++) szavak[i] = egyszo;
    srand(time(NULL));
    int randnum = rand() % 10000;
    string vegsoszo = szavak[randnum];
    return vegsoszo;
}
void vonalak(string vonalas) 
{
    for (int i = 0; i < vonalas.length(); i++)
    {
        cout << "_" << " ";
    }
    cout << endl;
}
void alap()
{
    cout << "____________" << endl;
    cout << "|          |" << endl;
    cout << "|          |" << endl;
}
void fej()
{
    alap();
    cout << "|         _____" << endl;
    cout << "|        (     )" << endl;
    cout << "|        (     )" << endl;
    cout << "|         -----" << endl;
}
void test() 
{
    cout << "|         \\ | /" << endl;
    cout << "|          \\|/" << endl;
    cout << "|           |" << endl;
}
void labak() 
{
    cout << "|          / \\ " << endl;
    cout << "|         /   \\ " << endl;
    cout << "|" << endl;
}
void rajzok(int elet)
{
    if (elet == 9)
    {
        alap();
        cout << "|" << endl;
        cout << "|" << endl;
        cout << "|" << endl;
        cout << "|" << endl;
        cout << "|" << endl;
        cout << "|" << endl;
        cout << "|" << endl;
        cout << "|" << endl;
        cout << "|" << endl;
    }
    if (elet == 8) 
    {
        alap();
        cout << "|         _____" << endl;
        cout << "|        (     )" << endl;
        cout << "|        (     )" << endl;
        cout << "|         -----" << endl;
        cout << "|" << endl;
        cout << "|" << endl;
        cout << "|" << endl;
        cout << "|" << endl;
        cout << "|" << endl;

    }
    if (elet == 7)
    {
        fej();
        cout << "|           |" << endl;
        cout << "|           |" << endl;
        cout << "|           |" << endl;
        cout << "|" << endl;
        cout << "|" << endl;
        cout << "|" << endl;

    }
    if (elet == 6)
    {
        fej();
        cout << "|         \\ |" << endl;
        cout << "|          \\|" << endl;
        cout << "|           |" << endl;
        cout << "|" << endl;
        cout << "|" << endl;
        cout << "|" << endl;

    }
    if (elet == 5)
    {
        fej();
        cout << "|         \\ | /" << endl;
        cout << "|          \\|/" << endl;
        cout << "|           |" << endl;
        cout << "|" << endl;
        cout << "|" << endl;
        cout << "|" << endl;

    }
    if (elet == 4)
    {
        fej();
        test();
        cout << "|          /" << endl;
        cout << "|         /" << endl;
        cout << "|" << endl;

    }
    if (elet == 3)
    {
        fej();
        test();
        cout << "|          / \\ " << endl;
        cout << "|         /   \\ " << endl;
        cout << "|" << endl;

    }
    if (elet == 2) 
    {
        alap();
        cout << "|         _____" << endl;
        cout << "|        ( x x )" << endl;
        cout << "|        (     )" << endl;
        cout << "|         -----" << endl;
        test();
        labak();
    }
    if (elet == 1)
    {
        alap();
        cout << "|         _____" << endl;
        cout << "|        ( x x )" << endl;
        cout << "|        (  o  )" << endl;
        cout << "|         -----" << endl;
        test();
        labak();
    }
    if (elet == 0)
    {
        alap();
        cout << "|         / / /" << endl;
        cout << "|         _____" << endl;
        cout << "|        ( x x )" << endl;
        cout << "|        (  o  )" << endl;
        cout << "|         -----" << endl;
        test();
        labak();
    }
}
void betutalalgatas(string sokbetu) 
{
    int eletek = 9, kitalaltbetuk = 0, rosszbetuk = 0;
    
    char talalgatas;
    char helyesek[100], helytelenek[10];
    while (eletek > 0 && kitalaltbetuk < sokbetu.length()) 
    {
        bool kulonbozo = true;
        cin>>talalgatas;
        cout << endl;
        for (int i = 0; i < rosszbetuk; i++)
            if (helytelenek[i] == talalgatas) kulonbozo = false;
        for (int j = 0; j < kitalaltbetuk; j++)
            if (helyesek[j] == talalgatas) kulonbozo = false;
        if (kulonbozo == false) cout <<  "Ezt a betut mar irtad.Irj egy masikat!" << endl << endl;
        if (kulonbozo == true)
        {
            if (sokbetu.find(talalgatas) != string::npos)
            {
                for (int i = 0; i < sokbetu.length(); i++)
                {
                    if (talalgatas == sokbetu[i])
                    {
                        helyesek[kitalaltbetuk] = talalgatas;
                        kitalaltbetuk++;
                    }
                }
            }
            else
            {
                eletek--;
                helytelenek[rosszbetuk] = talalgatas;
                rosszbetuk++;
            }
        }
        for (int j = 0; j < sokbetu.length(); j++) 
        {
            int c = 0;
            for (int k = 0; k < kitalaltbetuk && c == 0; k++) 
            {
                if (sokbetu[j] == helyesek[k])
                {
                    c = 1;
                    cout << helyesek[k] << " ";
                }
            }
            if (c == 0) cout << "  ";
        }
        cout << endl;
        vonalak(sokbetu);
        cout << endl;
        cout << "Eddigi helytelen betuk:";
        for (int i = 0; i < rosszbetuk; i++) 
        {
            cout << helytelenek[i] << ", ";
        }
        cout << endl;
        cout << "eletek=" << eletek << " " << "ktalalt=" << kitalaltbetuk<<endl;
        cout << endl;
        rajzok(eletek);
        cout << endl;
    }
    if (eletek == 0)
    {
        cout << "a helyes szo:" << sokbetu << endl;
        cout << "VESZTETTEL";
    }
    else cout << "NYERTEL";
}

int main()
{
    string feladvany;
    feladvany = szokivalasztas(feladvany);
    while (feladvany.length() < 4) 
    {
        feladvany = szokivalasztas(feladvany);
    }
    vonalak(feladvany);
    betutalalgatas(feladvany);
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
