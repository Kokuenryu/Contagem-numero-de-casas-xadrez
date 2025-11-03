#include <iostream>
using namespace std;

int main() {

    int n, total, pretas, brancas;
    cout << "Digite o Numero de uma da laterais: ";
    cin >> n;
    total = n*n;
    if(2 <= n <= 100){
        if(n % 2 == 1){
            brancas = total / 2 + 1;
            pretas = total -brancas;
        }
        else{
            brancas = total /2;
            pretas = total /2;
        }
    }
    cout << brancas <<" casas brancas e "<<
    pretas <<" casas pretas" <<endl;
    return 0;
}
