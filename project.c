#include<stdio.h>
#include<string.h>
#include<ctype.h>
#include<stdlib.h>

struct DepartmentHead{
    char name[60];
    char family[60];
    //char start_date[15];
    char group_name[60];
    //char icode[15];
    //char phone_num[15];
    //char email[30];
    char username[60];
    //char password[20];
    struct DepartmentHead *next;
};
struct DepartmentHead *prdh;

void startMenu()
{
    printf("------Student Information Manager (SIM)------\n\n\n");
    printf("LOGIN :\n");
    printf("1. Admin\n2. Department Head\n3. Academic Staff\n4. Exit\n\n");

    int login_choice_num = numberChoice();
    if(login_choice_num == 1)
    {
        system("cls");
        adminLogin();
    }
    else if(login_choice_num == 2)
    {
        printf("2");
    }
    else if(login_choice_num == 3)
    {
        printf("3");
    }
    else if(login_choice_num == 4)
    {
        printf("4");
    }
}
void adminLogin()
{
    printf("Login to Admin account : \n\n");
    char admin_user[50];
    char admin_user_check[50] = "a";
    for(;;)
    {
        printf("Enter the username : ");
        gets(admin_user);
        if(strcmp(admin_user,admin_user_check) != 0)
        {
            printf("Username is not correct!\n");
        }
        else
        {
            break;
        }
    }
    char admin_pass[50];
    char admin_pass_check[50] = "a";
    for(;;)
    {
        printf("Enter the password : ");
        gets(admin_pass);
        if(strcmp(admin_pass,admin_pass_check) != 0)
        {
            printf("Password is not correct!\n");
        }
        else
        {
            printf("\n\n");
            break;
        }
    }
    system("cls");
    adminPage();
}
void adminPage()
{
    printf("------Admin Page------\n\n\n");
    printf("1. New Department Head\n2. New Academic Staff\n3. List of users\n4. Delete a user\n5. Reports\n6. Log out\n\n");

    int admin_choice_num = numberChoice();
    if(admin_choice_num == 1)
    {
        system("cls");
        newDepHead();
    }
    else if(admin_choice_num == 2)
    {
        printf("2");
    }
    else if(admin_choice_num == 3)
    {
        system("cls");
        DepHeadprint();
    }
    else if(admin_choice_num == 4)
    {
        printf("4");
    }
    else if(admin_choice_num == 5)
    {
        printf("5");
    }
    else if(admin_choice_num == 6)
    {
        printf("6");
    }
}
int numberChoice()
{
    char input[50];
    int input_num;
    for(;;)
    {
        int pass_input = 0;
        printf("Select one of these options : ");
        scanf("%s", &input);
        getchar();
        int len_input = strlen(input);
        if(len_input != 1)
        {
            printf("Invalid input!\n");
            printf("Please choose a number between the above list!\n");
        }
        else
        {
            int check_input = isdigit(input[0]);
            if(check_input == 0)
            {
                printf("Invalid input!\n");
                printf("Please choose a number between the above list!\n");
                pass_input = 1;
            }
        }
        if(pass_input == 0)
        {
            sscanf(input, "%d", &input_num);
            printf("\n");
            break;
        }
    }
    return input_num;
}
void strDep()
{
    struct DepartmentHead *start;
    struct DepartmentHead *temp, *new_l, *old;
    FILE *dephead;
    dephead = fopen("DepartmentHead.txt", "r");
    if(dephead == NULL)
    {
        printf("File can not be opened!");
    }
    else
    {
        temp = malloc(sizeof(struct DepartmentHead));
        if(temp == NULL)
        {
            printf("Memory not allocated!");
        }
        new_l = malloc(sizeof(struct DepartmentHead));
        if(new_l == NULL)
        {
            printf("Memory not allocated!");
        }
        old = malloc(sizeof(struct DepartmentHead));
        if(old == NULL)
        {
            printf("Memory not allocated!");
        }
        start = malloc(sizeof(struct DepartmentHead));
        if(start == NULL)
        {
            printf("Memory not allocated!");
        }
        else
        {
            start = new_l;
            fscanf(dephead, "%s", new_l->name);
            fscanf(dephead, "%s", new_l->family);
            fscanf(dephead, "%s", new_l->group_name);
            fscanf(dephead, "%s", new_l->username);
            temp = start;
            for(;;)
            {
                if(feof(dephead) != 0)
                {
                    old->next = NULL;
                    break;
                }
                else
                {
                    old = new_l;
                    new_l = malloc(sizeof(struct DepartmentHead));
                    if(new_l == NULL)
                    {
                        printf("Memory not allocated!");
                    }
                    else
                    {
                        temp->next = new_l;
                        temp = new_l;
                        fscanf(dephead, "%s", temp->name);
                        fscanf(dephead, "%s", temp->family);
                        fscanf(dephead, "%s", temp->group_name);
                        fscanf(dephead, "%s", temp->username);
                    }
                }
            }
            prdh = start;
            fclose(dephead);
        }
    }
    return adminPage();
}
void newDepHead()
{
    FILE *dephead;
    dephead = fopen("DepartmentHead.txt", "a");
    if(dephead == NULL)
    {
        printf("File can not be opened!");
    }
    else
    {
        char name[60];
        char family[60];
        char group_name[60];
        char username[60];
        for(;;)
        {
            printf("Enter the department head's name : ");
            scanf("%s", &name);
            if(checkInput(name) == 1)
            {
                break;
            }
        }
        for(;;)
        {
            printf("Enter the department head's family : ");
            scanf("%s", &family);
            if(checkInput(family) == 1)
            {
                break;
            }
        }
        for(;;)
        {
            printf("Enter the department head's group name : ");
            scanf("%s", &group_name);
            if(checkInput(group_name) == 1)
            {
                break;
            }
        }
        for(;;)
        {
            printf("Enter the department head's username : ");
            scanf("%s", &username);
            if(checkInput(username) == 1)
            {
                break;
            }
        }
        rewind(dephead);
        fprintf(dephead, "%s\n", name);
        fprintf(dephead, "%s\n", family);
        fprintf(dephead, "%s\n", group_name);
        fprintf(dephead, "%s\n", username);
        fclose(dephead);
        system("cls");
        strDep();
    }
}
int checkInput(char char_in[60])
{
    int len_in = strlen(char_in);
    for(int i = 0; i < len_in; i++)
    {
        int inputcheck = isalpha(char_in[i]);
        if(inputcheck == 0)
        {
            printf("Input can not contain a number!\n");
            return 0;
        }
    }
    return 1;
}
void DepHeadprint()
{
    struct DepartmentHead *printer;
    printer = malloc(sizeof(struct DepartmentHead));
    if(printer == NULL)
    {
        printf("Memory not allocated!");
    }
    else
    {
        printer = prdh;
        printf("-------------------------------------------------------------------------\n");
        while(printer != NULL)
        {
            printf("| %-15s | %-15s | %-15s | %-15s |\n", printer->name, printer->family, printer->group_name, printer->username);
            printf("-------------------------------------------------------------------------\n");
            printer = printer->next;
        }
    }
}
void main()
{
    startMenu();
}
