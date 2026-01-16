#include<stdio.h>
#include<string.h>
#include<ctype.h>

void startMenu()
{
    printf("------Student Information Manager (SIM)------\n\n\n");
    printf("LOGIN :\n");
    printf("1. Admin\n2. Department Head\n3. Academic Staff\n4. Exit\n\n");

    char login_choice[50];
    int login_choice_num;
    for(;;)
    {
        int pass_login = 0;
        printf("Choose your rule to login : ");
        gets(login_choice);
        int len_login_choice = strlen(login_choice);
        if(len_login_choice != 1)
        {
            printf("Invalid input!\n");
            printf("Please choose a number between (1 , 2 , 3 , 4)\n");
        }
        else
        {
            int check_login = isdigit(login_choice[0]);
            if(check_login == 0)
            {
                printf("Invalid input!\n");
                printf("Please choose a number between (1 , 2 , 3 , 4)\n");
                pass_login = 1;
            }
        }
        if(pass_login == 0)
        {
            sscanf(login_choice, "%d", &login_choice_num);
            printf("\n");
            break;
        }
    }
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
    printf("------Admin Page------");
}

void main()
{
    startMenu();
}
