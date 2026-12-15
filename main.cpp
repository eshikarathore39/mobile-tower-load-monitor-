
#include <iostream>
#include <iomanip>
#include <string>
#include <stdexcept>
using namespace std;

// Region Class
class Region
{
    string regionName;

public:
    Region(string name)
    {
        regionName = name;
    }

    string getName() const
    {
        return regionName;
    }
};

// Tower Class
class Tower
{
    int towerID;
    string towerName;
    Region region;

    const int capacity;
    int users;

public:

    // Parameterized Constructor
    Tower(int id, string name, string r, int cap, int u)
        : towerID(id), towerName(name),
          region(r), capacity(cap), users(u)
    {
        if (capacity <= 0 || users < 0 || users > capacity)
            throw invalid_argument("Invalid tower details!");

        cout << "Tower Created: " << towerName << endl;
    }

    // Operator += (Add Users)
    Tower& operator+=(int count)
    {
        if (count < 0)
            throw invalid_argument("Invalid user count!");

        if (users + count > capacity)
            throw runtime_error("Tower Capacity Exceeded!");

        users += count;
        return *this;
    }

    // Operator -= (Remove Users)
    Tower& operator-=(int count)
    {
        if (count < 0)
            throw invalid_argument("Invalid user count!");

        if (count > users)
            throw runtime_error("Cannot remove more users!");

        users -= count;
        return *this;
    }

    // Operator > (Compare Towers)
    bool operator>(const Tower& t) const
    {
        return getUtilisation() > t.getUtilisation();
    }

    // Const Function
    float getUtilisation() const
    {
        return (float)users / capacity * 100;
    }

    // Display Function
    void display() const
    {
        cout << left << setw(10) << towerID
             << setw(22) << towerName
             << setw(15) << region.getName()
             << setw(12) << users
             << setw(12) << capacity
             << fixed << setprecision(2)
             << getUtilisation() << "%" << endl;
    }

    string getTowerName() const
    {
        return towerName;
    }
};

// Network Monitor Class
class NetworkMonitor
{
    Tower towers[3];

public:

    // Constructor with Array of Objects
    NetworkMonitor()
        : towers{
            Tower(101, "Tower A", "Jaipur", 100, 70),
            Tower(102, "Tower B", "Delhi", 150, 120),
            Tower(103, "Tower C", "Mumbai", 200, 80)
        }
    {
    }

    // Display All Towers
    void displayAll() const
    {
        cout << "\n========== TOWER DETAILS ==========\n";

        cout << left << setw(10) << "ID"
             << setw(22) << "Tower Name"
             << setw(15) << "Region"
             << setw(12) << "Users"
             << setw(12) << "Capacity"
             << "Utilisation" << endl;

        for (int i = 0; i < 3; i++)
        {
            towers[i].display();
        }
    }

    // Modify Tower Users
    void manageUsers()
    {
        try
        {
            towers[0] += 20;
            cout << "\n20 Users Added to Tower A.";

            towers[1] += 40;
            cout << "\n40 Users Added to Tower B.";
        }
        catch (const exception& e)
        {
            cout << "\nException: " << e.what() << endl;
        }

        try
        {
            towers[2] -= 20;
            cout << "20 Users Removed from Tower C.\n";
        }
        catch (const exception& e)
        {
            cout << "\nException: " << e.what() << endl;
        }
    }

    // Compare Two Towers
    void compareTowers() const
    {
        cout << "\n========== TOWER COMPARISON ==========\n";

        if (towers[0] > towers[1])
            cout << "Tower A has higher utilisation than Tower B.\n";
        else
            cout << "Tower B has higher or equal utilisation than Tower A.\n";
    }

    // Ranking of Towers
    void ranking() const
    {
        int index[3] = {0, 1, 2};

        // Sort indices by utilisation
        for (int i = 0; i < 2; i++)
        {
            for (int j = 0; j < 2 - i; j++)
            {
                if (towers[index[j + 1]] > towers[index[j]])
                {
                    int temp = index[j];
                    index[j] = index[j + 1];
                    index[j + 1] = temp;
                }
            }
        }

        cout << "\n========== TOWER RANKING ==========\n";

        for (int i = 0; i < 3; i++)
        {
            cout << i + 1 << ". "
                 << towers[index[i]].getTowerName()
                 << " - "
                 << fixed << setprecision(2)
                 << towers[index[i]].getUtilisation()
                 << "%" << endl;
        }
    }
};

// Main Function
int main()
{
    NetworkMonitor network;

    network.displayAll();

    network.manageUsers();

    network.displayAll();

    network.compareTowers();

    network.ranking();

    return 0;
}
