// ticket_seller.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;
int ticketsleft, ticketsbought, buyers;

int main()
{
    ticketsleft = 100;
    buyers = 0;
    ticketsbought = 0;
    cout << "Hello this is a program to purchase tickets!\n";
    do
    {
        cout << "How many tickets would you like to buy? Maximum of 4. >> ";
        cin >> ticketsbought;
        if (ticketsbought <= 4 && ticketsleft > 0 && ticketsbought < ticketsleft)
        {
            ticketsleft = ticketsleft - ticketsbought;
            cout << "Remaining tickets: " << ticketsleft << endl;
            buyers = buyers++;
        }
        else
            cout << "Please enter a valid amount" << endl;
    } while (ticketsleft > 0);
    cout << "The number of buyers was: " << buyers;
}
