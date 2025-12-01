#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cstring>
using namespace std;

int Count(char* str)
{
    int k = 0;
    size_t len = strlen(str);

    for (size_t i = 0; i + 1 < len; i++)
        if (str[i] == ',' && str[i + 1] == '-')
            k++;

    return k;
}

char* Change(char* str)
{
    size_t len = strlen(str);
    char* tmp = new char[len * 2 + 1];

    size_t t = 0;    // індекс tmp
    size_t i = 0;    // індекс str

    while (i < len)
    {
        // якщо знайшли групу ",-"
        if (i + 1 < len && str[i] == ',' && str[i + 1] == '-')
        {
            tmp[t++] = '*';  // замінюємо групу "*"
            i += 2;          // пропускаємо ",-"
        }
        else
        {
            tmp[t++] = str[i++];
        }
    }

    tmp[t] = '\0';

    strcpy(str, tmp);
    return tmp;
}

int main()
{
    char str[101];

    cout << "Enter string:" << endl;
    cin.getline(str, 100);

    cout << "String contained " << Count(str)
        << " groups of ',-'" << endl;

    char* result = Change(str);

    cout << "Modified string (param):  " << str << endl;
    cout << "Modified string (return): " << result << endl;

    delete[] result;

    return 0;
}
