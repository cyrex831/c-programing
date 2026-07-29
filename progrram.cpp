#include <iostream>
using namespace std;

int main()
{
    int i = 1;

    do
    {
        cout << i << endl;
        i++;
    }
    while (i <= 10);

    return 0;
}






#include <iostream>
using namespace std;

int main()
{
    int money;

    cout << "Enter money that are your net worth: ";
    cin >> money;

    switch(money)
    {
        case 5:
            cout << "8crore";
            break;

        case 2:
            cout << "9billion";
            break;

        case 9:
            cout << "67thousand trillion";
            break;

        default:
            cout << "i am cyrex my net worth is 34 trillion thousand dollars";
    }

    return 0;
}