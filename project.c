#include<stdio.h>
#include<string.h>
#include<ctype.h>
#include<stdlib.h>

struct DepartmentHead{
    char name[60];
    char family[60];
    char start_date[15];
    char group_name[60];
    char icode[15];
    char phone_num[15];
    char email[30];
    char username[60];
    char password[20];
    struct DepartmentHead *next;
};
struct DepartmentHead *prdh;

int list = 0;

void startMenu();
void adminLogin();
void adminPage();
int numberChoice();
int checkNum();
void strDep();
void newDepHead();
int checkInput();
void DepHeadprint();
int checkEmail();
int checkDate();
int checkIcode();
int checkPhone();
int checkPass();
int passCompare();
void main()
{
    startMenu();
}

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
int checkNum(char num[30])
{
    int i = 0;
    while(num[i] != '\0')
    {
        int check = isdigit(num[i]);
        if(check == 0)
        {
            return 0;
        }
        i++;
    }
    return 1;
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
            fscanf(dephead, "%s", new_l->start_date);
            fscanf(dephead, "%s", new_l->group_name);
            fscanf(dephead, "%s", new_l->icode);
            fscanf(dephead, "%s", new_l->phone_num);
            fscanf(dephead, "%s", new_l->email);
            fscanf(dephead, "%s", new_l->username);
            fscanf(dephead, "%s", new_l->password);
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
                        fscanf(dephead, "%s", temp->start_date);
                        fscanf(dephead, "%s", temp->group_name);
                        fscanf(dephead, "%s", temp->icode);
                        fscanf(dephead, "%s", temp->phone_num);
                        fscanf(dephead, "%s", temp->email);
                        fscanf(dephead, "%s", temp->username);
                        fscanf(dephead, "%s", temp->password);
                    }
                }
            }
            prdh = start;
            fclose(dephead);
        }
    }
    if(list == 1)
    {
        list++;
        return DepHeadprint();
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
        char Name[60];
        char Family[60];
        char Start_date[15];
        char Group_name[60];
        char Icode[15];
        char Phone_num[15];
        char Email[50];
        char Username[60];
        char Password[20];
        char Password_a[20];
        for(;;)
        {
            printf("Enter the department head's name : ");
            scanf("%s", &Name);
            if(checkInput(Name) == 1)
            {
                break;
            }
        }
        for(;;)
        {
            printf("Enter the department head's family : ");
            scanf("%s", &Family);
            if(checkInput(Family) == 1)
            {
                break;
            }
        }
        for(;;)
        {
            printf("Enter the department head's start date : ");
            scanf("%s", &Start_date);
            if(checkDate(Start_date) == 1)
            {
                break;
            }
        }
        for(;;)
        {
            printf("Enter the department head's group name : ");
            scanf("%s", &Group_name);
            if(checkInput(Group_name) == 1)
            {
                break;
            }
        }
        for(;;)
        {
            printf("Enter the department head's national id : ");
            scanf("%s", &Icode);
            if(checkIcode(Icode) == 1)
            {
                break;
            }
        }
        for(;;)
        {
            printf("Enter the department head's phone number : ");
            scanf("%s", &Phone_num);
            if(checkPhone(Phone_num) == 1)
            {
                break;
            }
        }
        for(;;)
        {
            printf("Enter the department head's email : ");
            scanf("%s", &Email);
            if(checkEmail(Email) == 1)
            {
                break;
            }
        }
        for(;;)
        {
            printf("Enter the department head's username : ");
            scanf("%s", &Username);
            if(checkInput(Username) == 1)
            {
                break;
            }
        }
        for(;;)
        {
            printf("\n\n---Password must be at least 8 characters and it must contain at least a number, a capital letter, a small letter and a (@)---\n");
            printf("Enter the department head's password : ");
            scanf("%s", &Password);
            if(checkPass(Password) == 1)
            {
                break;
            }
        }
        for(;;)
        {
            printf("Enter the department head's password again : ");
            scanf("%s", &Password_a);
            if(passCompare(Password,Password_a) == 1)
            {
                break;
            }
        }
        fprintf(dephead, "%s\n", Name);
        fprintf(dephead, "%s\n", Family);
        fprintf(dephead, "%s\n", Start_date);
        fprintf(dephead, "%s\n", Group_name);
        fprintf(dephead, "%s\n", Icode);
        fprintf(dephead, "%s\n", Phone_num);
        fprintf(dephead, "%s\n", Email);
        fprintf(dephead, "%s\n", Username);
        fprintf(dephead, "%s\n", Password);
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
            printf("Invalid input!\n");
            return 0;
        }
    }
    return 1;
}
void DepHeadprint()
{
    list++;
    if(list == 1)
    {
        strDep();
    }
    else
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
            printf("--------------------------------------------------------------------------------------------------------------------------------------------------------------------\n");
            printf("| %-15s | %-15s | %-12s | %-15s | %-12s | %-12s | %-30s | %-12s | %-13s |\n","Name","Family","Start Date","Group","National ID","Phone number","Email","Username","Password");
            printf("--------------------------------------------------------------------------------------------------------------------------------------------------------------------\n");
            while(printer != NULL)
            {
                printf("| %-15s | %-15s | %-12s | %-15s | %-12s | %-12s | %-30s | %-12s | %-13s |\n", printer->name, printer->family, printer->start_date, printer->group_name, printer->icode, printer->phone_num, printer->email, printer->username, printer->password);
                printf("--------------------------------------------------------------------------------------------------------------------------------------------------------------------\n");
                printer = printer->next;
            }
        }
    }
}
int checkEmail(char inemail[50])
{
    int lene = strlen(inemail);

    int sign = 0;
    int dot = 0;
    int char_after = 0;
    int check;
    int checkn;

    for(int i = 0; i < lene; i++)
    {
        check = ispunct(inemail[i]);
        checkn = isdigit(inemail[i]);
        if(inemail[i] == '@')
        {
            sign++;
        }
        else if(checkn == 0 && sign > 0 && inemail[i] != '.')
        {
            char_after++;
        }
        else if(inemail[i] == '.' && sign != 0)
        {
            dot++;
        }
        if(inemail[i] == ' ' || sign > 1 || inemail[0] == '@' || inemail[0] == '.' || inemail[lene-1] == '@' || inemail[lene-1] == '.')
        {
            printf("Email format is incorrect!\n");
            return 0;
        }
        else if(i < lene-1 && ((inemail[i] == '.' && inemail[i+1] == '.') || (inemail[i] == '.' && inemail[i+1] == '@') || (inemail[i] == '@' && inemail[i+1] == '.')))
        {
            printf("Email format is incorrect!\n");
            return 0;
        }
        else if(check != 0 && inemail[i] != '@' && inemail[i] != '.' && inemail[i] != '-' && inemail[i] != '_')
        {
            printf("Email format is incorrect!\n");
            return 0;
        }
    }
    if(sign == 0 || dot == 0 || char_after == 0)
    {
        printf("Email format is incorrect!\n");
        return 0;
    }
    else
    {
        return 1;
    }
}
int checkDate(char date[15])
{
    int i = 0;
    int day, month, year;
    if(date[2] != '-' || date[5] != '-')
    {
        printf("Your input format is incorrect!\n");
        return 0;
    }
    while(date[i] != '\0')
    {
        int check = isdigit(date[i]);
        if(check == 0 && date[i] != '-')
        {
            printf("Please enter the date correctly!!\n");
            return 0;
        }
        i++;
    }
    sscanf(date, "%d-%d-%d", &day, &month, &year);
    int range;
    if(month == 4 || month == 6 || month == 9 || month == 11)
    {
        range = 30;
    }
    else if(month == 2)
    {
        range = 28;
    }
    else
    {
        range = 31;
    }
    if(day < 1 || day > range || month < 1 || month > 12 || year < 2000)
    {
        printf("Your date is out of range!\n");
        return 0;
    }
    return 1;
}
int checkIcode(char code[15])
{
    int lenc = strlen(code);
    if(lenc != 10)
    {
        printf("Invalid input!\n");
        return 0;
    }
    if(checkNum(code) == 0)
    {
        printf("Invalid input!\n");
        return 0;
    }
    return 1;

}
int checkPhone(char phone[15])
{
    int lenp = strlen(phone);
    if(lenp != 11)
    {
        printf("Invalid input! 1\n");
        return 0;
    }
    if(checkNum(phone) == 0)
    {
        printf("Invalid input! 2\n");
        return 0;
    }
    if(phone[0] != '0' || phone[1] != '9')
    {
        printf("%c\n", phone[0]);
        printf("%c\n", phone[1]);
        printf("Invalid input! 3\n");
        return 0;
    }
    return 1;
}
int checkPass(char pass[20])
{
    int lenpass = strlen(pass);
    int numcheck = 0;
    int lowercheck = 0;
    int uppercheck = 0;
    int addcheck = 0;
    if(lenpass < 8)
    {
        printf("Invalid input!\nLess than 8 characters!\n");
        return 0;
    }
    for(int i = 0; i < lenpass; i++)
    {
        int checking = isdigit(pass[i]);
        if(checking == 1)
        {
            numcheck++;
        }
    }
    if(numcheck == 0)
    {
        printf("Invalid input!\nAt least a number!\n");
        return 0;
    }
    for(int i = 0; i < lenpass; i++)
    {
        int lower = islower(pass[i]);
        if(lower != 0)
        {
            lowercheck++;
        }
    }
    if(lowercheck == 0)
    {
        printf("Invalid input!\nAt least a small letter!\n");
        return 0;
    }
    for(int i = 0; i < lenpass; i++)
    {
        int upper = isupper(pass[i]);
        if(upper != 0)
        {
            uppercheck++;
        }
    }
    if(uppercheck == 0)
    {
        printf("Invalid input!\nAt least a capital letter!\n");
        return 0;
    }
    for(int i = 0; i < lenpass; i++)
    {
        if(pass[i] == '@')
        {
            addcheck++;
        }
    }
    if(addcheck != 1)
    {
        printf("Invalid input!\nPassword must contain only one (@)!\n");
        return 0;
    }
    for(int i = 0; i < lenpass; i++)
    {
        int punct = ispunct(pass[i]);
        if(punct != 0 && pass[i] != '@')
        {
            printf("Invalid character!\n");
            return 0;
        }
    }
    return 1;
}
int passCompare(char pass[20], char pass_a[20])
{
    if(strcmp(pass,pass_a) != 0)
    {
        printf("Doesn't match!\n");
        return 0;
    }
    return 1;
}
