include <stdio.h>
int main (){

    char name [15];
    char college [40];
    int age;
    float marks;

    printf ("Enter your name: ");
    scanf ("[A-Za-z]", &name);
    printf ("Enter your college: ");
    scanf ("[A-Za-z]", college);
    printf ("Enter your age: ");
    scanf ("%d", &age);
    printf ("Enter your marks: ");
    scanf ("%f", &marks);

    printf ("\nName: %s\nCollege: %s\nAge: %d\nMarks: %.2f\n", name, college, age, marks);
    return 0;   
}