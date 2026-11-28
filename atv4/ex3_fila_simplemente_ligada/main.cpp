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
    No* inicio = nullptr;
    No* fim = nullptr;

    while(true){
        int opcao_usuario;
        cout << "Selecione uma opcao:\n";
        cout << "1 - Adicionar uma pessoa ao final da fila.\n";
        cout << "2 - Atender uma pessoa.\n";
        cout << "3 - Apresentar a fila de atendimento.\n";
        cout << "4 - Encerrar.\n";

        opcao_usuario = capturar_numero("");

        switch(opcao_usuario){
            case 1:{
                int numero_recebido = capturar_numero("Digite a identificação da pessoa:");

                No* novo = new No;
                novo -> valor_elemento = numero_recebido;
                novo -> proximo_elemento = nullptr;

                if(inicio == nullptr){
                    inicio = novo;
                    fim = novo;
                } else{
                    fim -> proximo_elemento = novo;
                    fim = novo;
                }

                cout << numero_recebido << " Incluido na fila com sucesso!\n\n";
                break;
            }
            case 2:{
                if(inicio == nullptr){
                    cout << "A fila está vazia!\n\n";
                } else{
                    No* atual = inicio;

                    cout << "Pessoa atendida: " << atual -> valor_elemento << "\n\n";

                    inicio = atual -> proximo_elemento;
                    delete atual;

                    if(inicio == nullptr){
                        fim = nullptr;
                    }
                }
                break;
            }
            case 3:{
                No* atual = inicio;
                int contador = 0;

                while(atual != nullptr){
                    contador ++;
                    cout << contador << "°) " << atual -> valor_elemento << "\n";
                    atual = atual -> proximo_elemento;
                }

                if(contador == 0){
                    cout << "A fila está vazia!\n\n";
                } else{
                    cout << "\n\n";
                }
                break;
            }
            case 4:{
                cout << "\nEncerrando...\n\n";

                No* excluir = inicio;
                No* transitorio = nullptr;

                while(excluir != nullptr){
                    transitorio = excluir -> proximo_elemento;
                    delete excluir;
                    excluir = transitorio;
                }

                inicio = nullptr;
                fim = nullptr;

                return 0;
            }
            default:{
                cout << "Opção invalida!\n\n";
                break;
            }
        }
    }
}