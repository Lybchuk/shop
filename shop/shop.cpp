
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

struct Product {
    string name;
};

void WriteInFile(Product p[], int size, const char* FILENAME) {
    ofstream fout(FILENAME, ios_base::app);
    if (fout.is_open()) {
        for (int i = 0;i < size;i++) {
            fout << p[i].name<<endl;
        }
    }   
}
void ReadFromFile(const char* FILENAME) {
    ifstream fin(FILENAME, ios_base::in);
    string line;
    if (fin.is_open()) {
        for (int i = 0;getline(fin, line);i++) {
            cout<<"1: " << line;
        }
    }
}

void WriteInFile(int n[],int size, const char* FILENAME) {
    ofstream fout(FILENAME, ios_base::app);
    if (fout.is_open()) {
        for (int i = 0;i < 3;i++) {
            fout << n[i] << endl;
        }
    }
}
void ReadFromFileNum(const char* FILENAME) {
    ifstream fin(FILENAME);
    int sum = 0;
    int num;
    if (fin.is_open()) {
        for (int i = 0;!fin.eof();i++) {
            fin >> num;
            sum += num;
            cout << "Num " << i << ": " << num << endl;
        }
        cout << "Summa: " << sum << endl;
    }
}
int main()
{
    //task 1

    //const char* FILENAME = "F:/proj vs/shop/shopping_list.txt";
    //const int size = 4;
    //Product p[size];

    //cout << "Enter 4 names of products: " << endl;
    //for (int i = 0;i < size;i++) {
    //    getline(cin, p[i].name);
    //}

    //WriteInFile(p, size, FILENAME);
    //ReadFromFile(FILENAME);


    //task 2
    const char* FILENAME = "F:/proj vs/shop/numbers.txt";
    const int size = 3;
    int n[size];

    cout << "Enter 3 numbers: " << endl;
    cin >> n[0] >> n[1] >> n[2];

    WriteInFile(n, size, FILENAME);
    ReadFromFileNum(FILENAME);

}
