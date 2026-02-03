#include <stdio.h>
int completa(int i,int j){
    return 1;
};
int principal(int i,int j){
    return (i==j);
};
int superior(int i,int j){
    return (i<j);
};
int inferior(int i,int j){
    return (i>j);
};
void printar(int matriz[3][3],int (*op)(int, int)){
    printf("\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; ++j) {
            if (op(i,j)){
                printf("%d ",matriz[i][j]);
            } else {
                printf("-  ");
            };
        }
        printf("\n");
    }
    printf("\n");
}
int main()
{
    int oie, matriz[3][3] = {{63,42,21},{72,88,33},{47,33,82}};
    while (1) {
        printf("Menu de exibicao\n1-Matriz completa\n2-Diagonal principal\n3-Triangulo superior\n4-Triangulo inferior\n");
        scanf("%d",&oie);
        getchar();
        switch (oie) {
        case 1:
            printar(matriz,completa);
            break;
        case 2:
            printar(matriz,principal);
            break;
        case 3:
            printar(matriz,superior);
            break;
        case 4:
            printar(matriz,inferior);
            break;
        default:
            printf("não é um numero valido, animal");
            break;
        }
    }
    return 0;
}
