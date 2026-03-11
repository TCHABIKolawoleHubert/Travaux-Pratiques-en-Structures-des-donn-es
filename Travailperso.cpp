//Énoncé rappelé :
//Écrire un programme qui demande 5 nombres à l'utilisateur, les stocke dans un tableau, puis les affiche.

#include <stdio.h>

int main() {
    int nombres[5]; // Déclaration d'un tableau de 5 entiers
    int i;

    // Lecture des 5 nombres
    printf("Entrez 5 nombres :\n");
    for (i = 0; i < 5; i++) {
        printf("Nombre %d : ", i + 1);
        scanf("%d", &nombres[i]);
    }

    // Affichage des nombres
    printf("\nLes nombres saisis sont : ");
    for (i = 0; i < 5; i++) {
        printf("%d ", nombres[i]);
    }

    return 0;
}
//Explication :

//On déclare un tableau nombres[5] pour stocker 5 entiers.

//Une boucle for permet de remplir le tableau avec les entrées de l'utilisateur.

//Une seconde boucle for affiche les valeurs stockées.

 //Liste Chaînée Simple
//Énoncé rappelé :
//Créer une liste chaînée où chaque nœud contient un entier. Ajouter des fonctions pour insérer un élément et afficher la liste.


#include <stdio.h>
#include <stdlib.h>

// Définition de la structure d'un nœud
struct Node {
    int data;
    struct Node* next;
};

// Fonction pour insérer un élément à la fin de la liste
void insertAtEnd(struct Node** head, int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->next = NULL;

    if (*head == NULL) {
        *head = newNode;
        return;
    }

    struct Node* temp = *head;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = newNode;
}

// Fonction pour afficher la liste chaînée
void displayList(struct Node* head) {
    struct Node* temp = head;
    printf("Liste chaînée : ");
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main() {
    struct Node* head = NULL; // Déclaration d'une liste vide

    // Ajout de quelques éléments
    insertAtEnd(&head, 10);
    insertAtEnd(&head, 20);
    insertAtEnd(&head, 30);

    // Affichage de la liste
    displayList(head);

    return 0;
}
//Explication :

//La structure Node contient une valeur et un pointeur vers le nœud suivant.

//insertAtEnd() ajoute un élément à la fin de la liste.

//displayList() parcourt la liste et affiche les valeurs.

//Dans main(), on crée une liste vide, on ajoute 3 valeurs et on l'affiche.

//Pile (Stack)
//Énoncé rappelé :
//Implémente une pile avec push(), pop(), et display().


#include <stdio.h>
#define MAX 5

int stack[MAX];
int top = -1;

// Fonction pour empiler (push)
void push(int value) {
    if (top == MAX - 1) {
        printf("Pile pleine ! Impossible d'empiler %d\n", value);
        return;
    }
    stack[++top] = value;
}

// Fonction pour dépiler (pop)
void pop() {
    if (top == -1) {
        printf("Pile vide ! Rien à dépiler.\n");
        return;
    }
    printf("Élément dépilé : %d\n", stack[top--]);
}

// Fonction pour afficher la pile
void display() {
    if (top == -1) {
        printf("Pile vide.\n");
        return;
    }
    printf("Pile actuelle : ");
    for (int i = top; i >= 0; i--) {
        printf("%d ", stack[i]);
    }
    printf("\n");
}

int main() {
    push(10);
    push(20);
    push(30);
    display();  // Affiche la pile
    pop();      // Dépile un élément
    display();  // Affiche après dépilement

    return 0;
}
//Explication :

//push() ajoute un élément si la pile n'est pas pleine.

//pop() retire le dernier élément si la pile n'est pas vide.

//display() affiche les éléments de la pile.

//La pile suit la règle LIFO (Last In, First Out).

//File (Queue)
//Énoncé rappelé :
//Implémente une file (FIFO) avec enqueue(), dequeue(), et display().

#include <stdio.h>
#define MAX 5

int queue[MAX];
int front = -1, rear = -1;

// Fonction pour ajouter un élément (enqueue)
void enqueue(int value) {
    if (rear == MAX - 1) {
        printf("File pleine ! Impossible d'ajouter %d\n", value);
        return;
    }
    if (front == -1) front = 0;
    queue[++rear] = value;
}

// Fonction pour retirer un élément (dequeue)
void dequeue() {
    if (front == -1 || front > rear) {
        printf("File vide ! Rien à retirer.\n");
        return;
    }
    printf("Élément retiré : %d\n", queue[front++]);
}

// Fonction pour afficher la file
void display() {
    if (front == -1 || front > rear) {
        printf("File vide.\n");
        return;
    }
    printf("File actuelle : ");
    for (int i = front; i <= rear; i++) {
        printf("%d ", queue[i]);
    }
    printf("\n");
}

int main() {
    enqueue(10);
    enqueue(20);
    enqueue(30);
    display();  // Affiche la file
    dequeue();  // Retire un élément
    display();  // Affiche après retrait

    return 0;
}
//Explication :

//enqueue() ajoute un élément à la fin si la file n'est pas pleine.

//dequeue() retire l'élément en premier dans la file.

//display() affiche les éléments.

//La file suit la règle FIFO (First In, First Out).


//Écrire un programme qui demande 5 nombres à l'utilisateur, les stocke dans un tableau, puis affiche la somme

#include <stdio.h>

int main() {
    int nombres[5]; // Déclaration du tableau
    int i, somme = 0; // Initialisation de la somme à 0

    // Lecture des 5 nombres
    printf("Entrez 5 nombres :\n");
    for (i = 0; i < 5; i++) {
        printf("Nombre %d : ", i + 1);
        scanf("%d", &nombres[i]);
    }

    // Calcul de la somme
    for (i = 0; i < 5; i++) {
        somme += nombres[i];
    }

    // Affichage de la somme
    printf("\nLa somme des nombres saisis est : %d\n", somme);

    return 0;
}

//Explication :


//nombres[5] : Tableau pour stocker les 5 nombres.

//somme = 0 : Variable pour stocker la somme des nombres.

//i : Variable de boucle.

//Lecture des valeurs dans le tableau :

//Une boucle for permet à l'utilisateur d'entrer 5 nombres.

//Calcul de la somme :

//Une autre boucle for additionne tous les éléments du tableau.

//Affichage du résultat :

//La somme est affichée avec printf().


