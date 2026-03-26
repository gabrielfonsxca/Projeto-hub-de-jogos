#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

int main()
{
    int jogo;
    int escolha;

    srand(time(NULL));

    do
    {

        printf("\nJogos Divertidos\n\n");
        printf("1: Pergunta e Resposta\n");
        printf("2: Cobra na caixa\n");
        printf("3: Gousmas War\n");
        printf("4: Sair\n");

        scanf("%i", &jogo);

        if(jogo == 1)
        {
            do
            {
                int alternativa1, alternativa2, alternativa3, alternativa4, alternativa5;

                printf("\n--------- Perguntas e Respostas ---------\n");
                printf("Nesse jogo ha 5 perguntas fixas com 4 alternativas!\n\n");

                printf("\nPrimeira pergunta\n");
                printf("1) Qual o resultado da operacao: 2 + 3 x 8\n\n");
                printf("1) 19\n2) 26\n3) 40\n4) 50\n");
                scanf("%d", &alternativa1);

                if(alternativa1 == 2)
                    printf("\nCorreto!\n\n");
                else
                    printf("\nIncorreto! A correta era 2\n\n");

                printf("\nSegunda pergunta\n");
                printf("2) (15 + 5) x 2 + 10\n\n");
                printf("1) 30\n2) 35\n3) 50\n4) 240\n");
                scanf("%d", &alternativa2);

                if(alternativa2 == 3)
                    printf("\nCorreto!\n\n");
                else
                    printf("\nIncorreto! A correta era 3\n\n");

                printf("\nTerceira pergunta\n");
                printf("3) 20 x 6 / 2 + 18\n\n");
                printf("1) 6\n2) 60\n3) 78\n4) 420\n");
                scanf("%d", &alternativa3);

                if(alternativa3 == 3)
                    printf("\nCorreto!\n\n");
                else
                    printf("\nIncorreto! A correta era 3\n\n");

                printf("\nQuarta pergunta\n");
                printf("4) ((40 - 25) + 30 x 2) - 17\n\n");
                printf("1) 40\n2) 58\n3) 73\n4) 100\n");
                scanf("%d", &alternativa4);

                if(alternativa4 == 2)
                    printf("\nCorreto!\n\n");
                else
                    printf("\nIncorreto! A correta era 2\n\n");

                printf("\nQuinta pergunta\n");
                printf("5) ((50 + 30) / (75 - 35) / 2) x 80\n\n");
                printf("1) 80\n2) 120\n3) 160\n4) 320\n");
                scanf("%d", &alternativa5);

                if(alternativa5 == 4)
                    printf("\nCorreto!\n\n");
                else
                    printf("\nIncorreto! A correta era 4\n\n");
                
    			printf("\nDeseja jogar novamente?\n");
				printf("1 = Sim / 0 = Lobby\n");
    			scanf("%d", &escolha);
					
					
				while(escolha != 1 && escolha != 0)
				{
					
					printf("\nEscolha uma opcao valida!\n\n");
					printf("Deseja jogar novamente?\n");
    				printf("1 = Sim | 0 = Lobby\n");
    				scanf("%d", &escolha);
					
					
				}
                
                

            }while(escolha == 1);
        }

        else if(jogo == 2)
        {
			int opcao;
            do
            {
                	printf("\n--------- Cobra na Caixa ---------\n");
                	printf("A historia do jogo se passa dentro de uma tumba egipcia onde dois exploradores ficaram presos. ");
                	printf("No centro da sala, ha \ncinco caixas: uma delas contem o botao para abrir a porta enquanto uma outra");
                	printf("esconde uma cobra mortal. A cada rodada \n(final do jogo), o local do botao e da cobra muda de caixa");
                	printf("de forma aleatoria, aumentando o desafio e a imprevisibilidade do jogo\n\n");
                	
                    char nomes[7][50]  = {"Neymar Jr","Bruna Marquezine","Naruto","Sasuke","Messi","Cristiano Ronaldo","Virginia"};
                    int j1, j2;
                    int jogadorAtual;
                    int botao, cobra;
                    int escolha;
                    int caixas[5] = {0,0,0,0,0};
                    

                    printf("\nEscolha seu nome Jogador 1:\n");

                    int i=0;
                    while(i<7)
                    {
                        printf("%d : %s\n",i+1,nomes[i]);
                        i++;
                    }

                    scanf("%d",&j1);

                    printf("\nEscolha seu nome Jogador 2:\n");
                    scanf("%d",&j2);

                    jogadorAtual = rand()%2;

                    botao = rand()%5 + 1;

                    do
                    {
                        cobra = rand()%5 + 1;
                    }
                    while(cobra == botao);

                    if(jogadorAtual == 0)
                        printf("\nVez do jogador %s\n",nomes[j1-1]);
                    else
                        printf("\nVez do jogador %s\n",nomes[j2-1]);

                    while(1)
                    {
                        printf("\nEscolha uma caixa (1-5): ");
                        scanf("%d",&escolha);

                        if(escolha == botao)
                        {
                            printf("Voce encontrou o BOTAO! A porta abriu!\n");
                            break;
                        }

                        if(escolha == cobra)
                        {
                            printf("Uma COBRA! Fim de jogo!\n");
                            break;
                        }

                        if(caixas[escolha-1] != 0)
                        {
                            printf("Voce ja abriu essa caixa!\n");
                        }
                        else
                        {
                            printf("Caixa vazia!\n");
                            caixas[escolha-1] = 1;
                        }

                        jogadorAtual = 1 - jogadorAtual;

                        if(jogadorAtual == 0)
                            printf("Agora eh a vez de %s\n",nomes[j1-1]);
                        else
                            printf("Agora eh a vez de %s\n",nomes[j2-1]);
                    }
                
                	printf("Deseja jogar novamente?\n");
                	printf("1 = Sim | 0 = Lobby\n");
                	scanf("%d", &opcao);
                	
                	while(opcao != 1 && opcao != 0)
				{
					
					printf("\nEscolha uma opcao valida!\n\n");
					printf("Deseja jogar novamente?\n");
    				printf("1 = Sim | 0 = Lobby\n");
    				scanf("%d", &opcao);
					
					
				}

            }while(opcao == 1);
        }

        else if(jogo == 3)
{
    	int opcao;

    do
    {
        int f1 = 1, f2 = 1;
        int f3 = 1, f4 = 1;
        int turno = 1;
        int op, a, b, valor;
        

        printf("\n--------- Gousmas War ---------\n");
        printf("Neste jogo de estrategia, dois jogadores controlam criaturas\nchamadas Gousmas.\n");
        printf("Cada Gousma tem um valor inteiro chamado furia.\n");
        printf("A estrategia do jogo envolve:\n-Aumentar a furia do inimigo ate ele ser destruido\n");
		printf("-Controlar a propria furia para nao perder suas criaturas.\n\n");
		system("pause\n");
		
        while (1)
        {
            printf("\n--- STATUS ---\n");
            printf("J1:  G1      G2\n    F1= %d   F2= %d", f1, f2);
        	printf("\nJ2:  G1      G2\n    F1= %d   F2= %d\n", f3, f4);

            printf("\nTurno do Jogador %d\n", turno);

            printf("1 - Atacar\n");

            if (turno == 1) {
                if (f1 > 1 || f2 > 1)
                    printf("2 - Dividir\n");
                else
                    printf("2 - Dividir (indisponivel)\n");
            } else {
                if (f3 > 1 || f4 > 1)
                    printf("2 - Dividir\n");
                else
                    printf("2 - Dividir (indisponivel)\n");
            }

            printf("Escolha: ");

            do {
                scanf("%d", &op);

                if (op == 1) break;

                if (op == 2) {
                    if (turno == 1 && (f1 > 1 || f2 > 1)) break;
                    if (turno == 2 && (f3 > 1 || f4 > 1)) break;
                }

                printf("Opcao invalida! Escolha novamente: ");
            } while (1);

            if (turno == 1)
            {
                if (op == 1)
                {
                    // ESCOLHER ATACANTE
                    printf("Escolha sua Gousma (1-2): ");
                    do {
                        scanf("%d", &a);

                        if(a == 1 && f1 == 0)
                            printf("Essa Gousma esta destruida! Escolha outra: ");
                        else if(a == 2 && f2 == 0)
                            printf("Essa Gousma esta destruida! Escolha outra: ");
                        else if(a != 1 && a != 2)
                            printf("Invalido! Escolha 1 ou 2: ");
                        else
                            break;

                    } while(1);

                    // ESCOLHER ALVO
                    printf("Escolha alvo inimigo (1-2): ");
                    do {
                        scanf("%d", &b);

                        if(b == 1 && f3 == 0)
                            printf("Alvo destruido! Escolha outro: ");
                        else if(b == 2 && f4 == 0)
                            printf("Alvo destruido! Escolha outro: ");
                        else if(b != 1 && b != 2)
                            printf("Invalido! Escolha 1 ou 2: ");
                        else
                            break;

                    } while(1);

                    if (a == 1 && b == 1) f3 += f1;
                    if (a == 1 && b == 2) f4 += f1;
                    if (a == 2 && b == 1) f3 += f2;
                    if (a == 2 && b == 2) f4 += f2;
                }
                else
                {
                    printf("Transferir de qual (1-2): ");
                    do {
                        scanf("%d", &a);

                        if (a == 1 && f1 <= 1)
                            printf("Essa Gousma nao pode dividir! Escolha outra: ");
                        else if (a == 2 && f2 <= 1)
                            printf("Essa Gousma nao pode dividir! Escolha outra: ");
                        else if (a != 1 && a != 2)
                            printf("Invalido! Escolha 1 ou 2: ");
                        else
                            break;

                    } while (1);

                    printf("Transferir para qual (1-2): ");
                    do {
                        scanf("%d", &b);
                        if((b != 1 && b != 2) || b == a)
                            printf("Invalido! Escolha outra diferente: ");
                    } while((b != 1 && b != 2) || b == a);

                    printf("Valor (min 1): ");
                    do {
                        scanf("%d", &valor);
                        if(valor < 1 || (a == 1 && valor >= f1) || (a == 2 && valor >= f2))
                            printf("Valor invalido! Digite novamente: ");
                    } while(valor < 1 || (a == 1 && valor >= f1) || (a == 2 && valor >= f2));

                    if (a == 1) { f1 -= valor; f2 += valor; }
                    else { f2 -= valor; f1 += valor; }
                }

                if (f3 > 5) { f3 = 0; printf("J2 G1 destruida!\n"); }
                if (f4 > 5) { f4 = 0; printf("J2 G2 destruida!\n"); }
            }
            else
            {
                if (op == 1)
                {
                    // ESCOLHER ATACANTE
                    printf("Escolha sua Gousma (1-2): ");
                    do {
                        scanf("%d", &a);

                        if(a == 1 && f3 == 0)
                            printf("Essa Gousma esta destruida! Escolha outra: ");
                        else if(a == 2 && f4 == 0)
                            printf("Essa Gousma esta destruida! Escolha outra: ");
                        else if(a != 1 && a != 2)
                            printf("Invalido! Escolha 1 ou 2: ");
                        else
                            break;

                    } while(1);

                    // ESCOLHER ALVO
                    printf("Escolha alvo inimigo (1-2): ");
                    do {
                        scanf("%d", &b);

                        if(b == 1 && f1 == 0)
                            printf("Alvo destruido! Escolha outro: ");
                        else if(b == 2 && f2 == 0)
                            printf("Alvo destruido! Escolha outro: ");
                        else if(b != 1 && b != 2)
                            printf("Invalido! Escolha 1 ou 2: ");
                        else
                            break;

                    } while(1);

                    if (a == 1 && b == 1) f1 += f3;
                    if (a == 1 && b == 2) f2 += f3;
                    if (a == 2 && b == 1) f1 += f4;
                    if (a == 2 && b == 2) f2 += f4;
                }
                else
                {
                    printf("Transferir de qual (1-2): ");
                    do {
                        scanf("%d", &a);

                        if (a == 1 && f3 <= 1)
                            printf("Essa Gousma nao pode dividir! Escolha outra: ");
                        else if (a == 2 && f4 <= 1)
                            printf("Essa Gousma nao pode dividir! Escolha outra: ");
                        else if (a != 1 && a != 2)
                            printf("Invalido! Escolha 1 ou 2: ");
                        else
                            break;

                    } while (1);

                    printf("Transferir para qual (1-2): ");
                    do {
                        scanf("%d", &b);
                        if((b != 1 && b != 2) || b == a)
                            printf("Invalido! Escolha outra diferente: ");
                    } while((b != 1 && b != 2) || b == a);

                    printf("Valor (min 1): ");
                    do {
                        scanf("%d", &valor);
                        if(valor < 1 || (a == 1 && valor >= f3) || (a == 2 && valor >= f4))
                            printf("Valor invalido! Digite novamente: ");
                    } while(valor < 1 || (a == 1 && valor >= f3) || (a == 2 && valor >= f4));

                    if (a == 1) { f3 -= valor; f4 += valor; }
                    else { f4 -= valor; f3 += valor; }
                }

                if (f1 > 5) { f1 = 0; printf("J1 G1 destruida!\n"); }
                if (f2 > 5) { f2 = 0; printf("J1 G2 destruida!\n"); }
            }

            if (f1 == 0 && f2 == 0)
            {
                printf("\nJogador 2 venceu!\n");
                break;
            }

            if (f3 == 0 && f4 == 0)
            {
                printf("\nJogador 1 venceu!\n");
                break;
            }

            turno = (turno == 1) ? 2 : 1;
        }

        printf("\nDeseja jogar novamente?\n");
        printf("1 = Sim | 0 = Lobby\n");
        scanf("%d", &opcao);

        while(opcao != 1 && opcao != 0)
				{
					
					printf("\nEscolha uma opcao valida!\n\n");
					printf("Deseja jogar novamente?\n");
    				printf("1 = Sim | 0 = Lobby\n");
    				scanf("%d", &opcao);
					
					
				}

    } while(opcao == 1);
}
        
        else if(jogo == 4)
        {
            printf("Saindo do jogo...\n");
        }
		
		
		
    }while(jogo != 4);

    return 0;
}