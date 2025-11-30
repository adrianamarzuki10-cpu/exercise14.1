#include <stdio.h>
#include <string.h>


#define MAX_STUDENTS 999 
#define ID_LEN 15 
#define NAME_LEN 50
#define FILENAME "student_data.txt"


char matric_array[MAX_STUDENTS][ID_LEN];
char name_array[MAX_STUDENTS][NAME_LEN];
int score_array[MAX_STUDENTS];
int student_count = 0; 


void read_input();
void write_file();

int main() {
    printf("--- Student Data Entry Program ---\n");
    
 
    read_input();
    
    if (student_count == 0) {
        printf("\nNo student data entered. Exiting.\n");
        return 0;
    }
    
    printf("\nSuccessfully read %d student records.\n", student_count);
    
 
    write_file();
    
    printf("Data written to file: %s\n", FILENAME);
    printf("Program complete.\n");
    return 0;
}

void read_input() {
    char temp_matric[ID_LEN];
    char temp_name[NAME_LEN];
    int temp_score;

    printf("Enter student data (Matric | Name | Score).\n");
    printf("Enter '0' for Matric Number to stop input.\n");

    for (int i = 0; i < MAX_STUDENTS; i++) {
        printf("\nStudent %d:\n", i + 1);
        
      
        printf("Matric Number: ");
        scanf("%s", temp_matric);
        
       
        if (strcmp(temp_matric, "0") == 0) {
            break;
        }
        
   
        printf("Name: ");
     
        if (scanf(" %[^\n]", temp_name) != 1) { 
      
             break;
        }

    
        printf("Score: ");
        if (scanf("%d", &temp_score) != 1) {
            printf("Invalid score input.\n");
            break;
        }
        
  
        strcpy(matric_array[i], temp_matric);
        strcpy(name_array[i], temp_name);
        score_array[i] = temp_score;
        student_count++;
    }
}



void write_file() {
    FILE *fp;

    fp = fopen(FILENAME, "w"); 

    if (fp == NULL) {
        printf("ERROR: Could not open file %s for writing.\n", FILENAME);
        return;
    }


    fprintf(fp, "--- Student Data Records ---\n");
    fprintf(fp, "Total Students: %d\n", student_count);
    fprintf(fp, "--------------------------------------------------------\n");
    fprintf(fp, "Matric No.\tName\t\tScore\n");
    fprintf(fp, "--------------------------------------------------------\n");


    for (int i = 0; i < student_count; i++) {
        fprintf(fp, "%s\t\t%s\t\t%d\n", 
                matric_array[i], 
                name_array[i], 
                score_array[i]);
    }

    fclose(fp); 
}