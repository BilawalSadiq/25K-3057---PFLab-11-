#include<stdio.h>
#include<string.h>

struct movie{

    char title[50];
    char genre[50];
    char director[50];
    int year;
    float rating;
};

void addmovie(struct movie movies[], int *moviecount){

    printf("\nAdding movie number %d\n", *moviecount + 1);

    getchar(); 
    
    printf("Enter movie title: ");
    fgets(movies[*moviecount].title, 50, stdin);
    movies[*moviecount].title[strcspn(movies[*moviecount].title, "\n")] = 0;

    printf("Enter genre: ");
    fgets(movies[*moviecount].genre, 50, stdin);
    movies[*moviecount].genre[strcspn(movies[*moviecount].genre, "\n")] = 0;

    printf("Enter director name: ");
    fgets(movies[*moviecount].director, 50, stdin);
    movies[*moviecount].director[strcspn(movies[*moviecount].director, "\n")] = 0;

    printf("Enter release year: ");
    scanf("%d", &movies[*moviecount].year);
    getchar(); 

    printf("Enter rating: ");
    scanf("%f", &movies[*moviecount].rating);
    getchar();

    (*moviecount)++;
    printf("Movie added successfully!\n");
}

void searchbygenre(struct movie movies[], int moviecount){

    char searchGenre[50];
    int found = 0;

    printf("Enter genre to search: ");
    getchar();
    fgets(searchGenre, 50, stdin);
    searchGenre[strcspn(searchGenre, "\n")] = 0;

    printf("\nMovies in genre '%s':\n", searchGenre);
    
    for(int i = 0; i < moviecount; i++) {
        if(strcmp(movies[i].genre, searchGenre) == 0) {
            printf("\nMovie %d:\n", i + 1);
            printf("Title: %s\n", movies[i].title);
            printf("Director: %s\n", movies[i].director);
            printf("Year: %d\n", movies[i].year);
            printf("Rating: %.2f\n", movies[i].rating);
            found = 1;
        }
    }
    
    if(!found) {
        printf("No movies found in genre '%s'\n", searchGenre);
    }
}

void displayallmovies(struct movie movies[], int moviecount){

    if(moviecount > 0){
        for(int i = 0; i < moviecount; i++){

            printf("Displaying movie number %d\n", i+1);
            printf("Movie Title: %s\n", movies[i].title);
            printf("Movie Genre: %s\n", movies[i].genre);
            printf("Movie Director: %s\n", movies[i].director);
            printf("Release year: %d\n", movies[i].year);
            printf("Movie Rating: %.2f\n", movies[i].rating);
        }
    }else{
        printf("No movies to display\n");
    }
}


int main(){

    struct movie movies[100];
    int moviecount = 0, choice, index;

    do{

        printf("1. Add a movie\n");
        printf("2. Search movie by genre\n");
        printf("3. Display all movies\n");
        printf("4. Exit program\n");
        scanf("%d", &choice);

        switch(choice){

            case 1:
            addmovie(movies, &moviecount);
            break;

            case 2:
            searchbygenre(movies, moviecount);
            break;

            case 3:
            displayallmovies(movies, moviecount);
            break;

            case 4:
            printf("Exiting program..\n");
            break;

            default:
            printf("Invalid input\n");

        }

    }while(choice != 4);

    return 0;
}