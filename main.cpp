#include <iostream>
using namespace std;

class MobileTower
{
    int towerID;
    float load;

public:

    // Parameterized Constructor
    MobileTower(int id, float l)
    {
        towerID = id;
        load = l;
        cout << "Mobile Tower Created!" << endl;
    }

    // Display Function
    void display()
    {
        cout << "\nTower ID: " << towerID << endl;
        cout << "Tower Load: " << load << " kW" << endl;

        if (load > 100)
            cout << "Warning: Tower Overloaded!" << endl;
        else
            cout << "Tower Load is Normal." << endl;
    }

    // Destructor
    ~MobileTower()
    {
        cout << "Mobile Tower Destroyed!" << endl;
    }
};

int main()
{
    int id;
    float load;

    cout << "Enter Tower ID: ";
    cin >> id;

    cout << "Enter Tower Load (kW): ";
    cin >> load;

    MobileTower t1(id, load);

    t1.display();

    return 0;
}
