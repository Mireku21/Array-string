#include <iostream>
using namespace std;

int main()
{
    char word[200];
    
    cout << "Output: ";
    cin.getline( word , 200 ) ;
    
    
    for ( int index=0; word[index]!='\0' ; index++ )
    {
        bool duplicate = false;
        
        for ( int index_2=0 ; index_2<index ; index_2 ++)
        {
            if(word[index] == word[index_2] )
            {
                duplicate = true ;
                break;
            }
            
            
        }
        if (duplicate == false )
        {
            cout<< word[index] ;
        }
    }
    
    
    return 0;
}
