#include "Aluno.h"

Aluno::Aluno(string n, string m)
{
    cout << "Criando aluno" << endl;
    nome = n;
    matricula = m;
}

Aluno::~Aluno()
{
    cout << "Destruindo aluno" << endl;
}

// ----------------------------------------------------------------------------
// Exercicio 1
// ----------------------------------------------------------------------------

void Aluno::leNotas()
{
    cout << "Insira sobre as notas: \n";

    for(int i = 0; i < 7; i++)
        cin >> notas[i];
}

double Aluno::calculaMedia()
{
    double media = 0;
    for(int i = 0; i < 7; i++)
        media += notas[i];
    
    return media / 7;
}

// ----------------------------------------------------------------------------

void Aluno::setNome(string novo)
{
    nome = novo;
}

string Aluno::getNome()
{
    return nome;
}

// ----------------------------------------------------------------------------
// Exercicio 2
// ----------------------------------------------------------------------------

void Aluno::setIdade(int i)
{
    idade = i;
}

int Aluno::getIdade()
{
    return idade;
}

void Aluno::setMatricula(string m)
{
    matricula = m;
}


string Aluno::getMatricula()
{
    return matricula;
}
// ----------------------------------------------------------------------------
// Exercicio 3
// ----------------------------------------------------------------------------

// Implemente aqui sua solucao


// ----------------------------------------------------------------------------
// Exercicio 5
// ----------------------------------------------------------------------------

void Aluno::leFreq()
{
    cout << "Insira sobre a frequencia: \n";
    for(int i = 0; i < 7; i++)
        cin >> freq[i];
}

// ----------------------------------------------------------------------------
// Exercicio 6
// ----------------------------------------------------------------------------

void Aluno::printRel()
{

    cout << "Nome: " << nome << "\n";
    cout << "Idade: " << idade << "\n";
    cout << "Matricula: " << matricula << "\n";

    cout << "------- DISCIPLINAS -------";
    for(int i = 0; i < 7; i++){
        cout << "Disciplina " << i+1 << endl;
        cout << "Frequente: " << (freq[i] ? "Sim" : "Não" )<< endl;
        cout << "Aprovado: " << (notas[i] >= 60 ? "Sim" : "Não") << endl;
        cout << "---------------------------\n";
    }

}
