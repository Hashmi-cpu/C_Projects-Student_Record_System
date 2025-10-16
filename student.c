#include <stdio.h>

struct Student {
    int id;
    char name[50];
    float marks;
};

int main() {
    struct Student s;
    FILE *fptr;

    fptr = fopen("student.txt", "a");
    if (fptr == NULL) {
        printf("Error opening file!");
        return 1;
    }

    printf("Enter Student ID: ");
    scanf("%d", &s.id);
    printf("Enter Student Name: ");
    scanf("%s", s.name);
    printf("Enter Marks: ");
    scanf("%f", &s.marks);

    fprintf(fptr, "ID: %d, Name: %s, Marks: %.2f\n", s.id, s.name, s.marks);
    fclose(fptr);

    printf("Record saved successfully!\n");
    return 0;
}
