/*Billy Phan
Dynamic Student Grades Tracker
Practices Pointers and Memory Management
*/

/*Grade format
A - 90-100
B - 80-89
C - 70-79
D - 60-69
F - 0-59
*/


#include <stdio.h>
#include <stdlib.h>

//Struct that holds the name and grade of a student
struct Student {
    char name[50];
    int grade;
};



int main(){
//Prompt for number of students and store it in a variable
    int numStudents;
    printf("Enter the number of students: ");
    scanf("%d", &numStudents);


//Use malloc to allocate memory for the amount of students
struct Student *students = (struct Student *)malloc(numStudents * sizeof(struct Student));
if (students == NULL){
    printf("Memory allocation failed. Exiting program.\n");
    return 1;
}

//Loop that goes through each student 
//and prompts for their name and grade, storing the information in the allocated memory

for (int i = 0; i < numStudents; i++){
printf("Enter name:");
scanf("%s", students[i].name);

printf("\nEnter grades ");
scanf("%d", &students[i].grade);
 }

for (int i = 0; i < numStudents; i++){
   printf("Student %d: %s - %d\n", i+1, students[i].name, students[i].grade);
    
}

//Calculate and display the average grade of the class
int totalGrade = 0;
for (int i = 0; i < numStudents; i++){
    totalGrade += students[i].grade;
    
}

double averageGrade = (double)totalGrade / numStudents;
printf("Average grade: %.2f\n", averageGrade);


//Print hgihhest and lowest grade in the class
int highestGrade = students[0].grade;
int lowestGrade = students[0].grade;

for (int i = 1; i < numStudents; i++){
    if (students[i].grade > highestGrade){
        highestGrade = students[i].grade;
    }
    if (students[i].grade < lowestGrade){
        lowestGrade = students[i].grade;
    }
  
}
printf("Highest grade: %d\n", highestGrade);
printf("Lowest grade: %d\n", lowestGrade); 
free(students);
return 0;
}
