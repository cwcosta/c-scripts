int main() {
    int ano, mes, dia, tudo;


    printf("Há quantos anos você nasceu?");
    scanf("%i", &ano);

    printf("Em que mês você nasceu?");
        scanf("%i", &mes);

    printf("Que dia você nasceu?");
        scanf("%i", &dia);

    tudo = (ano * 365) + ((mes - 1) * 30) + (dia);
    printf("Você nasceu a %i dias.", tudo);

}