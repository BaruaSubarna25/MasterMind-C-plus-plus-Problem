#include <iostream>
#include <vector>
#include "check.hpp"
using namespace std;

int  nombrePositionsCorrectes(vector<int>tab1, vector<int>tab2);
vector<int> mystère(vector<int> code);
int min(int a, int b);
int nombreValeursCorrectes(vector<int>tab1, vector<int>tab2);

int main(){

vector<int> tab1 = {0, 0, 1, 1};
vector<int> tab2 = {2, 1, 2, 2};

int malPlaces = (nombreValeursCorrectes(tab1, tab2) - 
     nombrePositionsCorrectes(tab1, tab2));
cout << "Le nbPions mal placés "<< malPlaces << endl;

CHECK( mystère( {1, 1, 1, 1} ) == vector<int>({0, 4, 0, 0, 0, 0}));
CHECK( mystère( {5, 5, 5, 5} ) == vector <int>({0, 0, 0, 0, 0, 4}));
CHECK( mystère( {0, 1, 2, 3} ) == vector<int> ({1, 1, 1, 1, 0, 0}));
CHECK( mystère( {1, 1, 2, 2} ) == vector<int> ({0, 2, 2, 0, 0, 0}));

CHECK( nombreValeursCorrectes({0, 0, 1, 1}, {2, 2, 3, 3}) == 0 );
CHECK( nombreValeursCorrectes({0, 0, 1, 1}, {0, 0, 1, 1}) == 4 );
CHECK( nombreValeursCorrectes({0, 0, 1, 1}, {2, 1, 2, 2}) == 1 );
    return 0;
}

//Function1
int  nombrePositionsCorrectes(vector<int>tab1, vector<int>tab2){
    int cas_idem = 0;
    for(int i = 0; i <= 5; i++){
        if(tab1[i] == tab2[i]){
            cas_idem++;
        }
    }
    return cas_idem;
}

//Function2
//Documentation
/**La fonction mystère 
  * @param code : un vecteur d’entiers,
  qui représente un ensemble de pions 
  * @return un nouveau vecteur d’entiers contenant, 
  pour chacune des six couleurs possibles (codées de 0 à 5), 
  le nombre d’occurrences de cette couleur dans le vecteur code.
**/
vector<int> mystère(vector<int> code){
      vector<int> res = {0, 0, 0, 0, 0, 0};
      for(int i = 0; i < code.size(); i++){
            int indice = code[i];
            res[indice] = res[indice] + 1;
      }
      return res;
}

//Function3
int nombreValeursCorrectes(vector<int>tab1, vector<int>tab2){
    int res = 0;
    vector<int> freq_tab1 = mystère(tab1);
    vector<int> freq_tab2 = mystère(tab2);

    for(int i = 0; i < 6; i++){
            res += min(freq_tab1[i], freq_tab2[i]);
    }
    return res;
}

int min(int a, int b){
    int m = a;
    if(a < b) return m;
    else m = b;
    return m;
}