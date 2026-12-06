#include <stdio.h>

int main(void) {
    int prodadeni[] = {12, 18, 35, 42, 16};
    double cena[] = {1450.00, 320.00, 45.00, 28.00, 95.00};
    const char *produkti[] = {
        "Лаптоп", "Монитор", "Клавиатура", "Мишка", "Слушалки"
    };
    double obsht_prihod = 0.0;
    int obshto_broiki = 0;

    printf("СПРАВКА ЗА ПРОДАЖБИТЕ\\n");
    printf("---------------------------------------------\\n");

    for (int i = 0; i < 5; i++) {
        double prihod = prodadeni[i] * cena[i];
        printf("%-12s %4d бр.  %10.2f лв.\\n",
               produkti[i], prodadeni[i], prihod);
        obsht_prihod += prihod;
        obshto_broiki += prodadeni[i];
    }

    printf("---------------------------------------------\\n");
    printf("Общо продадени бройки: %d\\n", obshto_broiki);
    printf("Общ приход: %.2f лв.\\n", obsht_prihod);
    return 0;
}