#include <stdio.h>

#define MAX 10          // maximum number of students
#define NAME_SIZE 100   // maximum name length


// Function prototypes
void parallelarrays(int n);
void arrayofStructures(int n);

// Structure to store a student's details
typedef struct {
	char name[NAME_SIZE];  // student name
	int id;                // student ID
	int score;             // student score
} student_t;

int main(void) {

	int n;  // number of students

	printf("Enter the number of students: ");
	scanf("%d", &n);
	if (n < 1 || n > MAX) {  // checking valid range
		printf("Invalid number of students\n");
		return 1;
	}
        parallelarrays(n);     // method 1
        arrayofStructures(n);  // method 2
	
	return 0;
}

// Method 1: 3 separate arrays
void parallelarrays(int n) {

	char names[MAX][NAME_SIZE];  // names
	int ids[MAX];                // IDs
	int scores[MAX];             // scores

	printf("\n--- Using Parallel Arrays ---\n");
	// Reading the details of each student
	for (int i = 0; i < n; i++) {
		printf("Student %d - Name: ", i + 1);
		scanf(" %99[^\n]", names[i]);  // reads name with spaces
		printf("Student %d - ID: ", i + 1);
	        scanf("%d", &ids[i]);
	        printf("Student %d - Score: ", i + 1);
		scanf("%d", &scores[i]);
	}

	// Find the student with the highest score
        int max_index = 0;  // assuming the 1st student has the highetst score
	for (int i = 0; i < n; i++) {
		if (scores[i] > scores[max_index]) {
			max_index = i;  // new highest student found
		}
	}
	// Same index used in all 3 arrays
	printf("%s(%d), Score: %d\n", names[max_index], ids[max_index], scores[max_index]);
}

// Method 2: 1 array of structures, each element holds 1 student
void arrayofStructures(int n) {

	student_t students[MAX];  // array of structures
	
	printf("\n--- Using an array of Structures --\n");
	for (int i = 0; i < n; i++) {
		printf("Student %d - Name: ", i + 1);
		scanf(" %99[^\n]", students[i].name);
		printf("Student %d - ID: ", i + 1);
		scanf("%d", &students[i].id);                  
	        printf("Student %d - Score: ", i + 1);
		scanf("%d", &students[i].score);
	}

        int max_index = 0;
        for (int i = 0; i < n; i++) {
		if (students[i].score > students[max_index].score) {
			max_index = i;
		}
	}
	// From 1 structure element
	printf("%s(%d), Score: %d\n", students[max_index].name, students[max_index].id, students[max_index].score);
}
