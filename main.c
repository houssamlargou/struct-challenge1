#include <stdio.h>

struct Personne {
    char nom[30];
    char prenom[30];
    int age;
};

int main() {
    struct Personne p;


    strcpy(p.nom, "Houssam");
    strcpy(p.prenom, "largou");
    p.age = 23;

    printf("Nom : %s\n", p.nom);
    printf("Prenom : %s\n", p.prenom);
    printf("Age : %d\n", p.age);

    return 0;
}
