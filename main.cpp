#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct Employee {
    int id;
    string name, department;
    float salary;
};

struct Node {
    Employee e;
    Node *left, *right;

    Node(Employee x) {
        e = x;
        left = right = NULL;
    }
};

Node* insert(Node* r, Employee e) {
    if (!r) return new Node(e);
    if (e.id < r->e.id) r->left = insert(r->left, e);
    else if (e.id > r->e.id) r->right = insert(r->right, e);
    return r;
}

Employee* searchBST(Node* r, int id) {
    if (!r) return NULL;
    if (r->e.id == id) return &r->e;
    return id < r->e.id ?
        searchBST(r->left, id) : searchBST(r->right, id);
}

int binarySearch(vector<Employee>& v, int id) {
    int l = 0, h = v.size() - 1;
    while (l <= h) {
        int m = (l + h) / 2;
        if (v[m].id == id) return m;
        if (v[m].id < id) l = m + 1;
        else h = m - 1;
    }
    return -1;
}

void display(Employee e) {
    cout << "\nID: " << e.id
         << "\nName: " << e.name
         << "\nDepartment: " << e.department
         << "\nSalary: " << e.salary << endl;
}

void showAll(Node* r) {
    if (!r) return;
    showAll(r->left);
    display(r->e);
    showAll(r->right);
}

int main() {
    Node* root = NULL;
    vector<Employee> v;
    int ch, id;

    do {
        cout << "\n1.Add Employee";
        cout << "\n2.Search Using BST";
        cout << "\n3.Search Using Binary Search";
        cout << "\n4.Display Records";
        cout << "\n5.Exit";
        cout << "\nEnter Choice: ";
        cin >> ch;

        if (ch == 1) {
            Employee e;
            cout << "Enter ID: ";
            cin >> e.id;

            if (searchBST(root, e.id)) {
                cout << "ID Already Exists!\n";
                continue;
            }

            cin.ignore();
            cout << "Enter Name: ";
            getline(cin, e.name);
            cout << "Enter Department: ";
            getline(cin, e.department);
            cout << "Enter Salary: ";
            cin >> e.salary;

            root = insert(root, e);
            v.push_back(e);
            sort(v.begin(), v.end(),
                 [](Employee a, Employee b) {
                     return a.id < b.id;
                 });

            cout << "Record Added Successfully!\n";
        }

        else if (ch == 2) {
            cout << "Enter ID: ";
            cin >> id;
            Employee* p = searchBST(root, id);
            if (p) display(*p);
            else cout << "Employee Not Found!\n";
        }

        else if (ch == 3) {
            cout << "Enter ID: ";
            cin >> id;
            int p = binarySearch(v, id);
            if (p != -1) display(v[p]);
            else cout << "Employee Not Found!\n";
        }

        else if (ch == 4) {
            if (!root) cout << "No Records Found!\n";
            else showAll(root);
        }

        else if (ch == 5)
            cout << "Thank You!\n";

        else
            cout << "Invalid Choice!\n";

    } while (ch != 5);

    return 0;
}