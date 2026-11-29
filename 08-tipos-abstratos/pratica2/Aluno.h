#ifndef ALUNO_H
#define ALUNO_H

#include <iostream>
#include <string>

using namespace std;

class Aluno
{
  public:
    Aluno(string n, string m);
    ~Aluno();

    // exercicio 1
    void leNotas();
    double calculaMedia();

    // operacoes
    void setNome(string n);
    string getNome();

    // exercicio 2
    void setIdade(int i);
    int getIdade();
    
    void setMatricula(string m);
    string getMatricula();

    // exercicio 5
    void leFreq();

    // exercicio 6
    void printRel();

  private:
    int idade;
    string nome, matricula;
    double notas[7];
    // exercicio 4
    bool freq[7];

};

#endif // ALUNO_H
