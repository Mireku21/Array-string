#include <iostream>
using namespace std;

int main()
{
    char sentence[200];
    
    cout<< "Enter a sentence: " <<endl;
    cin.getline( sentence , 200 );
    
    int index= 0;
    
    
    while (sentence[index] != '\0' )
    {
        if ( sentence[index] == ' ')
        {
            cout << '-';
        }
        else
        {
            cout<< sentence[index] ;
        }
        
        index ++;
    }
    
    return 0;
}
