#include<stdio.h>
#include<string.h>
#include<ctype.h>

void startMenu()
{
    printf("------Student Information Manager (SIM)------\n\n\n");
    printf("LOGIN :\n");
    printf("1. Admin\n2. Department Head\n3. Academic Staff\n4. Exit\n\n");

    int login_choice_num = numberChoice();
    if(login_choice_num == 1)
    {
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
    char admin_user_check[50] = "AdminLogin";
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
    char admin_pass_check[50] = "Admin1404";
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
    adminPage();
}
void adminPage()
{
    printf("------Admin Page------\n\n\n");
    printf("1. New Department Head\n2. New Academic Staff\n3. List of users\n4. Delete a user\n5. Reports\n6. Log out\n\n");

    int admin_choice_num = numberChoice();
    if(admin_choice_num == 1)
    {
        newDepHead();
    }
    else if(admin_choice_num == 2)
    {
        printf("2");
    }
    else if(admin_choice_num == 3)
    {
        printf("3");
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
        gets(input);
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
        fputs("Hello world", dephead);
    }
}
void main()
{
    startMenu();
}
