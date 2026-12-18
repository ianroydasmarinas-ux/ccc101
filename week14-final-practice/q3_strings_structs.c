/* Name: Ian Roy R. Dasmariñas
   section: CCC101, B162*/

#include <stdio.h>
#include <string.h>

struct Student {
    char name[30];
    int score;
};

int main(void)
{
    struct Student list[3] = {{"Ana Reyes", 88}, {"Ben Cruz", 92}, {"Carla Dizon", 79}};
    char searchName[30];
    int topIndex = 0, found = 0, i;

    for (i = 0; i < 3; i++) {
        printf("%d. %s (%d letters) - %d\n", i + 1, list[i].name,
               (int)strlen(list[i].name), list[i].score);
        if (list[i].score > list[topIndex].score) topIndex = i;
    }
    printf("Top scorer: %s with %d\n", list[topIndex].name, list[topIndex].score);

    printf("Enter a name to search: ");
    fgets(searchName, sizeof(searchName), stdin);
    searchName[strcspn(searchName, "\n")] = '\0';

    for (i = 0; i < 3; i++)
        if (strcmp(searchName, list[i].name) == 0) {
            printf("%s is on the list, score %d\n", list[i].name, list[i].score);
            found = 1;
        }
    if (!found) printf("not found\n");
    return 0;
}