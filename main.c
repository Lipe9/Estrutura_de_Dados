#include <stdio.h>
#include <stdlib.h>
#include <string.h>


typedef struct {
    int NumeroConta;
    char Nome[100];
    float saldo;
} ContaBancaria;

void depositar(ContaBancaria *conta, double valor) {
    if (valor > 0) {
        conta->saldo += valor;
        printf("\n Deposito de R$ %.2f realizado!\n", valor);
    } else {
        printf("\n Deposito invalido!\n");
    }
}
void sacar(ContaBancaria *conta, double valor) {
    if (valor > 0 && valor <= conta->saldo) {
        conta->saldo -= valor;
        printf("\n Saque de R$ %.2f realizado!\n", valor);
    } else if (valor > conta->saldo) {
        printf("\n Saldo insuficiente!\n");
    } else {
        printf("\n Valor de saque invalido!\n");
    }
}
void exibirSaldo(ContaBancaria conta) {
    printf("\n < ------ Dados da Conta ------ > \n");
    printf("Titular: %s\n", conta.Nome);
    printf("Numero Conta: %d\n", conta.NumeroConta);
    printf("Saldo Atual: R$ %.2f\n", conta.saldo);
    printf(" < ---------------------------- > \n");
}
int main() {
    ContaBancaria minhaConta;
    int opcao;
    double valor;
    minhaConta.NumeroConta = 12345;
    strcpy(minhaConta.Nome, "Felipe");
    minhaConta.saldo = 1000.00;
    
    do {
        printf("\n < --- Sistema Bancario --- >\n");
        printf("1. Exibir Saldo\n");
        printf("2. Depositar\n");
        printf("3. Sacar\n");
        printf("4. Sair\n");
        printf("Escolha uma opcão: ");
        scanf("%d", &opcao);
        switch (opcao) {
            case 1:
                exibirSaldo(minhaConta);
                break;
            case 2:
                printf("Digite o valor do deposito: R$ ");
                scanf("%lf", &valor);
                depositar(&minhaConta, valor);
                break;
            case 3:
                printf("Digite o valor do saque: R$ ");
                scanf("%lf", &valor);
                sacar(&minhaConta, valor);
                break;
            case 4:
                printf("Saindo do sistema.\n");
                break;
            default:
                printf("Opcao invalida! Tente novamente.\n");
        }
    } while (opcao != 4);
    return 0;
}
