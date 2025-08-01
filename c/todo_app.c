#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_TASKS 100
#define MAX_LEN 100

typedef struct {
    char task[MAX_LEN];
    int isCompleted;
} Todo;

Todo tasks[MAX_TASKS];
int taskCount = 0;

void loadTasks() {
    FILE *file = fopen("todo.txt", "r");
    if (file == NULL) return;

    while (fscanf(file, "%[^\t]\t%d\n", tasks[taskCount].task, &tasks[taskCount].isCompleted) != EOF) {
        taskCount++;
    }

    fclose(file);
}

void saveTasks() {
    FILE *file = fopen("todo.txt", "w");
    for (int i = 0; i < taskCount; i++) {
        fprintf(file, "%s\t%d\n", tasks[i].task, tasks[i].isCompleted);
    }
    fclose(file);
}

void addTask() {
    if (taskCount >= MAX_TASKS) {
        printf("Task list is full!\n");
        return;
    }
    printf("Enter new task: ");
    getchar(); // consume newline
    fgets(tasks[taskCount].task, MAX_LEN, stdin);
    tasks[taskCount].task[strcspn(tasks[taskCount].task, "\n")] = 0; // remove newline
    tasks[taskCount].isCompleted = 0;
    taskCount++;
    saveTasks();
    printf("Task added!\n");
}

void viewTasks() {
    if (taskCount == 0) {
        printf("No tasks found.\n");
        return;
    }

    printf("\n--- To-Do List ---\n");
    for (int i = 0; i < taskCount; i++) {
        printf("%d. [%c] %s\n", i + 1, tasks[i].isCompleted ? 'x' : ' ', tasks[i].task);
    }
}

void markCompleted() {
    int index;
    printf("Enter task number to mark as completed: ");
    scanf("%d", &index);
    if (index < 1 || index > taskCount) {
        printf("Invalid task number!\n");
        return;
    }
    tasks[index - 1].isCompleted = 1;
    saveTasks();
    printf("Task marked as completed.\n");
}

void deleteTask() {
    int index;
    printf("Enter task number to delete: ");
    scanf("%d", &index);
    if (index < 1 || index > taskCount) {
        printf("Invalid task number!\n");
        return;
    }
    for (int i = index - 1; i < taskCount - 1; i++) {
        tasks[i] = tasks[i + 1];
    }
    taskCount--;
    saveTasks();
    printf("Task deleted.\n");
}

int main() {
    int choice;

    loadTasks();

    do {
        printf("\n--- To-Do App ---\n");
        printf("1. View Tasks\n");
        printf("2. Add Task\n");
        printf("3. Mark Task as Completed\n");
        printf("4. Delete Task\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: viewTasks(); break;
            case 2: addTask(); break;
            case 3: markCompleted(); break;
            case 4: deleteTask(); break;
            case 5: printf("Goodbye!\n"); break;
            default: printf("Invalid choice!\n");
        }

    } while (choice != 5);

    return 0;
}