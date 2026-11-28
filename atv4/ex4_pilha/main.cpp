#include <iostream>
#include <string>
using namespace std;

struct No{
    int valor_elemento;
    No* proximo_elemento;
};

int capturar_numero(string texto){
    int entrada;
    while(true){
        cout << texto << "\n";
        if(cin >> entrada){
            return entrada;
        }
        cin.clear();
        cin.ignore(100000, '\n');
        cout << "\n";
        continue;
    }
}

int main(){
    No* topo = nullptr;

    while(true){
        int opcao_usuario;
        cout << "Selecione uma opcao:\n";
        cout << "1 - Empilhar um número.\n";
        cout << "2 - Desempilhar um número.\n";
        cout << "3 - Consultar o valor do topo.\n";
        cout << "4 - Apresentar os elementos da pilha.\n";
        cout << "5 - Encerrar.\n";

        opcao_usuario = capturar_numero("");

        switch(opcao_usuario){
            case 1:{
                int numero_recebido = capturar_numero("Digite o número que deseja empilhar:");

                No* novo = new No;
                novo -> valor_elemento = numero_recebido;
                novo -> proximo_elemento = topo;
                topo = novo;

                cout << numero_recebido << " Empilhado com sucesso!\n\n";
                break;
            }
            case 2:{
                if(topo == nullptr){
                    cout << "A pilha está vazia!\n\n";
                } else{
                    No* atual = topo;

                    cout << "Número removido: " << atual -> valor_elemento << "\n\n";

                    topo = atual -> proximo_elemento;
                    delete atual;
                }
                break;
            }
            case 3:{
                if(topo == nullptr){
                    cout << "A pilha está vazia!\n\n";
                } else{
                    cout << "Valor do topo: " << topo -> valor_elemento << "\n\n";
                }
                break;
            }
            case 4:{
                No* atual = topo;
                int contador = 0;

                while(atual != nullptr){
                    contador ++;
                    cout << contador << "°) " << atual -> valor_elemento << "\n";
                    atual = atual -> proximo_elemento;
                }

                if(contador == 0){
                    cout << "A pilha está vazia!\n\n";
                } else{
                    cout << "\n\n";
                }
                break;
            }
            case 5:{
                cout << "\nEncerrando...\n\n";

                No* excluir = topo;
                No* transitorio = nullptr;

                while(excluir != nullptr){
                    transitorio = excluir -> proximo_elemento;
                    delete excluir;
                    excluir = transitorio;
                }

                topo = nullptr;

                return 0;
            }
            default:{
                cout << "Opção invalida!\n\n";
                break;
            }
        }
    }
}