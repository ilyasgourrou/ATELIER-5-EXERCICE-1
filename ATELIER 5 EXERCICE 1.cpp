
//========================EXERCICE 1 ====================//

#include <iostream>
#include <vector>
#include <list>
#include <set>

using namespace std;

// 1) un set contenant les entiers de 1 à 100
void createSet(set<int>& mySet) {
    for (int i = 1; i <= 100; ++i) {
        mySet.insert(i);
    }
}

// 2) Fonction de recherche dans un set<int>
bool searchSet(const set<int>& mySet, int value) {
    return mySet.find(value) != mySet.end();  
}

// 3) Fonction de recherche en utilisant des litterateurs 
bool searchSet(set<int>::iterator begin, set<int>::iterator end, int value) {
    for (auto it = begin; it != end; ++it) {
        if (*it == value) {
            return true;  // SI a été trouvé l'élément
        }
    }
    return false;  // si  n'a pas été trouvé l' element
}

// 4) Fonction générique en template acceptant différents types d'itérateurs
template <typename Iterator, typename T>
bool searchSet(Iterator begin, Iterator end, T value) {
    for (Iterator it = begin; it != end; ++it) {
        if (*it == value) {
            return true;
        }
    }
    return false;
}

int main() {
    // 1)
    set<int> mySet;
    createSet(mySet);

    //  2) Recherche dans le set avec la fonction simple 
    int valueToSearch = 77;
    if (searchSet(mySet, valueToSearch)) {
        cout << valueToSearch << " est present dans le set." << endl;
    }
    else {
        cout << valueToSearch << " n'est pas present dans le set." << endl;
    }

    //  3) Recherche avec les littErateurs 
    if (searchSet(mySet.begin(), mySet.end(), valueToSearch)) {
        cout << valueToSearch << " est present dans le set avec iterateurs." << endl;
    }
    else {
        cout << valueToSearch << " n'est pas present dans le set avec iterateurs." << endl;
    }

    //  4) Recherche generique avec un vecteur de strings
    vector<string> strVec = { "banana", "ananas", "kiwi" };
    if (searchSet(strVec.begin(), strVec.end(), "banana")) {
        cout << "Banana est dans le vecteur de strings." << endl;
    }
    else {
        cout << "Banana n'est pas dans le vecteur de strings." << endl;
    }

    // 4) Recherche generique avec une liste d'entiers
    list<int> intList = { 1, 2, 3, 4, 5 };
    if (searchSet(intList.begin(), intList.end(), 3)) {
        cout << "3 est dans la liste d'entiers." << endl;
    }
    else {
        cout << "3 n'est pas dans la liste d'entiers." << endl;
    }

    //  4) Recherche generique avec un tableau classique de floats
    float T[] = { 1.1f, 2.2f, 3.3f, 4.4f };
    if (searchSet(T, T + 4, 3.3f)) {
        cout << "3.3 est dans le tableau de floats." << endl;
    }
    else {
        cout << "3.3 n'est pas dans le tableau de floats." << endl;
    }

    return 0;
}


