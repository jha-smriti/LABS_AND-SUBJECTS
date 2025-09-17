#include <stdio.h>
#include<string.h>
struct dob {
    int day;
    int month;
    int year;
};

struct student_info {
    int roll_no;
    char name[50];
    float CGPA;
    struct dob age;
};

void printStudentInfoByValue(struct student_info student) {
    printf("\nPrinting using call-by-value:\n");
    printf("Roll No: %d\n", student.roll_no);
    printf("Name: %s\n", student.name);
    printf("CGPA: %.2f\n", student.CGPA);
    printf("Date of Birth: %02d-%02d-%04d\n", student.age.day, student.age.month, student.age.year);
}

void printStudentInfoByAddress(struct student_info *student) {
    printf("\nPrinting using call-by-address:\n");
    printf("Roll No: %d\n", student->roll_no);
    printf("Name: %s\n", student->name);
    printf("CGPA: %.2f\n", student->CGPA);
    printf("Date of Birth: %02d-%02d-%04d\n", student->age.day, student->age.month, student->age.year);
}

int main() {
    struct student_info student;

    // Input student details from user
    printf("Enter Roll No: ");
    scanf("%d", &student.roll_no);
    
    printf("Enter Name: ");
    // To consume the newline character left by previous scanf
    getchar();
    fgets(student.name, sizeof(student.name), stdin);
    // Remove newline character if present
    size_t length = strlen(student.name);
    if (length > 0 && student.name[length - 1] == '\n') {
        student.name[length - 1] = '\0';
    }
    
    printf("Enter CGPA: ");
    scanf("%f", &student.CGPA);
    
    printf("Enter Date of Birth (dd mm yyyy): ");
    scanf("%d %d %d", &student.age.day, &student.age.month, &student.age.year);

    // Print student information
    printStudentInfoByValue(student);
    printStudentInfoByAddress(&student);

    return 0;
}


// #include <stdio.h>
// #include<string.h>

// struct dob {
//   int day;
//   int month;
//   int year;
// };

// struct student_info {
//   int roll_no;
//   char name[50];
//   float CGPA;
//   struct dob age;
// };

// void printStudentInfoByValue(struct student_info student) {
//   printf("Roll No: %d\n", student.roll_no);
//   printf("Name: %s\n", student.name);
//   printf("CGPA: %.2f\n", student.CGPA);
//   printf("Age: %d/%d/%d\n", student.age.day, student.age.month, student.age.year);
// }

// void printStudentInfoByAddress(struct student_info* student) {
//   printf("Roll No: %d\n", student->roll_no);
//   printf("Name: %s\n", student->name);
//   printf("CGPA: %.2f\n", student->CGPA);
//   printf("Age: %d/%d/%d\n", student->age.day, student->age.month, student->age.year);
// }

// int main() {
//   struct student_info student1;
//   struct student_info student2;

//   // Assign values to members of student1
//   student1.roll_no = 1;
//   strcpy(student1.name, "John Doe");
//   student1.CGPA = 3.8;
//   student1.age.day = 10;
//   student1.age.month = 5;
//   student1.age.year = 2000;

//   // Assign values to members of student2
//   student2.roll_no = 2;
//   strcpy(student2.name, "Jane Smith");
//   student2.CGPA = 3.9;
//   student2.age.day = 15;
//   student2.age.month = 8;
//   student2.age.year = 1999;

//   // Print student1 info using call-by-value
//   printf("Student 1 Info (Call-by-Value):\n");
//   printStudentInfoByValue(student1);

//   printf("\n");

//   // Print student2 info using call-by-address
//   printf("Student 2 Info (Call-by-Address):\n");
//   printStudentInfoByAddress(&student2);

//   return 0;
// }