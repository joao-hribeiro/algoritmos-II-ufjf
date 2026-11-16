#include "Aluno.h"
#include <iostream>

Aluno::Aluno(int n){
    tam = n;
    notas = new double [n];
}

void Aluno::definirAluno(){
    std::cout << "Insira a matricula do aluno: ";
    std::cin >> matricula;
    std::cout << "Insira a idade do aluno: ";
    std::cin >> idade;
    std::cout << "Insira as notas do aluno: ";
    for(int i = 0; i < tam; i++) std::cin >> notas[i];
}

void Aluno::imprimirAluno(){
    std::cout << "Matricula: " << matricula << "\n";
    std::cout << "Idade: " << idade << "\n";
    std::cout << "Notas: \n";
    for(int i = 0; i < tam; i++)
        std::cout << notas[i] << " ";
    std::cout << std::endl;
    std::cout << (foiAprovado() ? "Aprovado" : "Reprovado") << "\n";
}

double Aluno::calcularMedia(){
    double media = 0;
    for(int i = 0; i < tam; i++)
        media += notas[i];
    media /= tam;
    return media;
}

bool Aluno::foiAprovado(){
    return calcularMedia() >= 60;
}