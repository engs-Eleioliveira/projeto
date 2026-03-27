#include <iostream>
using namespace std;

int main() {
    cout << "Bem Vindo ao Encontre o GATO" << endl << endl;
    cout << "Você recebe uma caixa misteriosa ao abrir selecione qual gato escolhe" << endl;

    int gatos123, laranja, preto, branco;

    cout << "1 Gato Laranja \n2 Gato Preto \n3 Gato Branco" << endl;
    cin >> gatos123;

    switch (gatos123) {

        // Laranja
        case 1:
            cout << "Ao abrir a caixa observa um gato laranja eriçado, o que fazer?" << endl;
            cout << "1 pega-lo \n2 se aproximar \n3 deixa-lo quieto" << endl;
            cin >> laranja;

            switch (laranja) {

                case 1:
                    cout << "Ele arranha sua mão e foge correndo." << endl;
                    cout << "1 correr atras \n2 deixar ele ir\n3 chama-lo " << endl;
                    cin >> laranja;

                    switch (laranja) {
                        case 1:
                            cout << "Você bate na parede e o gato foge." << endl;
                            break;
                        case 2:
                            cout << "Depois ele volta miando amigavelmente." << endl;
                            break;
                        case 3:
                            cout << "Ele ignora e some a sua vista." << endl;
                            break;
                    }
                    break;

                case 2:
                    cout << "O gato sibila mas você consegue pegá-lo." << endl;
                    cout << "1 acaricia-lo \n2 deixa-lo no chão \n3 oferecer comida" << endl;
                    cin >> laranja;

                    switch (laranja) {
                        case 1:
                            cout << "Ele se acalma e ronrona." << endl;
                            break;
                        case 2:
                            cout << "Ele se afasta e começa a correr abismado, fica sem reação, e ele some." << endl;
                            break;
                        case 3:
                            cout << "Ele come a comida e se acalma." << endl;
                            break;
                    }
                    break;

                case 3:
                    cout << "Você volta depois e ele sumiu." << endl;
                    cout << "1 procurar por ele \n2 esperar ele voltar \n3 esquecer ele" << endl;
                    cin >> laranja;

                    switch (laranja) {
                        case 1:
                            cout << "Você procura por ele, mas não encontra." << endl;
                            break;
                        case 2:
                            cout << "Depois de um tempo ele volta miando amigavelmente." << endl;
                            break;
                        case 3:
                            cout << "Você esquece ele e segue sua vida normalmente." << endl;
                            break;
                    }
                    break;
            }
            break;
                // preto
        case 2:
            cout << "Ao abrir a caixa observa um gato preto assustado e trêmulo, o que fazer?" << endl;
            cout << "1 pega-lo \n2 se aproximar \n3 deixa-lo quieto" << endl;
            cin >> preto;

            switch (preto) {
                case 1:
                    cout << "Ao tentar pega-lo você consegue porém ele continua tremendo e assustado ainda mais" << endl;
                    cout << "1 acaricia-lo \n2 deixa-lo no chão \n3 oferecer comida" << endl;
                    cin >> preto;

                    switch (preto) {
                        case 1:
                            cout << "Ele te morde e você se assusta e deixa ele no chão, ele se esconde em baixo da cama." << endl;
                            cout << "1 esperar ele sair \n2 procurar por ele \n3 deixar ele quieto" << endl;
                            cin >> preto;

                            switch (preto) {
                                case 1:
                                    cout << "De tempos em tempos ele sai, come o que você deixou e volta a se esconder, mas depois de um tempo ele sai e se torna seu amigo." << endl;
                                    break;
                                case 2:
                                    cout << "Você procura por ele, mas ele se esconde mais profundo e você não consegue mais encontrar ele." << endl;
                                    break;
                                case 3:
                                    cout << "Você deixa ele quieto e segue sua vida normalmente, e nunca mais o vê." << endl;
                                    break;
                            }
                            break;

                        case 2:
                            cout << "Ele se recupera rapidamente da tremedeira e se enfia em baixo de um balcão." << endl;
                            cout << "1 tirar o balcão \n2 deixar ele quieto\n3 oferecer comida" << endl;
                            cin >> preto;

                            switch (preto) {
                                case 1:
                                    cout << "Você tira o balcão e ele se assusta e foge." << endl;
                                    break;
                                case 2:
                                    cout << "Você deixa ele quieto e ele vem até você pedindo comida, depois ele se torna seu amigo." << endl;
                                    break;
                                case 3:
                                    cout << "Ele come a comida e se acalma." << endl;
                                    break;
                            }
                            break;

                        case 3:
                            cout << "Ele come a comida mas continua assustado, mas apesar de arisco aos poucos ele se torna seu amigo." << endl;
                            break;
                    }
                    break;

                case 2:
                    cout << "Ao se aproximar o gato salta da caixa de uma maneira inimaginável e se esconde" << endl;
                    cout << "1 esperar ele sair \n2 procurar por ele \n3 deixar ele quieto" << endl;
                    cin >> preto;

                    switch (preto) {
                        case 1:
                            cout << "Você espera e depois de um tempo ele sai e se torna seu amigo." << endl;
                            break;
                        case 2:
                            cout << "Você procura por ele, mas não encontra." << endl;
                            break;
                        case 3:
                            cout << "Você deixa ele quieto e ele desaparece." << endl;
                            break;
                    }
                    break;

                case 3:
                    cout << "Ao deixá-lo ali, você volta depois e percebe que ele esta ali com menos medo cheirando ao redor" << endl;
                    cout << "1 se aproximar \n2 oferecer comida \n3 ficar observando" << endl;
                    cin >> preto;

                    switch (preto) {
                        case 1:
                            cout << "Ele se aproxima e se torna seu amigo." << endl;
                            break;
                        case 2:
                            cout << "Ele come a comida e se torna seu amigo." << endl;
                            break;
                        case 3:
                            cout << "Ele continua explorando o ambiente, mas depois de um tempo ele se torna seu amigo." << endl;
                            break;
                    }
                    break;
            }
            break;
            // branco
                    // Branco
        case 3:
            cout << "Ao abrir a caixa observa um gato branco que esta te olhando fixamente, o que fazer?" << endl;
            cout << "1 pega-lo \n2 se aproximar \n3 deixa-lo quieto" << endl;
            cin >> branco;

            switch (branco) {
                case 1:
                    cout << "Ao tentar pega-lo ele arranha seu rosto todo, ele cai no chão e você percebe seu rosto sangrar." << endl;
                    cout << "Você foge dele e ele desaparece." << endl;
                    break;

                case 2:
                    cout << "Ao se aproximar ele não se mexe e continua a te olhar profundamente" << endl;
                    cout << "1 continuar se aproximando \n2 oferecer comida \n3 ficar observando" << endl;
                    cin >> branco;

                    switch (branco) {
                        case 1:
                            cout << "Ele se aproxima também e pula no seu pescoço e você morre!" << endl;
                            break;
                        case 2:
                            cout << "Ele come a comida e se torna amigável." << endl;
                            break;
                        case 3:
                            cout << "Ele continua olhando fixamente, mas depois de um tempo ele se acalma e mia calmamente e se torna seu amigo." << endl;
                            break;
                    }
                    break;

                case 3:
                    cout << "Ao deixá-lo ali, quando volta após alguns minutos percebe ele em cima de um armário alto, você não faz a mínima ideia de como ele subiu ali" << endl;
                    cout << "1 se aproximar \n2 oferecer comida \n3 ficar observando" << endl;
                    cin >> branco;

                    switch (branco) {
                        case 1:
                            cout << "Ele pula em você usando um objeto e salta para longe, e corre para longe." << endl;
                            break;
                        case 2:
                            cout << "Ele come a comida mas você acha que ele ainda amigável, planeja algo maléfico." << endl;
                            break;
                        case 3:
                            cout << "Ele continua olhando fixamente por horas e depois estranhamente ele se acalma e te aceita." << endl;
                            break;
                    }
                    break;
            }
            break;
    }

    return 0;
}