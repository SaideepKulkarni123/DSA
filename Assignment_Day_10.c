
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Employee Linked List
typedef struct employee
{
    int emp_id;
    char ename[20];
    int e_salary;
    struct employee *next;
} employee;

// Project Linked List
typedef struct project
{
    int project_id;
    int emp_id;
    struct project *next;
} project;


// Check whether employee exists
employee *SearchEmployee(employee *head, int id)
{
    employee *trav = head;

    while (trav != NULL)
    {
        if (trav->emp_id == id)
            return trav;

        trav = trav->next;
    }

    return NULL;
}


// Add employee in sorted order
employee *AddEmployee(employee *head, int id, char name[], int salary)
{
    employee *temp = malloc(sizeof(employee));

    if (temp == NULL)
    {
        printf("Memory allocation failed\n");
        return head;
    }

    temp->emp_id = id;
    strcpy(temp->ename, name);
    temp->e_salary = salary;
    temp->next = NULL;

    // Empty list
    if (head == NULL)
    {
        return temp;
    }

    // Insert at beginning
    if (id < head->emp_id)
    {
        temp->next = head;
        return temp;
    }

    employee *trav = head;

    // Find appropriate position
    while (trav->next != NULL &&
           trav->next->emp_id < id)
    {
        trav = trav->next;
    }

    // Duplicate ID check
    if (trav->emp_id == id ||
        (trav->next != NULL && trav->next->emp_id == id))
    {
        printf("Employee ID already exists!\n");
        free(temp);
        return head;
    }

    // Insert between nodes or at end
    temp->next = trav->next;
    trav->next = temp;

    return head;
}


// Display employees in sorted order
void DisplayEmployees(employee *head)
{
    if (head == NULL)
    {
        printf("No employees found\n");
        return;
    }

    employee *trav = head;

    printf("\n--- Employee Details ---\n");

    while (trav != NULL)
    {
        printf("\nEmployee ID : %d", trav->emp_id);
        printf("\nName        : %s", trav->ename);
        printf("\nSalary      : %d\n", trav->e_salary);

        trav = trav->next;
    }
}


// Find employee with highest salary
void HighestSalary(employee *head)
{
    if (head == NULL)
    {
        printf("No employees found\n");
        return;
    }

    employee *trav = head;
    int max = head->e_salary;

    // Find maximum salary
    while (trav != NULL)
    {
        if (trav->e_salary > max)
        {
            max = trav->e_salary;
        }

        trav = trav->next;
    }

    printf("\n--- Highest Salary Employee(s) ---\n");
    printf("Highest Salary : %d\n", max);

    trav = head;

    // Display all employees having highest salary
    while (trav != NULL)
    {
        if (trav->e_salary == max)
        {
            printf("\nEmployee ID : %d", trav->emp_id);
            printf("\nName        : %s", trav->ename);
            printf("\nSalary      : %d\n", trav->e_salary);
        }

        trav = trav->next;
    }
}


// Add project assignment
project *AddProject(project *phead, int pid, int eid)
{
    project *temp = malloc(sizeof(project));

    if (temp == NULL)
    {
        printf("Memory allocation failed\n");
        return phead;
    }

    temp->project_id = pid;
    temp->emp_id = eid;
    temp->next = NULL;

    // Empty project list
    if (phead == NULL)
    {
        return temp;
    }

    project *trav = phead;

    // Insert at end
    while (trav->next != NULL)
    {
        trav = trav->next;
    }

    trav->next = temp;

    return phead;
}


// Display project-wise employee details
void DisplayProjectWise(project *phead, employee *ehead)
{
    if (phead == NULL)
    {
        printf("No project assignments found\n");
        return;
    }

    project *trav = phead;
    project *check;
    employee *emp;

    printf("\n--- Project Wise Employee Details ---\n");

    while (trav != NULL)
    {
        int already_displayed = 0;

        // Check whether this project was displayed earlier
        check = phead;

        while (check != trav)
        {
            if (check->project_id == trav->project_id)
            {
                already_displayed = 1;
                break;
            }

            check = check->next;
        }

        if (already_displayed == 0)
        {
            printf("\nProject ID : %d\n", trav->project_id);

            // Find all employees assigned to this project
            project *ptr = phead;

            while (ptr != NULL)
            {
                if (ptr->project_id == trav->project_id)
                {
                    emp = SearchEmployee(ehead, ptr->emp_id);

                    if (emp != NULL)
                    {
                        printf("Employee ID : %d\n", emp->emp_id);
                        printf("Name        : %s\n", emp->ename);
                        printf("Salary      : %d\n\n", emp->e_salary);
                    }
                }

                ptr = ptr->next;
            }
        }

        trav = trav->next;
    }
}


// Main function
int main()
{
    employee *ehead = NULL;
    project *phead = NULL;

    int choice;
    int id, salary, pid, eid;
    char name[20];

    while (1)
    {
        printf("\n========== MENU ==========\n");
        printf("1. Add Employee\n");
        printf("2. Display Employees\n");
        printf("3. Highest Salary Employee\n");
        printf("4. Add Project Assignment\n");
        printf("5. Display Project Wise Employees\n");
        printf("0. Exit\n");

        printf("Enter choice: ");
        if (scanf("%d", &choice) != 1)
            break;

        switch (choice)
        {
            case 1:
                printf("Enter Employee ID: ");
                scanf("%d", &id);

                printf("Enter Employee Name: ");
                scanf("%19s", name);

                printf("Enter Employee Salary: ");
                scanf("%d", &salary);

                if (SearchEmployee(ehead, id) != NULL)
                {
                    printf("Employee ID already exists!\n");
                }
                else
                {
                    ehead = AddEmployee(ehead, id, name, salary);
                    printf("Employee added successfully\n");
                }
                break;

            case 2:
                DisplayEmployees(ehead);
                break;

            case 3:
                HighestSalary(ehead);
                break;

            case 4:
                printf("Enter Project ID: ");
                scanf("%d", &pid);

                printf("Enter Employee ID: ");
                scanf("%d", &eid);

                if (SearchEmployee(ehead, eid) == NULL)
                {
                    printf("Employee does not exist!\n");
                }
                else
                {
                    phead = AddProject(phead, pid, eid);
                    printf("Project assignment added successfully\n");
                }
                break;

            case 5:
                DisplayProjectWise(phead, ehead);
                break;

            case 0:
                printf("Exiting program...\n");
                return 0;

            default:
                printf("Invalid choice!\n");
        }
    }

    return 0;
}
