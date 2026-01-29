#include <iostream>
#include <string>
int main() {

    std::cout << "  Digite o nome do produto:  " ;
std::string nome;
std::cin >> nome;

std::cout<< " Digite o preco do produto";
double preco;
std::cin >> preco;

std::cout << "Digite a quantidade de produto no estoque: ";
int estoque;
std::cin>> estoque;

if (estoque < 5) {
std::cout << "ALERTA: Estoque baixo! Repor urgentemente\n";
}
else {
    std::cout << "Estoque normal. Pode vender.\n";
}
    return 0;
}