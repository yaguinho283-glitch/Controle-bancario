https://github.com/yaguinho283-glitch/Controle-bancario

# Sistema de Controle Bancário em C

Projeto acadêmico desenvolvido em linguagem C para a disciplina de Estrutura de Dados da UniCV. O sistema permite realizar o gerenciamento de contas bancárias e suas respectivas movimentações, utilizando estruturas de dados dinâmicas e armazenamento em arquivos.

## Objetivo do projeto

Desenvolver um sistema de controle bancário em C, aplicando conceitos de programação estruturada, modularização, alocação dinâmica de memória, listas encadeadas e manipulação de arquivos.

## Funcionalidades

### 1. Gerenciamento de contas bancárias
- Cadastrar novas contas bancárias.
- Consultar contas cadastradas.
- Alterar informações de uma conta.
- Exibir os dados das contas.
- Buscar uma conta pelo código.
- Remover contas, conforme as opções disponíveis no sistema.

### 2. Movimentações bancárias
- Realizar movimentações de crédito.
- Realizar movimentações de débito.
- Consultar o histórico de movimentações de uma conta.
- Registrar a data, o favorecido, o tipo e o valor da movimentação.
- Atualizar o saldo da conta após cada movimentação.

### 3. Transferências bancárias
- Transferir valores entre contas cadastradas.
- Registrar o débito na conta de origem.
- Registrar o crédito na conta de destino.
- Atualizar os saldos das duas contas.
- Verificar as contas envolvidas e as condições da transferência.

### 4. Armazenamento de dados
- Salvar as informações das contas em arquivo.
- Salvar as movimentações bancárias em arquivo.
- Recuperar os dados armazenados ao iniciar o sistema.

## Tecnologias e ferramentas

- **Linguagem:** C
- **Compilador:** GCC
- **Editor de código:** Visual Studio Code
- **Controle de versão:** Git e GitHub
- **Armazenamento:** Arquivos binários (`.dat`)

## Estruturas de dados utilizadas

O projeto utiliza listas encadeadas para organizar os registros em memória.

### Lista duplamente encadeada — Contas

A lista de contas utiliza ponteiros para o elemento anterior e o próximo elemento, permitindo percorrer os registros nas duas direções.

Cada conta possui informações como:
- Código da conta.
- Banco.
- Agência.
- Número da conta.
- Tipo da conta.
- Saldo.
- Limite.
- Status.

### Lista simplesmente encadeada — Movimentações

A lista de movimentações utiliza um ponteiro para o próximo elemento, organizando o histórico de cada conta.

Cada movimentação armazena:
- Número sequencial.
- Código da conta.
- Data da movimentação.
- Favorecido.
- Tipo da movimentação.
- Valor movimentado.
- Saldo após a movimentação.

## Organização dos arquivos

O projeto foi desenvolvido de maneira modular, separando as funções em diferentes arquivos `.c` e centralizando as estruturas e declarações no arquivo `funcoes.h`.

Principais arquivos:

    Arquivo               Responsabilidade 

| `principal.c`         Inicialização do sistema 
| `funcoes.h`       Estruturas, declarações e protótipos 
| `menuPrincipal.c`       Menu principal 
| `menuMov.c`           Menu de movimentações 
| `gotoxy.c`        Posicionamento do cursor no console 
| `tela.c`          Elementos visuais das telas 
| `telaBancaria.c`      Interface bancária 
| `telaCliente.c`      Interface de clientes 
| `gravarConta.c`      Gravação dos dados das contas 
| `leituraConta.c`     Leitura das contas armazenadas 
| `gravarMov.c`      Gravação das movimentações 
| `leituraMov.c`    Leitura das movimentações armazenadas 
| `buscarConta.c`          Busca de contas 
| `consultarConta.c`     Consulta de contas 
| `consultarMov.c`       Consulta de movimentações 
| `debitoCredito.c`    Operações de débito e crédito 
| `transferir.c`      Transferências entre contas 

As demais funções auxiliares também estão separadas em seus respectivos arquivos `.c`.

## Arquivos de armazenamento

O sistema utiliza arquivos binários para manter os dados salvos entre as execuções.

- `Contas.dat`: armazena os registros das contas bancárias.
- `Movimentacao.dat`: armazena os registros das movimentações.

Esses arquivos são utilizados para recuperar as informações quando o programa é iniciado novamente.

## Como executar o projeto

### Pré-requisitos

- GCC instalado e configurado no PATH.
- Visual Studio Code ou outro editor de código.
- Terminal CMD ou equivalente.

### Compilação

Abra o terminal na pasta do projeto e execute:

```bash
gcc *.c -o principal.exe
```

### Execução

Após compilar, execute:

```bash
.\principal.exe
```

Para compilar e abrir o programa em uma nova janela do CMD, também é possível utilizar:

```bash
gcc *.c -o principal.exe && start "" cmd /k principal.exe
```

## Testes realizados

Foram realizados testes práticos para verificar o funcionamento das contas e movimentações bancárias.

Entre os cenários utilizados estão:

- Cadastro de diferentes contas bancárias.
- Operações de crédito e débito.
- Atualização dos saldos após as movimentações.
- Transferências entre contas.
- Consulta dos históricos de movimentações.
- Verificação dos valores movimentados e dos saldos apresentados.

Também é importante verificar o comportamento do sistema em situações inválidas, como contas inexistentes, transferências para a própria conta e valores acima do limite permitido.

## Considerações finais

O desenvolvimento deste projeto possibilitou aplicar na prática conceitos fundamentais da linguagem C e da disciplina de Estrutura de Dados.

Durante a implementação, foram trabalhados conceitos como listas encadeadas, ponteiros, estruturas, alocação dinâmica de memória, modularização e manipulação de arquivos.

O sistema reúne operações de gerenciamento de contas e movimentações bancárias em uma aplicação organizada em módulos, permitindo exercitar a construção de um projeto completo em linguagem C.

---

**Projeto acadêmico — UniCV**  
**Disciplina:** Estrutura de Dados  
**Linguagem:** C
