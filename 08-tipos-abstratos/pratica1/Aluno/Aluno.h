#ifndef ALUNO_H
#define ALUNO_H

class Aluno{
private:
    int matricula;
    int idade;
    int tam;
    double *notas;

public:
    Aluno(int n);
    void definirAluno();
    void imprimirAluno();
    double calcularMedia();
    bool foiAprovado();
};

#endif