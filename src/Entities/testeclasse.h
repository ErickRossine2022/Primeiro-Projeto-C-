#pragma once //impede que o Arquivo Seja Incluido duas vezes

#include <iostream> //inclui a biblioteca padrão 
#include <string>   //inclui a biblioteca que permite declarar variaveis do tipo string

using namespace std; //permite abriviar o nome std para usar suas funções de forma mais curta

class testeclasse
{
    private: //declara um escopo privado a classe
        string name; //variavel nome 

    public: //declara escopo publico
        //Declara um Construtor
        testeclasse(string name);
        //Declara um Metodo que imprime o nome
        void MetodoName();
        //Metodo que Retorna a Substituição do Nome
        void Rename(string name);

    /*
        private: //declara um escopo privado a classe
        //Metodo Privado que Retorna a Substituição do Nome
        void Rename(string name);

    */
    
};

