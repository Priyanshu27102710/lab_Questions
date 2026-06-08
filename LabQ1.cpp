#include <iostream>

using namespace std;

class DiamondCompany
{
private:
    int comp_id;
    string comp_name;
    int comp_staff_quantity;
    double comp_revenue;
    int comp_import_raw_diamonds;
    int comp_export_diamonds;
    string comp_ceo;

public:
   
    DiamondCompany(int id, string name, int staff, double revenue, int importDiamonds, int exportDiamonds, string ceo)
    {
        comp_id = id;
        comp_name = name;
        comp_staff_quantity = staff;
        comp_revenue = revenue;
        comp_import_raw_diamonds = importDiamonds;
        comp_export_diamonds = exportDiamonds;
        comp_ceo = ceo;
    }

    void display()
    {
        cout << "\nDiamond Company Details " << endl;

        cout << "Company ID           : " << comp_id << endl;
        cout << "Company Name         : " << comp_name << endl;
        cout << "Staff Quantity       : " << comp_staff_quantity << endl;
        cout << "Revenue (Per Year)   : " << comp_revenue << endl;
        cout << "Raw Diamonds Imported: " << comp_import_raw_diamonds << endl;
        cout << "Diamonds Exported    : " << comp_export_diamonds << endl;
        cout << "CEO Name             : " << comp_ceo << endl;
    }
};

int main()
{
    int n;

    cout << "Enter number of Diamond Companies: ";

    cin >> n;

    DiamondCompany *company[n];

    for (int i = 0; i < n; i++)
    {
        int id;
        string name;
        int staff;
        double revenue;
        int importDiamonds;
        int exportDiamonds;
        string ceo;

        cout << "\nEnter details for Company " << i + 1 << endl;

        cout << "Company ID: ";
        cin >> id;
        cin.ignore();

        cout << "Company Name: ";
        getline(cin, name);

        cout << "Staff Quantity: ";
        cin >> staff;
        cin.ignore();

        cout << "Revenue (Per Year): ";
        cin >> revenue;
        cin.ignore();

        cout << "Raw Diamonds Imported Per Year: ";
        cin >> importDiamonds;
        cin.ignore();

        cout << "Diamonds Exported Per Year: ";
        cin >> exportDiamonds;
        cin.ignore();

        cout << "CEO Name: ";
        getline(cin, ceo);

        company[i] = new DiamondCompany(id, name, staff, revenue,importDiamonds, exportDiamonds, ceo);
    }

    cout << "\n Company Information\n";

    for (int i = 0; i < n; i++)
    {
        company[i]->display();
    }

    return 0;
}