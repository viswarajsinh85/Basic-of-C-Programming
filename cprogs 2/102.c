#include <stdio.h>
struct Game {
 char playerName[50];
 char teamName[50];
 int maxScore;
};
int main() {
 struct Game players[3];
 int i;
 
 for (i = 0; i < 3; i++) {
 printf("Enter details for Player %d:\n", i + 1);
 printf("Player Name: ");
 scanf("%s", players[i].playerName);
 printf("Team Name: ");
 scanf("%s", players[i].teamName);
 printf("Maximum Score: ");
 scanf("%d", &players[i].maxScore);
 printf("\n");
 }
 
 printf("Team-wise Player Details:\n");
 for (i = 0; i < 3; i++) {
 printf("Team Name: %s\n", players[i].teamName);
 printf("Player Name: %s\n", players[i].playerName);
 printf("Maximum Score: %d\n", players[i].maxScore);
Output
:
 printf("\n");
 }
 return 0;
}