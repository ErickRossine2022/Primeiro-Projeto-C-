#include <iostream> //bliblioteca padrão C++
#include <string>

//Carregar Classe
#include "Entities/testeclasse.h"

using namespace std;

//Avisar o Compilador que Existe um metodo chamado input
void input(string& input);


int main(int argc, char const *argv[])
{
    string getinput;

    cout << "Digite seu Nome: ";

    input(getinput);

    testeclasse pessoa = testeclasse(getinput);
    pessoa.MetodoName();

    cout << "Fale um novo Nome!: ";
    input(getinput);
    pessoa.Rename(getinput);

}

//metodo
void input(string& input)
{
    bool validate;
    do
    {
        validate = true; // Assume que é válida

        getline(cin, input);

        for(char c : input)
        {
            if(!isalpha(static_cast<unsigned char>(c)) && c != ' ')
            {
                validate = false;
                cout << "Entrada invalida! Tente novamente.\n";
                cout << "Essa Entrada Aceita Apenas Letras";
                break;
            }
        }

    } while (!validate);
}