#include <iostream>
#include <string>

using namespace std;

// Function 1
string getCustomerName()
{
    string name;

    cout << "Enter Full Name: ";
    getline(cin, name);

    return name;
}

// Function 2
int getNumberOfTickets()
{
    int tickets;

    do
    {
        cout << "Enter Number of Tickets: ";
        cin >> tickets;

        if (tickets <= 0)
        {
            cout << "Invalid number.\n";
        }

    } while (tickets <= 0);

    return tickets;
}

// Function 3
void displayMenu()
{
    cout << "\n===== TICKET MENU =====\n";
    cout << "1. Standard Ticket - R80\n";
    cout << "2. 3D Movie Ticket - R120\n";
    cout << "3. IMAX Ticket - R150\n";
    cout << "4. VIP Lounge Ticket - R200\n";
}

// Function 4
bool validateSelection(int choice)
{
    return (choice >= 1 && choice <= 4);
}

// Function 5
double getTicketPrice(int choice)
{
    switch (choice)
    {
    case 1:
        return 80;

    case 2:
        return 120;

    case 3:
        return 150;

    case 4:
        return 200;

    default:
        return 0;
    }
}

// Function 6
double calculateTotal(int tickets)
{
    double total = 0;

    for (int i = 1; i <= tickets; i++)
    {
        int choice;

        do
        {
            cout << "\nSelect Ticket Type for Ticket "
                << i << " (1-4): ";

            cin >> choice;

            if (!validateSelection(choice))
            {
                cout << "Invalid selection.\n";
            }

        } while (!validateSelection(choice));

        total += getTicketPrice(choice);
    }

    return total;
}

// Function 7
double applyDiscount(int tickets, double total)
{
    if (tickets >= 5 && total > 600)
    {
        return total * 0.12;
    }

    return 0;
}

// Function 8
void displayResults(string name,
    double total,
    double discount)
{
    double finalAmount = total - discount;

    cout << "\n===== BOOKING SUMMARY =====\n";

    cout << "Customer: "
        << name << endl;

    cout << "Total Cost: R"
        << total << endl;

    cout << "Discount: R"
        << discount << endl;

    cout << "Final Amount: R"
        << finalAmount << endl;
}

int main()
{
    string customerName;

    int tickets;

    double total;
    double discount;

    customerName = getCustomerName();

    tickets = getNumberOfTickets();

    displayMenu();

    total = calculateTotal(tickets);

    discount = applyDiscount(tickets, total);

    displayResults(customerName,
        total,
        discount);

    return 0;
}