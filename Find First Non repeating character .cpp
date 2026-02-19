#include <iostream>
using namespace std;

int main()
{
    
    char word[200];
    
    cout << "Output : ";
    cin.getline( word , 200 ) ;
    
    for (int index = 0; word[index] != '\0' ; index++ )
    {
        int count = 0;
        
        for ( int index_2 = 0; word[index_2] != '\0'; index_2++ )
        {
            if (word[index_2] == word[index])
            {
                count = count + 1;
            }
        }
        
        if (count == 1 )
        {
            cout<< word[index];
            
            return 0;
        }
        cout << endl;
    }

    
    return 0;
}
