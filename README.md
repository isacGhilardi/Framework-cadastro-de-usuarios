# Framework de Validação de Usuários

Sistema em C que implementa diferentes estruturas de dados para gerenciar usuários: Árvore Binária de Busca (BST), Tabela Hash e Grafo de relações.

## 📁 Estrutura do Projeto

```
projeto-tde/
├── main.c              # Programa principal com menu interativo
├── usuario.h/.c        # Estrutura e operações básicas do usuário
├── bst.h/.c            # Árvore Binária de Busca
├── hash.h/.c           # Tabela Hash
├── grafo.h/.c          # Grafo de relações entre usuários
├── utils.h/.c          # Funções auxiliares
├── Makefile            # Automação da compilação
└── README.md           # Este arquivo
```

##  Compilação e Execução

### Método 1: Makefile (Recomendado)
```bash
make              # Compila o projeto
make run          # Compila e executa
make clean        # Remove arquivos compilados
make debug        # Compila com debug
```

### Método 2: Comando Direto
```bash
gcc -o framework_usuarios main.c usuario.c bst.c hash.c grafo.c utils.c -Wall -std=c11
./framework_usuarios
```

## 💡 Funcionalidades

### Menu Principal
1. **Inserir usuário** - Adiciona um novo usuário em todas as estruturas
2. **Buscar usuário (BST)** - Busca na Árvore Binária de Busca
3. **Buscar usuário (Hash)** - Busca na Tabela Hash
4. **Listar usuários (BST)** - Mostra todos os usuários ordenados (in-order)
5. **Listar usuários (Hash)** - Mostra todos os usuários
6. **Remover usuário** - Remove de todas as estruturas
7. **Adicionar relação no grafo** - Cria conexão entre dois usuários
8. **Mostrar grafo de relações** - Visualiza todas as relações
9. **Mostrar informações no grafo** - Detalhes de um usuário específico
0. **Sair** - Encerra o programa

### Estruturas de Dados Implementadas

####  Árvore Binária de Busca (BST)
- Inserção, busca e remoção de usuários
- Listagem ordenada (in-order traversal)
- Complexidade: O(log n) média, O(n) pior caso

####  Tabela Hash
- Inserção e busca por ID usando hash simples
- Listagem de todos os elementos
- Tratamento de colisões por encadeamento
- Complexidade: O(1) média

####  Grafo de Relações
- Vértices representam usuários
- Arestas representam relações/colaborações
- Funcionalidades de adicionar/remover relações
- Visualização das conexões

##  Campos do Usuário
- **ID**: Identificador único numérico
- **Nome**: Nome completo do usuário
- **Email**: Endereço de email
- **Departamento**: Departamento da empresa

##  Tecnologias
- Linguagem C (padrão C11)
- Sem bibliotecas externas
- Gerenciamento manual de memória
- Estruturas de dados fundamentais

##  Como Usar

1. Compile o projeto com `make`
2. Execute com `./framework_usuarios`
3. Use o menu interativo para:
   - Cadastrar usuários
   - Buscar em diferentes estruturas
   - Criar relações entre usuários
   - Visualizar dados

## ️ Observações
- O sistema gerencia automaticamente a sincronização entre as estruturas
- Ao remover um usuário, ele é removido de todas as estruturas
- As relações no grafo são identificadas pelos IDs dos usuários
- O programa libera toda a memória alocada ao sair

##  Exemplos de Uso

```c
// Criar usuário
Usuario u = criarUsuario(1, "João Silva", "joao@empresa.com", "TI");

// Inserir na BST
arvore = inserirBST(arvore, u);

// Adicionar ao grafo
adicionarVertice(grafo, u);

// Criar relação
adicionarAresta(grafo, 0, 1); // Usuário 0 -> Usuário 1
```

Desenvolvido como exemplo de aplicação prática de estruturas de dados em C.