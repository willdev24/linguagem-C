#include <stdio.h>
#include <math.h>
#include <string.h>


int verificarLetra(char estado, char letra[], int tamanhoArray){//FUNÇÃO PARA VERIFICAR SE A LETRA INSERIDA É VALIDA
    for(int i = 0; i < tamanhoArray; i++){
        if(estado == letra[i]){
            return 1; // Letra válida
        };
    };
    return 0; // Letra inválida
}


struct dadosCartas{  //ESTRUTURA DAS CARTAS
    char ESTADO ;
    char CODGO[20]; 
    char cidade[20];
    int POPULACAO ; 
    float AREA ;
    float PIB;
    int turistas;
    float den_Pop; 
    float pib_percapita;
    
};


int main(){//INICIO DO PROGRAMA

    //DECLARAÇÃO DAS VARIÁVEIS
    char estado;
    char codgoDacarta[20];
    char cidade[20];
    int populacao ; // quantidade de habitantes
    float areaKM; //tamanho da cidade em KM²
    float pib;
    int pontosTuristicos; //quantidade de pontos turisticos
    float den_Pop; //densidade populacional
    float pib_percapita; //pib per capita

    //VETOR COM AS LETRAS VALIDAS
    char letra[9] ={'A','B','C','D','E','F','G','H'};
    int caminho;
    struct dadosCartas carta[2]; //VETOR DE ESTRUTURAS PARA ARMAZENAR DUAS CARTAS
    
    
    
    printf("_____________CARTAS DO SUPER TUNFO__________\n");//TITULO DO PROGRAMA

    for(int i = 0; i < 2; i++) {    //NECESSARIO PARA INSERIR DUAS CARTAS    

      printf("Insira uma letra de 'A' a 'H' (representando um dos oito estados)\n");
      printf(">>> \n");
      scanf(" %c", &estado);  
      caminho = verificarLetra(estado, letra, 9); //VERIFICA SE A LETRA INSERIDA É VALIDA

      
      if(caminho == 0){      //SE LETRA FOR INVALIDA; UM ERRO E PEÇO PARA INSERIR NOVAMENTE
          printf("ERRO!!!!  >>>LETRA FORA DO QUADRO DISPONIVEL<<< \n");
          do{   
            printf("Insira uma letra de 'A' a 'H' ()\n"); 
            scanf(" %c", &estado);

          }while(verificarLetra(estado, letra, 9) == 0); //REPETE ENQUANTO A LETRA FOR INVALIDA
                    
         };
            
            printf("Podemos prosseguir!!!!!\n");

            //COLETA DAS INFORMAÇÕES DA CARTA
            printf("Insira o CODIGO DA CARTA: \n");
            scanf("%s", codgoDacarta);
            strcpy(carta[i].CODGO, codgoDacarta);
            

            printf("Insira a CIDADE: \n");
            scanf("%s", cidade);
            strcpy(carta[i].cidade, cidade);
            

            printf("Insira a POPULAÇÃO: \n");
            scanf("%d", &populacao);
            carta[i].POPULACAO = populacao;
            

            printf("Insira a ÁREA EM KM²: \n");
            scanf("%f", &areaKM);
            carta[i].AREA = areaKM;

            printf("Insira o PIB: \n");
            scanf("%f", &pib);
            carta[i].PIB= pib;

            printf("Insira a QUANTIDADE DE PONTOS TURISTICOS: \n");
            scanf("%d", &pontosTuristicos);          
            carta[i].turistas = pontosTuristicos;
            
            carta[i].ESTADO = estado;



    carta[i].den_Pop = carta[i].POPULACAO / carta[i].AREA; //CÁLCULO DA DENSIDADE POPULACIONAL
    carta[i].pib_percapita = (carta[i].PIB * 1000000000) / carta[i].POPULACAO; //CÁLCULO DO PIB PER CAPITA


        printf("Carta %d cadastrada com sucesso!\n", i + 1);


        }

printf("Resumo das Cartas Cadastradas:\n");
for(int i = 0; i < 2; i++) {        
    printf("Carta %d:\n", i + 1);
    printf("Estado: %c\n", carta[i].ESTADO);
    printf("Código: %s\n", carta[i].CODGO);
    printf("Cidade: %s\n", carta[i].cidade);
    printf("População: %d\n",carta[i].POPULACAO);
    printf("Área (km²): %.2f Km²\n", carta[i].AREA);
    printf("PIB: %.2f BILHOES DE REAIS\n ", carta[i].PIB);
    printf("Pontos Turísticos: %d\n", carta[i].turistas);
    printf("Densidade Populacional: %.2f habitantes/km²\n", carta[i].den_Pop);
    printf("PIB per capita: %.2f Reais\n", carta[i].pib_percapita); 
    printf("-------------------------\n");
}   

return 0;
}



