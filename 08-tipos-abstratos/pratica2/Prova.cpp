#include "Prova.h"

Prova::Prova(int nq)
{
    // implemente o construtor aqui
    n = nq;
    cout << "Criando prova" << endl;
    notasQuestoes = new double [nq];
}

Prova::~Prova()
{
    // implemente o destrutor aqui
    cout << "Destruindo prova" << endl;
    delete [] notasQuestoes;
}

// exercicio 7
void Prova::leNotas(){
    cout << "Insira as notas da prova: \n";
    for(int i = 0; i < n; i++)
        cin >> notasQuestoes[i];
}

void Prova::calculaNotaFinal(){
    double nota = 0;
    double menor = notasQuestoes[0];
    for(int i = 0; i < n; i++){
        nota += notasQuestoes[i];
        if(notasQuestoes[i] < menor)
            menor = notasQuestoes[i];
    }
    notaFinal = nota - menor;
}

double Prova::obtemNotaFinal(){
    return notaFinal;
}