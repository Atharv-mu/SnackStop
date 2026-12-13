```cpp
#include<iostream>
using namespace std;

int main()
{

    // do while loop
    // nature : performs its task before checking the condition
    // atleast for one time it peroforms its task even if the condition is wrong

    int total_bill = 0;
    int paytm = 0;
    char code;
    do
    {

        cout << "code list :- " << endl;
        cout << "'w' for water " << endl;
        cout << "'s' for snacks " << endl;
        cout << "'c' for coldrinks " << endl;
        cout << "'b' for biscuits " << endl;
        cout << "enter '0' to stop" << endl;

        cout <<"enter the code to get your item: ";
        cin >> code;

        if (code == 'w')
        {
            cout << "you've selected the water" << endl;
            total_bill += 10;
        }
        else if (code == 's')
        {
            cout << "you've selected the snacks" << endl;
            total_bill += 10;
        }
        
        else if (code == 'c')
        {
            cout << "you've selected the coldrinks" << endl;
            total_bill += 20;
        }
        
        else if (code == 'b')
        {
            cout << "you've selected the biscuits" << endl;
            total_bill += 10;
        }
        else if (code == '0')
        {
            break;
        }
        else
        {
            cout << "something went wrong" << endl;
        }

        
        cout << "kindly pay your bill of : " << total_bill << endl;
        cout << "pay : " ;
        cin >> paytm;
    }
    while(paytm == total_bill);

    cout << "vending machine stopped" << endl;

    return 0 ;
}
```

create a readme file for it and give the  name to this code for my project purpose
