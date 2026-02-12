// Performing Linear Search on static array having no duplicate

#include <iostream>
using namespace std;

int main()
{
    int numbers[10] = {77, 98, 32, 65, 27, 99, 12, 15, 72, 57};
    int search;
    cin >> search;
    bool find = false;
    int index = -1;
    for (int i = 0; i < sizeof(numbers) / sizeof(numbers[0]); i++)
    {
        if (search == numbers[i])
        {
            find = true;
            index = i;
            break;
        }
    }
    if (find)
    {
        cout << "Found and index is :" << index << endl;
    }
    else
    {
        cout << "Not Found " << endl;
    }
}