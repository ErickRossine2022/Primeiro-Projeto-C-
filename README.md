# BICICLETA COM RODINHAPLUSPLUS

## 🧑🏽‍💻 CRIADO PARA SER UM PROGRAMA DE APRENDIZADO EM C++

## 🧑🏽‍💻 Tecnologias usadas

- C++ (Ponto de Ingrenagem)

## 🧑🏽‍💻 Objetivo

- Aprender C++

## 🧑🏽‍💻 PRIMEIRO CODIGO C++

```cpp

//Biblioteca Padrão
#include <iostream>
//Biblioteca Que Permite Usar uma variavel Tipo Texto 
#include <string>

//Permitir Usar o Std sem ter que escrever std:: toda vez
using namespace std;

//Metodo Principal do Programa
int main(int argc, char const *argv[])
{
    //Variavel Tipo Inteiro
    int test = 11;

    //Array tipo inteiro
    int test2[] = 
    {
        12,
        13,
        14,
        15,
        16
    };

    //array tipo string
    string names[] = 
    {
        "João",
        "Maria",
        "Caio",
        "Erick",
        "Maldita Leticia"
    };
    

    //Variavel tipo Boleana
    bool connect = false;

    //imprimir Olá Mundo + variavel test
    cout << "Hello World\n";
    cout << test << ",\n";
    
    /*for (int i = 0; i < 4; i++)
    {
        for (int d = 0; d < 5; d++)
        {
            std::cout << "Valor: " << test2[i] << "\tNome :" << names[d] << ",\n" << endl;
        }
    }
    */

    //Loop For para exibir conteúdo
    for (int i = 0; i < 5; i++)
    {
        cout << "Valor: " << test2[i] << "\tNome: " << names[i] << ",\n" << endl;
    }
    
    //Titulo do que irá fazer em seguida
    cout << "Connect [Info]\n";

    //Teste de Verificação da Variavel Connect
    if(connect == false)
    {
        cout << "Essa porcaria é falsa e foi setada para true " << "status:" << connect << "\n" << endl;
        connect = true;
    }
    else
    {
        cout << "Essa porcaria é Verdadeira e foi setada para false\n";
        connect = false;
    }
    
    //Imprimir Estado Atual
    cout << "estado atual de connect" << "status: " << connect <<endl;
    return 0;
}
```

## 🧑🏽‍💻 SEGUNDO CODIGO QUE LER O NOME DE UM USUARIO DEPOIS EXIBI ELE E EM SEGUIDA PERGUNTA DOIS NUMEROS VERIFICA AMBOS E EMSEGUIDA SOMA OS DOIS NUMEROS

```cpp

    //bliblioteca padrão C++
    #include <iostream> 
    #include <string>

    using namespace std;

    int main(int argc, char const *argv[])
    {
        string name;
        int number;
        int number2;
        bool test = true;

        do
        {
            /* 
                Ler Entrada do Usuario C++
                como temos using namespace std; usaremos apenas o cin >> name
                std::cin >> name;
            */
            cout << "Entre com o Nome do Usuario: ";
            cin >> name;

            // Exibir o Nome do Usuario
            cout << "Nome do Usuario: " + name << endl;

            //Perguntar numero
            cout << "Entre com um Numero: ";

            //Ler oque o Usuario Escrever e Passar para a variavel Number se for inteiro
            cin >> number;

            /*
                Verificando se oque o usario Escreveu foi um inteiro caso ele digite qualquer outra coisa
                diferente de um Numero inteiro ele retorna o erro Indicando que pode apenas digitar numeros
            */
            
            if(cin.fail())
            {
                cout << "Digite apenas numeros!";
                break;
            }

            //Perguntar Segundo numero
            cout << "Entre com Outro Numero: ";
            //Ler oque o Usuario Escrever e Passar para a variavel Number2 se for inteiro
            cin >> number2;
            
            /*
                Verificando se oque o usario Escreveu foi um inteiro caso ele digite qualquer outra coisa
                diferente de um Numero inteiro ele retorna o erro Indicando que pode apenas digitar numeros
            */
            
            if(cin.fail())
            {
                cout << "Digite apenas numeros!";
                break;
            }
                    
            //Verificar se number e number 2 são maiores que 0
            if(number > 0 && number2 > 0)
            {
                //fazer a soma
                int result = number + number2;
                //imprimir resultaod
                cout << "resultado: " << result << endl;
            }
            else
            {
                //Exibir erro Caso Sejam 0 ou Negativos
                cout << "Tudo Indica que Ambos dos Numeros São Menor ou Igual a 0\nEntão não podemos Finalizar a Soma";
                test = false;
            }

        } while (test);
    }

```


## 🧑🏽‍💻 TERCEIRO PROGRAMA CRIANDO MINHA PRIMEIRA CLASSE EM C++ E METODOS/CONSTRUTORES

```cpp

    //Incluindo Bibliotecas
    #include <iostream> 
    #include <string>

    //Carregar Classe
    #include "Entities/testeclasse.h"

    using namespace std;

    //Avisar o Compilador que Existe um metodo chamado input
    void input(string& input);

    //Programa Principal é primeira função que Chamada ao Iniciar
    int main(int argc, char const *argv[])
    {
        //Variavel String para Leitura de Dados
        string getinput;

        //Pergunta Sobre o Nome do usuario
        cout << "Digite seu Nome: ";

        //Passa a Variavel getinput para o Metodo Input
        input(getinput);

        //Cria um Objeto do tipo testeclasse e passa o getinput para ele 
        testeclasse pessoa = testeclasse(getinput);
        //Metodo da Classe testeclasse para mostrar o nome do Usuario
        pessoa.MetodoName();
        //Fala para Ele falar um nome
        cout << "Fale um novo Nome!: ";
        input(getinput); // <-- ele entra no metodo
        pessoa.Rename(getinput); // <-- ae o nome é substituido e mostrado na tela com o metodo Rename

    }

    // Método responsável por ler um texto digitado pelo usuário.
    // O método só aceita letras e espaços.
    // Enquanto a entrada for inválida, o usuário deverá tentar novamente.
    void input(string& input)
    {
        // Variável utilizada para indicar se a entrada é válida.
        bool validate;

        do
        {
            // Assume inicialmente que a entrada é válida.
            // Caso algum caractere inválido seja encontrado,
            // o valor será alterado para false.
            validate = true;

            // Lê toda a linha digitada pelo usuário,
            // incluindo espaços.
            getline(cin, input);

            // Percorre cada caractere da string digitada.
            for(char c : input)
            {
                // Verifica se o caractere NÃO é uma letra
                // e também NÃO é um espaço.
                if(!isalpha(static_cast<unsigned char>(c)) && c != ' ')
                {
                    // Marca a entrada como inválida.
                    validate = false;

                    cout << "Entrada invalida! Tente novamente.\n";
                    cout << "Essa entrada aceita apenas letras.";

                    // Interrompe o laço, pois já foi encontrado
                    // um caractere inválido.
                    break;
                }
            }

        // Enquanto a entrada for inválida,
        // solicita uma nova tentativa.
        } while(!validate);
    }
    

```