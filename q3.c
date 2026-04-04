int main() {
    float ccons, cfabrica;
    float percentdist, percentimpostos;

    printf("Digite o preço de fábrica do produto: ");
    scanf("%f", &cfabrica);

    percentdist = 0.28 * cfabrica;
    percentimpostos = 0.45 * cfabrica;
    ccons = percentdist + percentimpostos + cfabrica;

    printf("O custo para o consumidor será de R$%.2f", ccons);
}