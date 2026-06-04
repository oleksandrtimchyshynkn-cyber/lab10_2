#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int count(char* fname)
{
    ifstream fin(fname);

    if (!fin.is_open())
    {
        return -1;
    }

    char ch;
    int words = 0;
    bool inWord = false;

    while (fin.get(ch))
    {
        if (ch != ' ' && ch != '\n' && ch != '\t')
        {
            if (!inWord)
            {
                words++;
                inWord = true;
            }
        }
        else
        {
            inWord = false;
        }
    }

    fin.close();

    return words;
}

int main()
{
    char fname[100];

    cout << "enter file name: ";
    cin >> fname;

    int result = count(fname);

    if (result == -1)
    {
        cout << "file not found" << endl;
    }
    else
    {
        cout << "words count: " << result << endl;
    }

    return 0;
}