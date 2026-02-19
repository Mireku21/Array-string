#include <iostream>
using namespace std;

int main()
{
    char text[200];
    

    cout << "Input: " << endl;
    cin.getline(text, 200);

    int length = 0;

    while (text[length] != '\0')
    {
        length++;
    }

    int left_index = 0;
    int right_index = length - 1;

    cout << endl;

    while (left_index < right_index)
    {
        if (text[left_index] == text[right_index])
        {
            left_index++;
            right_index--;
        }
        else
        {
            cout << "Output: Not Palindrome" << endl;
            return 0;
        }
    }
    cout << "Output: Palindrome" << endl;




    return 0;
}

