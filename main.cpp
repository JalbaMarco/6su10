#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>
using namespace std;
int main() {
    srand(time(0));
    vector<int> mucchi = {20, 15, 30, 10};
    int totale = 0;
    while (!mucchi.empty()) {
        int indice = rand() % mucchi.size();
        int prese = mucchi[indice] / 2;
        totale += prese;
        mucchi[indice] -= prese;
        if (mucchi[indice] == 0)
            mucchi.erase(mucchi.begin() + indice);
    }
    cout << "Banane totali prese: " << totale;
}