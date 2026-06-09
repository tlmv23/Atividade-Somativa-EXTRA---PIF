#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int id;
    float preco;
} Produto;

void aplicar_desconto(Produto *prod, float percentual_desconto) {
    if (prod != NULL) {
        prod->preco = prod->preco * (1.0f - (percentual_desconto / 100.0f));
    }
}

void imprimir_produtos(Produto *ptr, int quantidade) {
    printf("\n--- RELATORIO DE PRODUTOS ---\n");
    for (int i = 0; i < quantidade; i++) {
        printf("Produto ID: %d | Preco: R$ %.2f\n", (ptr + i)->id, (ptr + i)->preco);
    }
}

int main() {
    printf("=== DEMONSTRACAO DAS ATIVIDADES DE PONTEIROS ===\n");

    float preco_avulso = 100.0f;
    float *ptr_preco = &preco_avulso;
    
    *ptr_preco = *ptr_preco * 1.10f; 
    printf("[Atividade 1] Preco original modificado via ponteiro (com 10%% de aumento): R$ %.2f\n", preco_avulso);


    int n;
    printf("\n[Atividade 5] Quantos produtos deseja cadastrar no estoque? ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Quantidade invalida.\n");
        return 1;
    }

    Produto *estoque = (Produto *) malloc(n * sizeof(Produto));
    if (estoque == NULL) {
        printf("Erro de alocacao de memoria.\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        printf("\nCadastro do Produto %d:\n", i + 1);
        printf("Digite o ID (inteiro): ");
        scanf("%d", &(estoque + i)->id);
        printf("Digite o Preco (float): ");
        scanf("%f", &(estoque + i)->preco);
    }

    printf("\nEstoque inicial cadastrado:");
    imprimir_produtos(estoque, n);

    if (n > 0) {
        printf("\n[Atividade 2 & 3] Aplicando 15%% de desconto no primeiro produto (ID: %d)...", estoque->id);
        aplicar_desconto(estoque, 15.0f); 
    }

    imprimir_produtos(estoque, n);
    free(estoque);
    estoque = NULL;

    printf("\nMemoria liberada com sucesso. Sistema encerrado.\n");
    return 0;
}