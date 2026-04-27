# Sistema de Gestão de Funcionários com Árvore Binária

Este projeto implementa um sistema de cadastro e gerenciamento de funcionários utilizando a linguagem C e a estrutura de dados **Árvore Binária de Busca (BST)**.

**Este código foi desenvolvido como parte de uma atividade avaliativa da disciplina de Estruturas de Dados Avançadas**, com o objetivo de aplicar conceitos teóricos na prática.
 
A aplicação permite armazenar, organizar e manipular dados de funcionários de forma eficiente, utilizando a matrícula como chave principal.

---

## Funcionalidades

* Inserção de funcionários
* Busca por matrícula
* Atualização de dados
* Listagem de funcionários (em ordem crescente)
* Tratamento de duplicidade (não permite matrículas repetidas)

---

## Estrutura de Dados Utilizada

A aplicação utiliza uma **Árvore Binária de Busca (BST)**, onde:

* Cada nó representa um funcionário
* A organização é feita com base na matrícula
* Elementos menores ficam à esquerda
* Elementos maiores ficam à direita

Essa estrutura permite operações eficientes de busca, inserção e ordenação.

---

## Estrutura do Funcionário

Cada funcionário contém:

* Matrícula (identificador único)
* Nome
* Cargo
* Salário
* Ponteiro para filho esquerdo
* Ponteiro para filho direito

---

## Tecnologias Utilizadas

* Linguagem C
* Estruturas de Dados
* Manipulação de memória (malloc)
* Entrada e saída padrão (stdio)

---

## Interface do Sistema

O sistema funciona via terminal com menu interativo:

```id="2kdl9s"
1 - Inserir Funcionário
2 - Atualizar Funcionário
3 - Buscar Funcionário
4 - Exibir Funcionários
0 - Sair
```

---

## Objetivo do Projeto

Este projeto foi desenvolvido com o objetivo de:

* Aplicar conceitos de árvores binárias de busca
* Praticar alocação dinâmica de memória
* Desenvolver lógica de programação em C
* Consolidar conhecimentos da disciplina de Estruturas de Dados Avançadas

---

## Autora

**Michelle Bornes**

---

## Contexto Acadêmico

Projeto desenvolvido como atividade avaliativa na disciplina de **Estruturas de Dados Avançadas** do curso de Ciência da Computação.
