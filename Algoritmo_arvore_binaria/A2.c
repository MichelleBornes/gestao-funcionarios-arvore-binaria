/*A árvore binária de pesquisa será composta por nós que contêm 
as seguintes informações sobre o funcionário:

Matrícula: Um identificador único para cada funcionário.
Nome: O nome do funcionário.
Cargo: Cargo ou função desempenhada pelo funcionário.
Salário: Salário do funcionário.
Ponteiros:
left: Ponteiro para o filho esquerdo (se existir).
right: Ponteiro para o filho direito (se existir).


Operações do Sistema

Inserção de Funcionário: O sistema permitirá a inserção de um novo funcionário na árvore, 
baseado na matrícula do funcionário.
Atualização de Funcionário: O sistema permitirá a atualização dos dados de um funcionário existente.
Busca de Funcionário: O sistema permitirá buscar um funcionário pela matrícula.
Exibição de Funcionários: O sistema permitirá listar todos os funcionários cadastrados na árvore.*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

//Estrutura do nó Funcionário
typedef struct Funcionario{
	char matricula[7];
	char nome[100];
	char cargo[50];
	float salario;
	// ponteiros para filhos (árvore binária)
	struct Funcionario *left;
	struct Funcionario *right;
} Funcionario;

//Criar funcionário (novo nó)
struct Funcionario* criarFuncionario(char matricula[], char nome[], char cargo[], float salario) {
	// aloca memória para o novo nó
	struct Funcionario* novoFuncionario = (struct Funcionario*) malloc(sizeof(struct Funcionario));
	
	// copia os dados para o nó
	strcpy(novoFuncionario->matricula, matricula);
	strcpy(novoFuncionario->nome, nome);
	strcpy(novoFuncionario->cargo, cargo);
	novoFuncionario->salario = salario;
	
	// inicializa filhos como NULL
	novoFuncionario->left = novoFuncionario->right = NULL;
	
	return novoFuncionario;
}

//Inserir funcionário na arvore
Funcionario* inserir(Funcionario* raiz, char matricula[], char nome[], char cargo[], float salario) {
    // caso base: árvore vazia
	if (raiz == NULL) {
        return criarFuncionario(matricula, nome, cargo, salario);
	}
	// compara matrícula para decidir lado da árvore
    if (strcmp(matricula, raiz->matricula) < 0) {
        raiz->left = inserir(raiz->left, matricula, nome, cargo, salario);
    // vai para direita
    } else if (strcmp(matricula, raiz->matricula) > 0) {
        raiz->right = inserir(raiz->right, matricula, nome, cargo, salario);
    } else {
     	printf("Funcionario ja existe!\n");    	
	}
	
	return raiz;
	}
	
//Buscar funcionario por matricula
Funcionario* buscar(Funcionario* raiz, char matricula[]){
	// se não encontrou ou encontrou
	if (raiz == NULL || strcmp(raiz->matricula, matricula) == 0) {
        return raiz;
    }
    //busca na esquerda
    if (strcmp(matricula, raiz->matricula) < 0) {
        return buscar(raiz->left, matricula);
    //busca na direita
    } else {
        return buscar(raiz->right, matricula);
    }
}

//Atualizar Funcionario
void atualizar(Funcionario* raiz, char matricula[]){
	
	//procura funcinario
	Funcionario* f = buscar(raiz, matricula);
	
	if (f != NULL) {
        printf("Novo nome: ");
        fgets(f->nome, sizeof(f->nome), stdin);
        f->nome[strcspn(f->nome, "\n")] = '\0';

        printf("Novo cargo: ");
        fgets(f->cargo, sizeof(f->cargo), stdin);
        f->cargo[strcspn(f->cargo, "\n")] = '\0';

        printf("Novo salario: ");
        scanf("%f", &f->salario);
        while (getchar() != '\n'); //limpa buffer apos scanf

        printf("Atualizado com sucesso!\n");
    } else {
        printf("Funcionario nao encontrado!\n");
    }
	
}

//Listar funcionarios em ordem
void listar(Funcionario* raiz) {
    if (raiz != NULL) {
        listar(raiz->left); //percorre esquerda

		//imprime dados
        printf("\nMatricula: %s\n", raiz->matricula);
        printf("Nome: %s\n", raiz->nome);
        printf("Cargo: %s\n", raiz->cargo);
        printf("Salario: %.2f\n", raiz->salario);

		//percorre direita
        listar(raiz->right);
    }
}

// Função para ler string corretamente (sem bug de buffer)
void lerString(char *str, int tamanho) {
	//lê entrada
    fgets(str, tamanho, stdin);

	//se encomtrou '\n' remove
    if (strchr(str, '\n') != NULL) {
        str[strcspn(str, "\n")] = '\0';
    //senão, limpa buffer
    } else {
        while (getchar() != '\n');
    }
}

//Função principal
int main(){
	Funcionario* raiz = NULL;
	int opcao = 0;
	char matricula[7], nome[100], cargo[50];
	float salario;
	
	do{
		//menu
		printf("\n---------- Sistema de Cadastro de Funcionarios ------------\n");
		printf("1 - Inserir Funcionario\n");
		printf("2 - Atualizar Funcionario\n");
		printf("3 - Buscar Funcionario\n");
		printf("4 - Exibir Funcionarios\n");
		printf("0 - Sair do sistema\n");
		
		printf("\nEscolha uma opcao: ");
			scanf("%d", &opcao);
			while (getchar() != '\n');
		
		switch(opcao){
			
			case 1:
				
				printf("Matricula: ");
				lerString(matricula, sizeof(matricula));
				
				printf("Nome: ");
				lerString(nome, sizeof(nome));			
							
				printf("Cargo: ");
				fgets(cargo, sizeof(cargo), stdin);
				cargo[strcspn(cargo, "\n")] = '\0';
				
				printf("Salario: ");
				scanf("%f", &salario);
				while (getchar() != '\n');
				
				//insere na arovre
				raiz = inserir(raiz, matricula, nome, cargo, salario);
				break;
				
			case 2:
                printf("Matricula para atualizar: ");
                lerString(matricula, sizeof(matricula));

                atualizar(raiz, matricula);
                break;
				
			case 3:
				printf("Matricula para buscar: ");
                fgets(matricula, sizeof(matricula), stdin);
                matricula[strcspn(matricula, "\n")] = '\0';

                Funcionario* encontrado = buscar(raiz, matricula);

                if (encontrado != NULL) {
                    printf("\nEncontrado:\n");
                    printf("Nome: %s\n", encontrado->nome);
                    printf("Cargo: %s\n", encontrado->cargo);
                    printf("Salario: %.2f\n", encontrado->salario);
                } else {
                    printf("Nao encontrado!\n");
                }
				
				break;
			case 4:
				listar(raiz);
				break;
				
			case 0:
				printf("Saindo....");
				break;
				
			default:
				printf("Opcao invalida!");
				
				
		}
		
	}while(opcao != 0);
	
	return 0;
}



