#include <stdio.h>

int main() {
    FILE *fp;
    int choice;
    char task[200];

    while (1) {
        printf("\n--- TO-DO LIST MENU ---\n");
        printf("1. Create New To-Do List\n");
        printf("2. Add Task\n");
        printf("3. View Tasks\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        getchar(); // clear newline

        if (choice == 1) {
            fp = fopen("todo.txt", "w");
            if (fp == NULL) {
                printf("Error creating file!\n");
                continue;
            }
            printf("Enter first task: ");
            fgets(task, sizeof(task), stdin);
            fputs(task, fp);
            fclose(fp);
            printf("New To-Do list created successfully!\n");
        }
        else if (choice == 2) {
            fp = fopen("todo.txt", "a");
            if (fp == NULL) {
                printf("No To-Do list found! Create one first.\n");
                continue;
            }
            printf("Enter task to add: ");
            fgets(task, sizeof(task), stdin);
            fputs(task, fp);
            fclose(fp);
            printf("Task added successfully!\n");
        }
        else if (choice == 3) {
            fp = fopen("todo.txt", "r");
            if (fp == NULL) {
                printf("No tasks to display! Create list first.\n");
                continue;
            }
            printf("\nYour To-Do List:\n");
            while (fgets(task, sizeof(task), fp)) {
                printf("- %s", task);
            }
            fclose(fp);
            printf("\n");
        }
        else if (choice == 4) {
            printf("Exiting... Stay productive!\n");
            break;
        }
        else {
            printf("Invalid choice! Try again.\n");
        }
    }

    return 0;
}
