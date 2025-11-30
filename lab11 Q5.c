#include<stdio.h>
#include<string.h>

struct Player{
    
    char playerName[20];
    int playerage;
    char position[20];
};

struct Team{

    char teamName[20];
    char teamSport[20];
    struct Player player;
};

void addTeam(struct Team teams[], int *teamcount, int *playercount){

    char choice;
    printf("Adding a new team\n");
    printf("Enter team name: ");
    scanf("%s", teams[*teamcount].teamName);
    printf("Enter team sport: \n");
    scanf("%s", teams[*teamcount].teamSport);

    printf("Do you want to add a player in the team? (Y/N)");
    scanf(" %c", &choice);

    if(choice == 'Y' || choice == 'y'){

        printf("\nAdding a new player\n");
        printf("Enter player's name: ");
        scanf("%s", teams[*teamcount].player.playerName);  
    
        printf("Enter player's age: ");
        scanf("%d", &teams[*teamcount].player.playerage);
    
        printf("Enter player's position: ");
        scanf("%s", teams[*teamcount].player.position);
        (*teamcount)++;
        (*playercount)++;

    }else{
        printf("Team added");
        (*teamcount)++;
    }   
}

void viewTeams(struct Team teams[], int *teamcount){
	
	for(i = 0; i < *teamcount; i++){
		
	}
}

int main(){

    struct Team teams[100];
    struct Player players[100];
    int teamcount = 0, playercount = 0;
    int choice;

    do{
        printf("Team and Player management system\n");
        printf("1. Add a team\n");
        printf("2. View teams\n");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            addTeam(teams, &teamcount, &playercount);
            break;
            
        case 2:
        	viewTeams()
        
        default:
            break;
        }
    }

    return 0;
}
