#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    vector<string> animalNames;
    unordered_map<string, vector<string>> animals;

    string s;    
    while (getline(cin, s)) {
        string name, animal;
        name = s.substr(0, s.find(" "));
        animal = s.substr(s.find(" ") + 1);
        
        if (animalNames.empty() || find(animalNames.begin(), animalNames.end(), animal) == animalNames.end()) {
            animalNames.push_back(animal);
        }

        animals[animal].push_back(name);
    }

    for (auto a : animalNames) {
        cout << a << ": ";
        for (auto b : animals[a]) cout << b << " ";
        cout << "\n";
    }

    return 0;
}