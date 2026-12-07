#include <iostream>
#include <fstream>
#include <string>
#include "tree.h"

using namespace std;
int main()
{
    BST<Word> tree;

    string filename;
    string word;

    cout << "Enter file name: ";
    cin >> filename;

   
    ifstream file(filename);

    if (!file)
    {
        cout << "Could not open file." << endl;
        return 1;
    }

   
    while (file >> word)
    {
        tree.insert(Word(word));
    }

   
    file.close();

   
    cout << "\nWord Frequencies:\n";
    tree.inOrder();

    return 0;
}