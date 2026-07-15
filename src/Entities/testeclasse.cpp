#include "testeclasse.h"

testeclasse::testeclasse(string name)
{
    // "this->name" refere-se ao atributo da classe.
    // O parâmetro do construtor também se chama "name".
    // Esta linha copia o valor recebido no parâmetro para
    // o atributo da classe Pros Mais itimos Variavel da Classe.
    this->name = name;
}


// Implementação do método declarado em testeclasse.h.
// Exibe o nome armazenado no atributo da classe.

void testeclasse::MetodoName()
{
    cout << name << endl;
}

//faz a mesma coisa só que agora ele substitui o valor name
void testeclasse::Rename(string name)
{
    this->name = name;

    cout << "Seu Novo Nome: " << this->name << std::endl;
}