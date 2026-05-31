#include <stdio.h>

int main() {
    int a1, a2, a3;
    int ativo1 = 1, ativo2 = 1, ativo3 = 1;
    int n, i;

    if (scanf("%d %d %d", &a1, &a2, &a3) != 3) return 0;
    if (scanf("%d", &n) != 1) return 0;

    for (i = 0; i < n; i++) {
        int op;
        scanf("%d", &op);

        if (op == 1) {
            int idx, novo_conteudo;
            scanf("%d %d", &idx, &novo_conteudo);

            if (idx == 1 && ativo1) {
                int *p = &a1;
                *p = novo_conteudo;
            } else if (idx == 2 && ativo2) {
                int *p = &a2;
                *p = novo_conteudo;
            } else if (idx == 3 && ativo3) {
                int *p = &a3;
                *p = novo_conteudo;
            }
        } 
        else if (op == 2) {
            int idx;
            scanf("%d", &idx);

            if (idx == 1 && ativo1) {
                int *p = &ativo1;
                *p = 0;
            } else if (idx == 2 && ativo2) {
                int *p = &ativo2;
                *p = 0;
            } else if (idx == 3 && ativo3) {
                int *p = &ativo3;
                *p = 0;
            }
        } 
        else if (op == 3) {
            int idx1, idx2;
            scanf("%d %d", &idx1, &idx2);

            int *p1 = 0, *p2 = 0;
            int *valido1 = 0, *valido2 = 0;

            if (idx1 == 1) { p1 = &a1; valido1 = &ativo1; }
            else if (idx1 == 2) { p1 = &a2; valido1 = &ativo2; }
            else if (idx1 == 3) { p1 = &a3; valido1 = &ativo3; }

            if (idx2 == 1) { p2 = &a1; valido2 = &ativo1; }
            else if (idx2 == 2) { p2 = &a2; valido2 = &ativo2; }
            else if (idx2 == 3) { p2 = &a3; valido2 = &ativo3; }

            if (p1 != 0 && p2 != 0 && *valido1 && *valido2) {
                int temp = *p1;
                *p1 = *p2;
                *p2 = temp;
            }
        }
    }

    if (ativo1) printf("%d ", a1); else printf("NULL ");
    if (ativo2) printf("%d ", a2); else printf("NULL ");
    if (ativo3) printf("%d\n", a3); else printf("NULL\n");

    return 0;
}