#include<stdio.h>
#include<string.h>
#include<ctype.h>
#include<stdlib.h>
#include<time.h>
#include<windows.h>
#include<conio.h>

struct DepartmentHead{
    char name[60];
    char family[60];
    char start_date[15];
    char group_name[60];
    char icode[15];
    char phone_num[15];
    char email[50];
    char username[60];
    char password[20];
    struct DepartmentHead *next;
};
struct DepartmentHead *prdh;
struct DepartmentHead *gl_rdh;

struct AcademicStaff{
    char name[60];
    char family[60];
    char register_date[15];
    char degree[10];
    char phone_num[15];
    char email[50];
    char username[60];
    char password[20];
    char status[15];
    struct AcademicStaff *next;
};
struct AcademicStaff *pras;
struct AcademicStaff *gl_ras;

struct StudentInfo{
    char name[60];
    char family[60];
    char icode[15];
    char birth_date[15];
    char birth_city[50];
    char study_field[60];
    char student_number[15];
    char phone_number[15];
    char email[50];
    struct StudentInfo *next;
};
struct StudentInfo *prsi;
struct StudentInfo *gl_sti;

struct CourseList{
    char course_name[80];
    char credit_num[5];
    char course_type[30];
    int course_code;
    char status[30];
    struct CourseList *next;
};
struct CourseList *prcl;
struct CourseList *gl_cl;

struct StudentGrade{
    char student_number[15];
    int course_code;
    char grade[10];
    char first_register[15];
    char user_register[60];
    struct StudentGrade *next;
};
struct StudentGrade *prsg;
struct StudentGrade *gl_sg;

struct LoginReport{
    char username[60];
    char datereport[20];
    char status[20];
    struct LoginReport *next;
};
struct LoginReport *prlr;
struct LoginReport *gl_lr;

int Free = 0;
int countcode = 0;
int exitt = 0;
char USER[60];
char USERFG[60];
int ccode = 1000;
int show_gpa = 0;
int replist = 0;
char STATUSLOG[15];
char TIMEG[20];
char CURRENT_DATE[20];
int background = 0;


void startMenu();
void themeSelect();
void adminLogin();
void adminPage();
void userList();
int selectionCheck();
void delUser();
void reportl();
void reportlpage();
void logprint();
void logtime();
void loguser();
void firedUser();
void backup();
void Dhbackup();
void Asbackup();
void Sibackup();
void Clbackup();
void Sgbackup();
void Lrbackup();
int address_backup(char addr[300]);
void rdAs();
void rdDh();
void rdSi();
void rdCe();
void rdSg();
void rdLr();
void newLogin();
void strLgr();
int numberChoice();
void strDep();
void newDepHead();
void DepHeadprint();
void newAcStf();
void strAcs();
void AcStaffprint();
void newFile();
int checkNum(char num[30]);
int checkInput(char char_in[60]);
int checkEmail(char inemail[50]);
int checkDate(char date[15]);
int checkIcode(char code[15]);
int checkPhone(char phone[15]);
int checkPass(char pass[20]);
int checkGrade(char grade_check[10]);
int passCompare(char pass[20], char pass_a[20]);
int userCmp(char user[60]);
void departmentLogin();
void departmentPage();
void Depforgetpass();
void newCourse();
void strCse();
void academicLogin();
void academicPage();
void Acsforgetpass();
void newGrade();
void strGde();
void editGrade();
void newGradefile();
void editCoursepage();
void editCname();
void editCnumber();
void editCtype();
void newCoursefile();
void delCourse();
void reportdl();
void spe_student();
void all_student();
void all_course();
void del_course();
void acv_course();
void st_grades();
void co_grades();
void srt_name();
float cal_gpas(char stdnumber[15]);
float cal_gpac(int coursecode);
void srt_gpa();
int passcourse(char num_student[15],int codecourse);
void studentpass();
void studentnotpass();
void qualified();
void qualifiedc();
void depSettingl();
void dsettingPhone();
void dsettingEmail();
void dsettingPassword();
void acsSettingl();
void asettingPhone();
void asettingEmail();
void asettingPassword();
void reportal();
void spe_course();
void spe_city();
int change_date(char dates[15]);
void spe_date();
void newStIn();
void strStd();
void editStudentpage();
void editFields();
void editPhones();
void editEmail();
void newStudentfile();
int numCmp(char std_num[15]);
void textColor(int color_num);

void main()
{
    time_t currentd = time(NULL);
    strftime(CURRENT_DATE, sizeof(CURRENT_DATE), "%Y-%m-%d", localtime(&currentd));
    printf("\n\n\n\n");
    int space = 82;
    for(int i = 0; i < space; i++)
    {
        printf(" ");
    }
    printf("WELCOME!\n");
    int spacen = 70;
    for(int i = 0; i < spacen; i++)
    {
        printf(" ");
    }
    printf("Press any button to continue....");
    getch();
    system("cls");
    startMenu();
}

void startMenu()
{
    rdDh();
    rdAs();
    rdSi();
    rdCe();
    rdSg();
    rdLr();
    printf("------Student Information Manager (SIM)------\n\n\n");
    printf("LOGIN :\n");
    printf("1. Admin\n2. Department Head\n3. Academic Staff\n4. Theme\n5. Exit\n\n");

    int login_choice_num = numberChoice(5);
    if(login_choice_num == 1)
    {
        system("cls");
        adminLogin();
    }
    else if(login_choice_num == 2)
    {
        system("cls");
        departmentLogin();
    }
    else if(login_choice_num == 3)
    {
        system("cls");
        academicLogin();
    }
    else if(login_choice_num == 4)
    {
        if(background == 0)
        {
            background = 1;
            system("color F0");
            system("cls");
            startMenu();
        }
        else if(background == 1)
        {
            background = 0;
            system("color 07");
            system("cls");
            startMenu();
        }
    }
    else if(login_choice_num == 5)
    {
        Free = 1;
        int spacee = 70;
        system("cls");
        printf("\n\n\n\n");
        for(int i = 0; i < spacee; i++)
        {
            printf(" ");
        }
        printf("Thank you for using this program.");
        Sleep(3000);
        rdDh();
    }
}
void adminLogin()
{
    printf("Login to Admin account : \n\n");
    char admin_user[50];
    char admin_user_check[50] = "Admin";
    for(;;)
    {
        printf("Enter the username : ");
        scanf("%s", admin_user);
        if(strcmp(admin_user,admin_user_check) != 0)
        {
            textColor(12);
            printf("Username is not correct!\n");
            textColor(7);
        }
        else
        {
            strcpy(USER,admin_user);
            break;
        }
    }
    char admin_pass[50];
    char admin_pass_check[50] = "Admin1404";
    char chp;
    int donepass = 0;
    int errorcount = 0;
    for(;;)
    {
        int i = 0;
        printf("Enter the password : ");
        for(;;)
        {
            chp = getch();
            if(chp == 13)
            {
                admin_pass[i] = '\0';
                if(strcmp(admin_pass,admin_pass_check) != 0)
                {
                    textColor(12);
                    printf("\nPassword is not correct!\n");
                    textColor(7);
                    errorcount++;
                    break;
                }
                else
                {
                    donepass = 1;
                    break;
                }
            }
            else if(chp == 8)
            {
                if(i > 0)
                {
                    i--;
                    printf("\b \b");
                }
            }
            else
            {
                admin_pass[i] = chp;
                i++;
                printf("*");
            }
        }
        if(donepass == 1)
        {
            strcpy(STATUSLOG,"LOGIN");
            time_t timeg = time(NULL);
            strftime(TIMEG, sizeof(TIMEG), "%d-%m-%Y_%H:%M:%S", localtime(&timeg));
            newLogin();
            break;
        }
        else if(errorcount == 3)
        {
            errorcount = 0;
            printf("\nToo many attempts!\nYou can try again in 3 minutes.\n");
            Sleep(180000);
        }
    }
    system("cls");
    adminPage();
}
void adminPage()
{
    printf("Date : %s\n",CURRENT_DATE);
    printf("=================\n\n");
    printf("------Admin Page------\n\n\n");
    printf("1. New Department Head\n2. New Academic Staff\n3. List of users\n4. Delete a user\n5. Reports\n6. BackUp\n7. Log out\n\n");

    int admin_choice_num = numberChoice(7);
    if(admin_choice_num == 1)
    {
        system("cls");
        newDepHead();
    }
    else if(admin_choice_num == 2)
    {
        system("cls");
        newAcStf();
    }
    else if(admin_choice_num == 3)
    {
        exitt = 1;
        system("cls");
        userList();
    }
    else if(admin_choice_num == 4)
    {
        system("cls");
        delUser();
    }
    else if(admin_choice_num == 5)
    {
        system("cls");
        reportl();
    }
    else if(admin_choice_num == 6)
    {
        system("cls");
        backup();
    }
    else if(admin_choice_num == 7)
    {
        strcpy(STATUSLOG,"LOGOUT");
        time_t timeg = time(NULL);
        strftime(TIMEG, sizeof(TIMEG), "%d-%m-%Y_%H:%M:%S", localtime(&timeg));
        newLogin();
        system("cls");
        startMenu();
    }
}
void userList()
{
    printf("--------Department Head--------\n");
    DepHeadprint();
}
int numberChoice(int number)
{
    char input[50];
    int input_num;
    for(;;)
    {
        int pass_input = 0;
        printf("Select one of these options : ");
        scanf("%s", input);
        getchar();
        int len_input = strlen(input);
        if(len_input > 2)
        {
            textColor(12);
            printf("Invalid input!\n");
            printf("Please choose a number between the above list!\n");
            textColor(7);
            pass_input = 1;
        }
        else
        {
            int check_input = isdigit(input[0]);
            if(check_input == 0)
            {
                textColor(12);
                printf("Invalid input!\n");
                printf("Please choose a number between the above list!\n");
                textColor(7);
                pass_input = 1;
            }
        }
        if(pass_input == 0)
        {
            sscanf(input, "%d", &input_num);
            if(input_num > number || input_num == 0)
            {
                textColor(12);
                printf("Please choose a number between above options!\n");
                textColor(7);
            }
            else
            {
                break;
            }
        }
    }
    return input_num;
}
int selectionCheck()
{
    for(;;)
    {
        char selection[20];
        textColor(6);
        printf("\nAre you sure(Yes or No)? ");
        textColor(7);
        scanf("%s", selection);
        if(checkInput(selection) == 1)
        {
            strupr(selection);
            if(strcmp(selection,"YES") == 0)
            {
                return 1;
            }
            else if(strcmp(selection,"NO") == 0)
            {
                return 0;
            }
            else
            {
                textColor(12);
                printf("Invalid input!\n");
                textColor(7);
            }
        }
    }

}
void delUser()
{
    struct AcademicStaff *deleteus;
    char userdelete[60];
    for(;;)
    {
        printf("--------Delete an Academic Staff--------\n");
        int found = 0;
        printf("Enter the academic staff username : ");
        scanf("%s", userdelete);
        deleteus = gl_ras;
        while(deleteus != NULL)
        {
            if(strcmp(deleteus->username,userdelete) == 0)
            {
                found++;
                if(selectionCheck() == 1)
                {
                    if(strcmp(deleteus->status,"Fired") == 0)
                    {
                        textColor(6);
                        printf("This user has been fired before!\n");
                        textColor(7);
                    }
                    else
                    {
                        strcpy(deleteus->status,"Fired");
                        newFile();
                        textColor(10);
                        printf("\nDONE!\n");
                        textColor(7);
                        break;
                    }
                }
            }
            deleteus = deleteus->next;
        }
        if(found == 0)
        {
            textColor(6);
            printf("\nUsername not found!\n");
            textColor(7);
        }
        char exitd[10];
        for(;;)
        {
            printf("\nFor return to Admin page type (exit) and for searching again type (again) : ");
            scanf("%s", exitd);
            if(strcmp(exitd,"exit") == 0)
            {
                system("cls");
                adminPage();
            }
            else if(strcmp(exitd,"again") == 0)
            {
                system("cls");
                break;
            }
            else
            {
                textColor(12);
                printf("Invalid input!\n");
                textColor(7);
            }
        }
    }
}
void reportl()
{
    printf("-------Users list-------\n\n\n");
    printf("1. Academic Staff list\n2. Department Head list\n3. Fired users\n4. Log list\n5. Exit\n\n");

    int report_choice_num = numberChoice(5);

    if(report_choice_num == 1)
    {
        system("cls");
        AcStaffprint();
    }
    else if(report_choice_num == 2)
    {
        system("cls");
        DepHeadprint();
    }
    else if(report_choice_num == 3)
    {
        system("cls");
        firedUser();
    }
    else if(report_choice_num == 4)
    {
        system("cls");
        reportlpage();
    }
    else if(report_choice_num == 5)
    {
        system("cls");
        adminPage();
    }
}
void reportlpage()
{
    printf("------Log list------\n\n\n");
    printf("1. Log list\n2. Log list in special period\n3. Log list by username\n4. Exit\n\n");

    int report_choice_num = numberChoice(4);
    if(report_choice_num == 1)
    {
        system("cls");
        logprint();
    }
    else if(report_choice_num == 2)
    {
        system("cls");
        logtime();
    }
    else if(report_choice_num == 3)
    {
        system("cls");
        loguser();
    }
    else if(report_choice_num == 4)
    {
        system("cls");
        reportl();
    }
}
void logprint()
{
    struct LoginReport *printer;
    printer = gl_lr;
    printf("----------------------------------------------------\n");
    printf("| %-12s | %-20s | %-10s |\n","Username","Date & Time","Activity");
    printf("----------------------------------------------------\n");
    if(printer == NULL)
    {
        printf("-----------------------EMPTY------------------------\n");
    }
    while(printer != NULL)
    {
        printf("| %-12s | %-20s | %-10s |\n",printer->username,printer->datereport,printer->status);
        printf("----------------------------------------------------\n");
        printer = printer->next;
    }
    char exit[10];
    for(;;)
    {
        printf("\nFor return to log page type (exit) : ");
        scanf("%s", exit);
        if(strcmp(exit,"exit") == 0)
        {
            system("cls");
            exitt = 0;
            reportlpage();
        }
        textColor(12);
        printf("Invalid input!\n");
        textColor(7);
    }
}
void logtime()
{
    struct LoginReport *printer;
    char startdate[15];
    int startdaten;
    char enddate[15];
    int endcheck;
    int enddaten;
    int logindate;
    for(;;)
    {
        int datech = 0;
        for(;;)
        {
            printf("Enter the start date of range : ");
            scanf("%s", startdate);
            if(checkDate(startdate) == 1)
            {
                startdaten = change_date(startdate);
                break;
            }
        }
        for(;;)
        {
            printf("Enter the end date of range : ");
            scanf("%s", enddate);
            endcheck = change_date(enddate);
            if(endcheck < startdaten)
            {
                textColor(12);
                printf("Invalid input!\nPlease enter your date carefully!\n");
                textColor(7);
            }
            else
            {
                enddaten = endcheck;
                break;
            }
        }
        printer = gl_lr;
        printf("----------------------------------------------------\n");
        printf("| %-12s | %-20s | %-10s |\n","Username","Date & Time","Activity");
        printf("----------------------------------------------------\n");
        if(printer == NULL)
        {
            printf("-----------------------EMPTY------------------------\n");
        }
        while(printer != NULL)
        {
            logindate = change_date(printer->datereport);
            if(logindate <= enddaten && logindate >= startdaten)
            {
                datech++;
                printf("| %-12s | %-20s | %-10s |\n",printer->username,printer->datereport,printer->status);
                printf("----------------------------------------------------\n");
            }
            printer = printer->next;
        }
        if(datech == 0)
        {
            printf("-----------------------EMPTY------------------------\n");
        }
        char exitd[10];
        for(;;)
        {
            printf("\nFor return to log page type (exit) and for searching again type (again) : ");
            scanf("%s", exitd);
            if(strcmp(exitd,"exit") == 0)
            {
                system("cls");
                reportlpage();
            }
            else if(strcmp(exitd,"again") == 0)
            {
                system("cls");
                break;
            }
            else
            {
                textColor(12);
                printf("Invalid input!\n");
                textColor(7);
            }
        }
    }
}
void loguser()
{
    struct LoginReport *printer;
    char usersearch[60];
    for(;;)
    {

        int userch = 0;
        printf("Enter the username : ");
        scanf("%s", usersearch);
        if(checkInput(usersearch) == 1)
        {
            printer = gl_lr;
            printf("----------------------------------------------------\n");
            printf("| %-12s | %-20s | %-10s |\n","Username","Date & Time","Activity");
            printf("----------------------------------------------------\n");
            if(printer == NULL)
            {
                printf("-----------------------EMPTY------------------------\n");
            }
            while(printer != NULL)
            {
                if(strcmp(usersearch,printer->username) == 0)
                {
                    userch++;
                    printf("| %-12s | %-20s | %-10s |\n",printer->username,printer->datereport,printer->status);
                    printf("----------------------------------------------------\n");
                }
                printer = printer->next;
            }
            if(userch == 0)
            {
                printf("-----------------------EMPTY------------------------\n");
            }
        }
        char exitd[10];
        for(;;)
        {
            printf("\nFor return to log page type (exit) and for searching again type (again) : ");
            scanf("%s", exitd);
            if(strcmp(exitd,"exit") == 0)
            {
                system("cls");
                reportlpage();
            }
            else if(strcmp(exitd,"again") == 0)
            {
                system("cls");
                break;
            }
            else
            {
                textColor(12);
                printf("Invalid input!\n");
                textColor(7);
            }
        }
    }
}
void firedUser()
{
    int fired_num = 0;
    struct AcademicStaff *fired;
    fired = gl_ras;
    printf("-------------------------------------------------------------------------------------------------------------------------------------------------------------------\n");
    printf("| %-15s | %-15s | %-14s | %-15s | %-12s | %-30s | %-12s | %-13s | %-9s |\n","Name","Family","Register Date","Degree","Phone number","Email","Username","Password","Status");
    printf("-------------------------------------------------------------------------------------------------------------------------------------------------------------------\n");
    while(fired != NULL)
    {
        if(strcmp(fired->status,"Fired") == 0)
        {
            fired_num++;
            printf("| %-15s | %-15s | %-14s | %-15s | %-12s | %-30s | %-12s | %-13s | %-9s |\n", fired->name, fired->family, fired->register_date, fired->degree, fired->phone_num, fired->email, fired->username, fired->password, fired->status);
            printf("-------------------------------------------------------------------------------------------------------------------------------------------------------------------\n");
        }
        fired = fired->next;
    }
    if(fired_num == 0)
    {
        printf("----------------------------------------------------------------------NO ONE HAS BEEN FIRED!-----------------------------------------------------------------------\n");
    }
    char exit[10];
    for(;;)
    {
        printf("\nFor return to report page type (exit) : ");
        scanf("%s", exit);
        if(strcmp(exit,"exit") == 0)
        {
            system("cls");
            reportl();
        }
        textColor(12);
        printf("Invalid input!\n");
        textColor(7);
    }
}
void backup()
{
    printf("------Back Up------\n\n\n");
    printf("1. Department Head file\n2. Academic Staff file\n3. Student Info file\n4. Course List file\n5. Student Grade file\n6. Login Report file\n7. Exit\n\n");

    int backup_choice_num = numberChoice(7);
    if(backup_choice_num == 1)
    {
        system("cls");
        Dhbackup();
    }
    else if(backup_choice_num == 2)
    {
        system("cls");
        Asbackup();
    }
    else if(backup_choice_num == 3)
    {
        system("cls");
        Sibackup();
    }
    else if(backup_choice_num == 4)
    {
        system("cls");
        Clbackup();
    }
    else if(backup_choice_num == 5)
    {
        system("cls");
        Sgbackup();
    }
    else if(backup_choice_num == 6)
    {
        system("cls");
        Lrbackup();
    }
    else if(backup_choice_num == 7)
    {
        system("cls");
        adminPage();
    }
}
void Dhbackup()
{
    FILE *fd;
    fd = fopen("DepartmentHead.txt", "r");
    if(fd == NULL)
    {
        printf("File can not be opened!");
    }
    else
    {
        char address[300];
        for(;;)
        {
            printf("Enter the back up address : ");
            scanf("%s", address);
            if(address_backup(address) == 1)
            {
                break;
            }
        }
        FILE *fdbackup;
        char cattime[20];
        time_t cat = time(NULL);
        strftime(cattime, sizeof(cattime), "%d-%m-%Y", localtime(&cat));
        strcat(address,"DepartemantHeadbackup_");
        strcat(address,cattime);
        strcat(address,".txt");
        fdbackup = fopen(address, "w");
        if(fdbackup == NULL)
        {
            printf("File can not be opened!");
        }
        else
        {
            char cp;
            for(;;)
            {
                cp = fgetc(fd);
                if(cp == EOF)
                {
                    break;
                }
                else
                {
                   fputc(cp, fdbackup);
                }
            }
            fclose(fdbackup);
            fclose(fd);
            textColor(10);
            printf("Process is completed!\n");
            textColor(7);
            char exit[10];
            for(;;)
            {
                printf("\nFor return to Backup page type (exit) : ");
                scanf("%s", exit);
                if(strcmp(exit,"exit") == 0)
                {
                    system("cls");
                    backup();
                }
                textColor(12);
                printf("Invalid input!\n");
                textColor(7);
            }
        }
    }
}
void Asbackup()
{
    FILE *fa;
    fa = fopen("AcademicStaff.txt", "r");
    if(fa == NULL)
    {
        printf("File can not be opened!");
    }
    else
    {
        int i = 0;
        char address[300];
        for(;;)
        {
            printf("Enter the back up address : ");
            scanf("%s", address);
            if(address_backup(address) == 1)
            {
                break;
            }
        }
        FILE *fabackup;
        char cattime[20];
        time_t cat = time(NULL);
        strftime(cattime, sizeof(cattime), "%d-%m-%Y", localtime(&cat));
        strcat(address,"AcademicStaffbackup_");
        strcat(address,cattime);
        strcat(address,".txt");
        fabackup = fopen(address, "w");
        if(fabackup == NULL)
        {
            printf("File can not be opened!");
        }
        else
        {
            char cp;
            for(;;)
            {
                cp = fgetc(fa);
                if(cp == EOF)
                {
                    break;
                }
                else
                {
                    fputc(cp, fabackup);
                }
            }
            fclose(fabackup);
            fclose(fa);
            textColor(10);
            printf("Process is completed!\n");
            textColor(7);
            char exit[10];
            for(;;)
            {
                printf("\nFor return to Backup page type (exit) : ");
                scanf("%s", exit);
                if(strcmp(exit,"exit") == 0)
                {
                    system("cls");
                    backup();
                }
                textColor(12);
                printf("Invalid input!\n");
                textColor(7);
            }
        }
    }
}
void Sibackup()
{
    FILE *fs;
    fs = fopen("StudentInfo.txt", "r");
    if(fs == NULL)
    {
        printf("File can not be opened!");
    }
    else
    {
        int i = 0;
        char address[300];
        for(;;)
        {
            printf("Enter the back up address : ");
            scanf("%s", address);
            if(address_backup(address) == 1)
            {
                break;
            }
        }
        FILE *fsbackup;
        char cattime[20];
        time_t cat = time(NULL);
        strftime(cattime, sizeof(cattime), "%d-%m-%Y", localtime(&cat));
        strcat(address,"StudentInfobackup_");
        strcat(address,cattime);
        strcat(address,".txt");
        fsbackup = fopen(address, "w");
        if(fsbackup == NULL)
        {
            printf("File can not be opened!");
        }
        else
        {
            char cp;
            for(;;)
            {
                cp = fgetc(fs);
                if(cp == EOF)
                {
                    break;
                }
                else
                {
                    fputc(cp, fsbackup);
                }
            }
            fclose(fsbackup);
            fclose(fs);
            textColor(10);
            printf("Process is completed!\n");
            textColor(7);
            char exit[10];
            for(;;)
            {
                printf("\nFor return to Backup page type (exit) : ");
                scanf("%s", exit);
                if(strcmp(exit,"exit") == 0)
                {
                    system("cls");
                    backup();
                }
                textColor(12);
                printf("Invalid input!\n");
                textColor(7);
            }
        }
    }
}
void Clbackup()
{
    FILE *fc;
    fc = fopen("CourseList.txt", "r");
    if(fc == NULL)
    {
        printf("File can not be opened!");
    }
    else
    {
        int i = 0;
        char address[300];
        for(;;)
        {
            printf("Enter the back up address : ");
            scanf("%s", address);
            if(address_backup(address) == 1)
            {
                break;
            }
        }
        FILE *fcbackup;
        char cattime[20];
        time_t cat = time(NULL);
        strftime(cattime, sizeof(cattime), "%d-%m-%Y", localtime(&cat));
        strcat(address,"CourseListbackup_");
        strcat(address,cattime);
        strcat(address,".txt");
        fcbackup = fopen(address, "w");
        if(fcbackup == NULL)
        {
            printf("File can not be opened!");
        }
        else
        {
            char cp;
            for(;;)
            {
                cp = fgetc(fc);
                if(cp == EOF)
                {
                    break;
                }
                else
                {
                    fputc(cp, fcbackup);
                }
            }
            fclose(fcbackup);
            fclose(fc);
            textColor(10);
            printf("Process is completed!\n");
            textColor(7);
            char exit[10];
            for(;;)
            {
                printf("\nFor return to Backup page type (exit) : ");
                scanf("%s", exit);
                if(strcmp(exit,"exit") == 0)
                {
                    system("cls");
                    backup();
                }
                textColor(12);
                printf("Invalid input!\n");
                textColor(7);
            }
        }
    }
}
void Sgbackup()
{
    FILE *fg;
    fg = fopen("StudentGrade.txt", "r");
    if(fg == NULL)
    {
        printf("File can not be opened!");
    }
    else
    {
        int i = 0;
        char address[300];
        for(;;)
        {
            printf("Enter the back up address : ");
            scanf("%s", address);
            if(address_backup(address) == 1)
            {
                break;
            }
        }
        FILE *fgbackup;
        char cattime[20];
        time_t cat = time(NULL);
        strftime(cattime, sizeof(cattime), "%d-%m-%Y", localtime(&cat));
        strcat(address,"StudentGradebackup_");
        strcat(address,cattime);
        strcat(address,".txt");
        fgbackup = fopen(address, "w");
        if(fgbackup == NULL)
        {
            printf("File can not be opened!");
        }
        else
        {
            char cp;
            for(;;)
            {
                cp = fgetc(fg);
                if(cp == EOF)
                {
                    break;
                }
                else
                {
                    fputc(cp, fgbackup);
                }
            }
            fclose(fgbackup);
            fclose(fg);
            textColor(10);
            printf("Process is completed!\n");
            textColor(7);
            char exit[10];
            for(;;)
            {
                printf("\nFor return to Backup page type (exit) : ");
                scanf("%s", exit);
                if(strcmp(exit,"exit") == 0)
                {
                    system("cls");
                    backup();
                }
                textColor(12);
                printf("Invalid input!\n");
                textColor(7);
            }
        }
    }
}
void Lrbackup()
{
    FILE *fl;
    fl = fopen("LoginReport.txt", "r");
    if(fl == NULL)
    {
        printf("File can not be opened!");
    }
    else
    {
        int i = 0;
        char address[300];
        for(;;)
        {
            printf("Enter the back up address : ");
            scanf("%s", address);
            if(address_backup(address) == 1)
            {
                break;
            }
        }
        FILE *flbackup;
        char cattime[20];
        time_t cat = time(NULL);
        strftime(cattime, sizeof(cattime), "%d-%m-%Y", localtime(&cat));
        strcat(address,"LoginReportbackup_");
        strcat(address,cattime);
        strcat(address,".txt");
        flbackup = fopen(address, "w");
        if(flbackup == NULL)
        {
            printf("File can not be opened!");
        }
        else
        {
            char cp;
            for(;;)
            {
                cp = fgetc(fl);
                if(cp == EOF)
                {
                    break;
                }
                else
                {
                    fputc(cp, flbackup);
                }
            }
            fclose(flbackup);
            fclose(fl);
            textColor(10);
            printf("Process is completed!\n");
            textColor(7);
            char exit[10];
            for(;;)
            {
                printf("\nFor return to Backup page type (exit) : ");
                scanf("%s", exit);
                if(strcmp(exit,"exit") == 0)
                {
                    system("cls");
                    backup();
                }
                textColor(12);
                printf("Invalid input!\n");
                textColor(7);
            }
        }
    }
}
int address_backup(char addr[300])
{
    int ddot = 0;
    int backs = 0;
    int lena = strlen(addr);
    for(int i = 0; i < lena; i++)
    {
        if(addr[1] == ':' && addr[2] != '\\')
        {
            textColor(12);
            printf("Invalid address!\n");
            textColor(7);
            return 0;
        }
        if(addr[i] == '\\' && addr[i+1] == '\\')
        {
            textColor(12);
            printf("Invalid address!\n");
            textColor(7);
        }
        if(addr[i] == ':')
        {
            ddot++;
        }
        else if(addr[i] == '\\')
        {
            backs++;
        }
        int puncta = ispunct(addr[i]);
        if(puncta != 0 && addr[i] != '\\' && addr[i] != ':')
        {
            textColor(12);
            printf("Invalid address!\n");
            textColor(7);
            return 0;
        }
    }
    if(ddot > 1 || ddot == 0 || backs == 0)
    {
        textColor(12);
        printf("Invalid address!\n");
        textColor(7);
        return 0;
    }
    return 1;
}
void rdAs()
{
    struct AcademicStaff *startr, *tempr, *new_lr, *oldr;
    FILE *read;
    FILE *readn;
    read = fopen("AcademicStaff.txt", "a+");
    readn = fopen("AcademicStaff.txt", "a+");
    if(readn == NULL)
    {
        printf("File can not be opened!");
    }
    if(read == NULL)
    {
        printf("File can not be opened!");
    }
    else
    {
        char ch = fgetc(readn);
        if(ch == EOF)
        {
            gl_ras = NULL;
        }
        else
        {
            new_lr = malloc(sizeof(struct AcademicStaff));
            if(new_lr == NULL)
            {
                printf("Memory not allocated!");
            }
            else
            {
                startr = new_lr;
                tempr = new_lr;
                oldr = new_lr;
                fscanf(read, "%s", new_lr->name);
                fscanf(read, "%s", new_lr->family);
                fscanf(read, "%s", new_lr->register_date);
                fscanf(read, "%s", new_lr->degree);
                fscanf(read, "%s", new_lr->phone_num);
                fscanf(read, "%s", new_lr->email);
                fscanf(read, "%s", new_lr->username);
                fscanf(read, "%s", new_lr->password);
                fscanf(read, "%s", new_lr->status);
                for(;;)
                {
                    if(feof(read) != 0)
                    {
                        oldr->next = NULL;
                        break;
                    }
                    else
                    {
                        oldr = new_lr;
                        new_lr = malloc(sizeof(struct AcademicStaff));
                        if(new_lr == NULL)
                        {
                            printf("Memory not allocated!");
                        }
                        else
                        {
                            tempr->next = new_lr;
                            tempr = new_lr;
                            fscanf(read, "%s", new_lr->name);
                            fscanf(read, "%s", new_lr->family);
                            fscanf(read, "%s", new_lr->register_date);
                            fscanf(read, "%s", new_lr->degree);
                            fscanf(read, "%s", new_lr->phone_num);
                            fscanf(read, "%s", new_lr->email);
                            fscanf(read, "%s", new_lr->username);
                            fscanf(read, "%s", new_lr->password);
                            fscanf(read, "%s", new_lr->status);
                        }
                    }
                }
                gl_ras = startr;
                fclose(read);
                fclose(readn);
                if(Free == 1)
                {
                    struct AcademicStaff *fr = gl_ras;
                    struct AcademicStaff *tmp;
                    while(fr != NULL)
                    {
                        tmp = fr->next;
                        free(fr);
                        fr = tmp;
                    }
                    rdSi();
                }
            }
        }
    }
}
void rdDh()
{
    struct DepartmentHead *startr, *tempr, *new_lr, *oldr;
    FILE *read;
    FILE *readn;
    read = fopen("DepartmentHead.txt", "a+");
    readn = fopen("DepartmentHead.txt", "a+");
    if(readn == NULL)
    {
        printf("File can not be opened!");
    }
    if(read == NULL)
    {
        printf("File can not be opened!");
    }
    else
    {
        char ch = fgetc(readn);
        if(ch == EOF)
        {
            gl_rdh = NULL;
        }
        else
        {
            new_lr = malloc(sizeof(struct DepartmentHead));
            if(new_lr == NULL)
            {
                printf("Memory not allocated!");
            }
            else
            {
                startr = new_lr;
                tempr = new_lr;
                fscanf(read, "%s", new_lr->name);
                fscanf(read, "%s", new_lr->family);
                fscanf(read, "%s", new_lr->start_date);
                fscanf(read, "%s", new_lr->group_name);
                fscanf(read, "%s", new_lr->icode);
                fscanf(read, "%s", new_lr->phone_num);
                fscanf(read, "%s", new_lr->email);
                fscanf(read, "%s", new_lr->username);
                fscanf(read, "%s", new_lr->password);
                for(;;)
                {
                    if(feof(read) != 0)
                    {
                        oldr->next = NULL;
                        break;
                    }
                    else
                    {
                        oldr = new_lr;
                        new_lr = malloc(sizeof(struct DepartmentHead));
                        if(new_lr == NULL)
                        {
                            printf("Memory not allocated!");
                        }
                        else
                        {
                            tempr->next = new_lr;
                            tempr = new_lr;
                            fscanf(read, "%s", new_lr->name);
                            fscanf(read, "%s", new_lr->family);
                            fscanf(read, "%s", new_lr->start_date);
                            fscanf(read, "%s", new_lr->group_name);
                            fscanf(read, "%s", new_lr->icode);
                            fscanf(read, "%s", new_lr->phone_num);
                            fscanf(read, "%s", new_lr->email);
                            fscanf(read, "%s", new_lr->username);
                            fscanf(read, "%s", new_lr->password);
                        }
                    }
                }
                gl_rdh = startr;
                fclose(read);
                fclose(readn);
                if(Free == 1)
                {
                    struct DepartmentHead *fr = gl_rdh;
                    struct DepartmentHead *tmp;
                    while(fr != NULL)
                    {
                        tmp = fr->next;
                        free(fr);
                        fr = tmp;
                    }
                    rdAs();
                }
            }
        }
    }
}
void rdSi()
{
    struct StudentInfo *startr, *tempr, *new_lr, *oldr;
    FILE *read;
    FILE *readn;
    read = fopen("StudentInfo.txt", "a+");
    readn = fopen("StudentInfo.txt", "a+");
    if(readn == NULL)
    {
        printf("File can not be opened!");
    }
    if(read == NULL)
    {
        printf("File can not be opened!");
    }
    else
    {
        char ch = fgetc(readn);
        if(ch == EOF)
        {
            gl_sti = NULL;
        }
        else
        {
            new_lr = malloc(sizeof(struct StudentInfo));
            if(new_lr == NULL)
            {
                printf("Memory not allocated!");
            }
            else
            {
                startr = new_lr;
                tempr = new_lr;
                fscanf(read, "%s", new_lr->name);
                fscanf(read, "%s", new_lr->family);
                fscanf(read, "%s", new_lr->icode);
                fscanf(read, "%s", new_lr->birth_date);
                fscanf(read, "%s", new_lr->birth_city);
                fscanf(read, "%s", new_lr->study_field);
                fscanf(read, "%s", new_lr->student_number);
                fscanf(read, "%s", new_lr->phone_number);
                fscanf(read, "%s", new_lr->email);
                for(;;)
                {
                    if(feof(read) != 0)
                    {
                        oldr->next = NULL;
                        break;
                    }
                    else
                    {
                        oldr = new_lr;
                        new_lr = malloc(sizeof(struct StudentInfo));
                        if(new_lr == NULL)
                        {
                            printf("Memory not allocated!");
                        }
                        else
                        {
                            tempr->next = new_lr;
                            tempr = new_lr;
                            fscanf(read, "%s", new_lr->name);
                            fscanf(read, "%s", new_lr->family);
                            fscanf(read, "%s", new_lr->icode);
                            fscanf(read, "%s", new_lr->birth_date);
                            fscanf(read, "%s", new_lr->birth_city);
                            fscanf(read, "%s", new_lr->study_field);
                            fscanf(read, "%s", new_lr->student_number);
                            fscanf(read, "%s", new_lr->phone_number);
                            fscanf(read, "%s", new_lr->email);
                        }
                    }
                }
                gl_sti = startr;
                fclose(read);
                fclose(readn);
                if(Free == 1)
                {
                    struct StudentInfo *fr = gl_sti;
                    struct StudentInfo *tmp;
                    while(fr != NULL)
                    {
                        tmp = fr->next;
                        free(fr);
                        fr = tmp;
                    }
                    rdSg();
                }
            }
        }
    }
}
void rdCe()
{
    struct CourseList *startr, *tempr, *new_lr, *oldr;
    FILE *read;
    FILE *readn;
    readn = fopen("CourseList.txt", "a+");
    read = fopen("CourseList.txt", "a+");
    if(readn == NULL)
    {
        printf("File can not be opened!");
    }
    if(read == NULL)
    {
        printf("File can not be opened!");
    }
    else
    {
        char ch = fgetc(readn);
        if(ch == EOF)
        {
            gl_cl = NULL;
        }
        else
        {
            new_lr = malloc(sizeof(struct CourseList));
            if(new_lr == NULL)
            {
                printf("Memory not allocated!");
            }
            else
            {
                startr = new_lr;
                tempr = new_lr;
                fscanf(read, "%s", new_lr->course_name);
                fscanf(read, "%s", new_lr->credit_num);
                fscanf(read, "%s", new_lr->course_type);
                fscanf(read, "%d", &new_lr->course_code);
                fscanf(read, "%s", new_lr->status);

                if(countcode == 0)
                {
                    countcode = 1;
                    for(;;)
                    {
                        if(feof(read) != 0)
                        {
                            oldr->next = NULL;
                            break;
                        }
                        else
                        {
                            ccode++;
                            oldr = new_lr;
                            new_lr = malloc(sizeof(struct CourseList));
                            if(new_lr == NULL)
                            {
                                printf("Memory not allocated!");
                            }
                            else
                            {
                                tempr->next = new_lr;
                                tempr = new_lr;
                                fscanf(read, "%s", new_lr->course_name);
                                fscanf(read, "%s", new_lr->credit_num);
                                fscanf(read, "%s", new_lr->course_type);
                                fscanf(read, "%d", &new_lr->course_code);
                                fscanf(read, "%s", new_lr->status);
                            }
                        }
                    }
                }
                else
                {
                    for(;;)
                    {
                        if(feof(read) != 0)
                        {
                            oldr->next = NULL;
                            break;
                        }
                        else
                        {
                            oldr = new_lr;
                            new_lr = malloc(sizeof(struct CourseList));
                            if(new_lr == NULL)
                            {
                                printf("Memory not allocated!");
                            }
                            else
                            {
                                tempr->next = new_lr;
                                tempr = new_lr;
                                fscanf(read, "%s", new_lr->course_name);
                                fscanf(read, "%s", new_lr->credit_num);
                                fscanf(read, "%s", new_lr->course_type);
                                fscanf(read, "%d", &new_lr->course_code);
                                fscanf(read, "%s", new_lr->status);
                            }
                        }
                    }
                }
                gl_cl = startr;
                fclose(read);
                fclose(readn);
                if(Free == 1)
                {
                    struct CourseList *fr = gl_cl;
                    struct CourseList *tmp;
                    while(fr != NULL)
                    {
                        tmp = fr->next;
                        free(fr);
                        fr = tmp;
                    }
                    rdLr();
                }
            }
        }
    }
}
void rdSg()
{
    struct StudentGrade *startr, *tempr, *new_lr, *oldr;
    FILE *read;
    FILE *readn;
    readn = fopen("StudentGrade.txt", "a+");
    read = fopen("StudentGrade.txt", "a+");
    if(readn == NULL)
    {
        printf("File can not be opened!");
    }
    if(read == NULL)
    {
        printf("File can not be opened!");
    }
    else
    {
        char ch = fgetc(readn);
        if(ch == EOF)
        {
            gl_sg = NULL;
        }
        else
        {
            new_lr = malloc(sizeof(struct StudentGrade));
            if(new_lr == NULL)
            {
                printf("Memory not allocated!");
            }
            else
            {
                startr = new_lr;
                tempr = new_lr;
                fscanf(read, "%s", new_lr->student_number);
                fscanf(read, "%d", &new_lr->course_code);
                fscanf(read, "%s", new_lr->grade);
                fscanf(read, "%s", new_lr->first_register);
                fscanf(read, "%s", new_lr->user_register);

                for(;;)
                {
                    if(feof(read) != 0)
                    {
                        oldr->next = NULL;
                        break;
                    }
                    else
                    {
                        oldr = new_lr;
                        new_lr = malloc(sizeof(struct StudentGrade));
                        if(new_lr == NULL)
                        {
                            printf("Memory not allocated!");
                        }
                        else
                        {
                            tempr->next = new_lr;
                            tempr = new_lr;
                            fscanf(read, "%s", new_lr->student_number);
                            fscanf(read, "%d", &new_lr->course_code);
                            fscanf(read, "%s", new_lr->grade);
                            fscanf(read, "%s", new_lr->first_register);
                            fscanf(read, "%s", new_lr->user_register);
                        }
                    }
                }
                gl_sg = startr;
                fclose(read);
                fclose(readn);
                if(Free == 1)
                {
                    struct StudentGrade *fr = gl_sg;
                    struct StudentGrade *tmp;
                    while(fr != NULL)
                    {
                        tmp = fr->next;
                        free(fr);
                        fr = tmp;
                    }
                    rdCe();
                }
            }
        }
    }
}
void rdLr()
{
    struct LoginReport *startr, *tempr, *new_lr, *oldr;
    FILE *read;
    FILE *readn;
    readn = fopen("LoginReport.txt", "a+");
    read = fopen("LoginReport.txt", "a+");
    if(readn == NULL)
    {
        printf("File can not be opened!");
    }
    if(read == NULL)
    {
        printf("File can not be opened!");
    }
    else
    {
        char ch = fgetc(readn);
        if(ch == EOF)
        {
            gl_lr = NULL;
        }
        else
        {
            new_lr = malloc(sizeof(struct LoginReport));
            if(new_lr == NULL)
            {
                printf("Memory not allocated!");
            }
            else
            {
                startr = new_lr;
                tempr = new_lr;
                fscanf(read, "%s", new_lr->username);
                fscanf(read, "%s", new_lr->datereport);
                fscanf(read, "%s", new_lr->status);
                for(;;)
                {
                    if(feof(read) != 0)
                    {
                        oldr->next = NULL;
                        break;
                    }
                    else
                    {
                        oldr = new_lr;
                        new_lr = malloc(sizeof(struct LoginReport));
                        if(new_lr == NULL)
                        {
                            printf("Memory not allocated!");
                        }
                        else
                        {
                            tempr->next = new_lr;
                            tempr = new_lr;
                            fscanf(read, "%s", new_lr->username);
                            fscanf(read, "%s", new_lr->datereport);
                            fscanf(read, "%s", new_lr->status);
                        }
                    }
                }
                gl_lr = startr;
                fclose(read);
                fclose(readn);
                if(Free == 1)
                {
                    struct LoginReport *fr = gl_lr;
                    struct LoginReport *tmp;
                    while(fr != NULL)
                    {
                        tmp = fr->next;
                        free(fr);
                        fr = tmp;
                    }
                    strStd();
                }
            }
        }
    }
}
void newLogin()
{
    FILE *loginrep;
    loginrep = fopen("LoginReport.txt", "a");
    if(loginrep == NULL)
    {
        printf("File can not be opened!");
    }
    else
    {
        fprintf(loginrep, "%s\n", USER);
        fprintf(loginrep, "%s\n", TIMEG);
        fprintf(loginrep, "%s\n", STATUSLOG);
        fclose(loginrep);
        strLgr();
    }
}
void strLgr()
{
    struct LoginReport *start, *temp, *new_l, *old;
    FILE *lginrp;
    lginrp = fopen("LoginReport.txt", "r");
    if(lginrp == NULL)
    {
        printf("File can not be opened!");
    }
    else
    {
        new_l = malloc(sizeof(struct LoginReport));
        if(new_l == NULL)
        {
            printf("Memory not allocated!");
        }
        else
        {
            start = new_l;
            temp = new_l;
            fscanf(lginrp, "%s", new_l->username);
            fscanf(lginrp, "%s", new_l->datereport);
            fscanf(lginrp, "%s", new_l->status);
            for(;;)
            {
                if(feof(lginrp) != 0)
                {
                    old->next = NULL;
                    break;
                }
                else
                {
                    old = new_l;
                    new_l = malloc(sizeof(struct LoginReport));
                    if(new_l == NULL)
                    {
                        printf("Memory not allocated!");
                    }
                    else
                    {
                        temp->next = new_l;
                        temp = new_l;
                        fscanf(lginrp, "%s", new_l->username);
                        fscanf(lginrp, "%s", new_l->datereport);
                        fscanf(lginrp, "%s", new_l->status);
                    }
                }
            }
            prlr = start;
            gl_lr = prlr;
            fclose(lginrp);
            if(Free == 1)
            {
                struct LoginReport *fr = gl_lr;
                struct LoginReport *tmp;
                while(fr != NULL)
                {
                    tmp = fr->next;
                    free(fr);
                    fr = tmp;
                }
                exit(0);
            }
        }
    }
}
void strDep()
{
    struct DepartmentHead *start, *temp, *new_l, *old;
    FILE *dephead;
    dephead = fopen("DepartmentHead.txt", "r");
    if(dephead == NULL)
    {
        printf("File can not be opened!");
    }
    else
    {
        new_l = malloc(sizeof(struct DepartmentHead));
        if(new_l == NULL)
        {
            printf("Memory not allocated!");
        }
        else
        {
            start = new_l;
            temp = new_l;
            fscanf(dephead, "%s", new_l->name);
            fscanf(dephead, "%s", new_l->family);
            fscanf(dephead, "%s", new_l->start_date);
            fscanf(dephead, "%s", new_l->group_name);
            fscanf(dephead, "%s", new_l->icode);
            fscanf(dephead, "%s", new_l->phone_num);
            fscanf(dephead, "%s", new_l->email);
            fscanf(dephead, "%s", new_l->username);
            fscanf(dephead, "%s", new_l->password);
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
                        fscanf(dephead, "%s", new_l->name);
                        fscanf(dephead, "%s", new_l->family);
                        fscanf(dephead, "%s", new_l->start_date);
                        fscanf(dephead, "%s", new_l->group_name);
                        fscanf(dephead, "%s", new_l->icode);
                        fscanf(dephead, "%s", new_l->phone_num);
                        fscanf(dephead, "%s", new_l->email);
                        fscanf(dephead, "%s", new_l->username);
                        fscanf(dephead, "%s", new_l->password);
                    }
                }
            }
            prdh = start;
            gl_rdh = prdh;
            fclose(dephead);
            if(Free == 1)
            {
                struct DepartmentHead *fr = gl_rdh;
                struct DepartmentHead *tmp;
                while(fr != NULL)
                {
                    tmp = fr->next;
                    free(fr);
                    fr = tmp;
                }
                strAcs();
            }
        }
    }
    adminPage();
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
            scanf("%s", Name);
            if(checkInput(Name) == 1)
            {
                strlwr(Name);
                Name[0] = toupper(Name[0]);
                break;
            }
        }
        for(;;)
        {
            printf("Enter the department head's family : ");
            scanf("%s", Family);
            if(checkInput(Family) == 1)
            {
                strlwr(Family);
                Family[0] = toupper(Family[0]);
                break;
            }
        }
        for(;;)
        {
            printf("Enter the department head's start date : ");
            scanf("%s", Start_date);
            if(checkDate(Start_date) == 1)
            {
                break;
            }
        }
        for(;;)
        {
            printf("Enter the department head's group name : ");
            scanf("%s", Group_name);
            if(checkInput(Group_name) == 1)
            {
                strlwr(Group_name);
                Group_name[0] = toupper(Group_name[0]);
                break;
            }
        }
        for(;;)
        {
            printf("Enter the department head's national id : ");
            scanf("%s", Icode);
            if(checkIcode(Icode) == 1)
            {
                break;
            }
        }
        for(;;)
        {
            printf("Enter the department head's phone number : ");
            scanf("%s", Phone_num);
            if(checkPhone(Phone_num) == 1)
            {
                break;
            }
        }
        for(;;)
        {
            printf("Enter the department head's email : ");
            scanf("%s", Email);
            if(checkEmail(Email) == 1)
            {
                break;
            }
        }
        for(;;)
        {
            printf("Enter the department head's username : ");
            scanf("%s", Username);
            if(checkInput(Username) == 1)
            {
                if(userCmp(Username) == 0)
                {
                    textColor(12);
                    printf("This username has been taken!\n");
                    textColor(7);
                }
                else if(userCmp(Username) == 1)
                {
                    break;
                }
            }
        }
        for(;;)
        {
            textColor(6);
            printf("\n\n---Password must be at least 8 characters and it must contain at least a number, a capital letter, a small letter and a (@)---\n\n");
            textColor(7);
            printf("Enter the department head's password : ");
            scanf("%s", Password);
            if(checkPass(Password) == 1)
            {
                break;
            }
        }
        for(;;)
        {
            printf("Enter the department head's password again : ");
            scanf("%s", Password_a);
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
void DepHeadprint()
{
    struct DepartmentHead *printer;
    printer = gl_rdh;
    printf("-----------------------------------------------------------------------------------------------------------------------------------------------------------------------\n");
    printf("| %-15s | %-15s | %-12s | %-15s | %-12s | %-12s | %-30s | %-15s | %-13s |\n","Name","Family","Start Date","Group","National ID","Phone number","Email","Username","Password");
    printf("-----------------------------------------------------------------------------------------------------------------------------------------------------------------------\n");
    if(printer == NULL)
    {
        printf("--------------------------------------------------------------------------------EMPTY----------------------------------------------------------------------------------\n");
    }
    while(printer != NULL)
    {
        printf("| %-15s | %-15s | %-12s | %-15s | %-12s | %-12s | %-30s | %-15s | %-13s |\n", printer->name, printer->family, printer->start_date, printer->group_name, printer->icode, printer->phone_num, printer->email, printer->username, printer->password);
        printf("-----------------------------------------------------------------------------------------------------------------------------------------------------------------------\n");
        printer = printer->next;
    }
    if(exitt == 0)
    {
        char exit[10];
        for(;;)
        {
            printf("\nFor return to Admin page type (exit) : ");
            scanf("%s", exit);
            if(strcmp(exit,"exit") == 0)
            {
                system("cls");
                adminPage();
            }
            textColor(12);
            printf("Invalid input!\n");
            textColor(7);
        }
    }
    printf("\n--------Academic Staff--------\n");
    AcStaffprint();
}
void newAcStf()
{
    FILE *acstaff;
    acstaff = fopen("AcademicStaff.txt", "a");
    if(acstaff == NULL)
    {
        printf("File can not be opened!");
    }
    else
    {
        char Nameac[60];
        char Familyac[60];
        char Register_dateac[15];
        char Degreeac[60];
        char Phone_numac[15];
        char Emailac[50];
        char Usernameac[60];
        char Passwordac[20];
        char Password_aac[20];
        for(;;)
        {
            printf("Enter the academic staff's name : ");
            scanf("%s", Nameac);
            if(checkInput(Nameac) == 1)
            {
                strlwr(Nameac);
                Nameac[0] = toupper(Nameac[0]);
                break;
            }
        }
        for(;;)
        {
            printf("Enter the academic staff's family : ");
            scanf("%s", Familyac);
            if(checkInput(Familyac) == 1)
            {
                strlwr(Familyac);
                Familyac[0] = toupper(Familyac[0]);
                break;
            }
        }
        for(;;)
        {
            printf("Enter the academic staff's register date : ");
            scanf("%s", Register_dateac);
            if(checkDate(Register_dateac) == 1)
            {
                break;
            }
        }
        for(;;)
        {
            printf("Enter the academic staff's degree : ");
            scanf("%s", Degreeac);
            if(checkInput(Degreeac) == 1)
            {
                break;
            }
        }
        for(;;)
        {
            printf("Enter the academic staff's phone number : ");
            scanf("%s", Phone_numac);
            if(checkPhone(Phone_numac) == 1)
            {
                break;
            }
        }
        for(;;)
        {
            printf("Enter the academic staff's email : ");
            scanf("%s", Emailac);
            if(checkEmail(Emailac) == 1)
            {
                break;
            }
        }
        for(;;)
        {
            printf("Enter the academic staff's username : ");
            scanf("%s", Usernameac);
            if(checkInput(Usernameac) == 1)
            {
                if(userCmp(Usernameac) == 0)
                {
                    textColor(12);
                    printf("This username has been taken!\n");
                    textColor(7);
                }
                else if(userCmp(Usernameac) == 1)
                {
                    break;
                }
            }
        }
        for(;;)
        {
            textColor(6);
            printf("\n\n---Password must be at least 8 characters and it must contain at least a number, a capital letter, a small letter and a (@)---\n\n");
            textColor(7);
            printf("Enter the academic staff's password : ");
            scanf("%s", Passwordac);
            if(checkPass(Passwordac) == 1)
            {
                break;
            }
        }
        for(;;)
        {
            printf("Enter the academic staff's password again : ");
            scanf("%s", Password_aac);
            if(passCompare(Passwordac,Password_aac) == 1)
            {
                break;
            }
        }
        fprintf(acstaff, "%s\n", Nameac);
        fprintf(acstaff, "%s\n", Familyac);
        fprintf(acstaff, "%s\n", Register_dateac);
        fprintf(acstaff, "%s\n", Degreeac);
        fprintf(acstaff, "%s\n", Phone_numac);
        fprintf(acstaff, "%s\n", Emailac);
        fprintf(acstaff, "%s\n", Usernameac);
        fprintf(acstaff, "%s\n", Passwordac);
        fprintf(acstaff, "%s\n", "Active");
        fclose(acstaff);
        system("cls");
        strAcs();
    }
}
void strAcs()
{
    struct AcademicStaff *start, *temp, *new_l, *old;
    FILE *acstaff;
    acstaff = fopen("AcademicStaff.txt", "r");
    if(acstaff == NULL)
    {
        printf("File can not be opened!");
    }
    else
    {
        new_l = malloc(sizeof(struct AcademicStaff));
        if(new_l == NULL)
        {
            printf("Memory not allocated!");
        }
        else
        {
            start = new_l;
            temp = new_l;
            fscanf(acstaff, "%s", new_l->name);
            fscanf(acstaff, "%s", new_l->family);
            fscanf(acstaff, "%s", new_l->register_date);
            fscanf(acstaff, "%s", new_l->degree);
            fscanf(acstaff, "%s", new_l->phone_num);
            fscanf(acstaff, "%s", new_l->email);
            fscanf(acstaff, "%s", new_l->username);
            fscanf(acstaff, "%s", new_l->password);
            fscanf(acstaff, "%s", new_l->status);
            for(;;)
            {
                if(feof(acstaff) != 0)
                {
                    old->next = NULL;
                    break;
                }
                else
                {
                    old = new_l;
                    new_l = malloc(sizeof(struct AcademicStaff));
                    if(new_l == NULL)
                    {
                        printf("Memory not allocated!");
                    }
                    else
                    {
                        temp->next = new_l;
                        temp = new_l;
                        fscanf(acstaff, "%s", new_l->name);
                        fscanf(acstaff, "%s", new_l->family);
                        fscanf(acstaff, "%s", new_l->register_date);
                        fscanf(acstaff, "%s", new_l->degree);
                        fscanf(acstaff, "%s", new_l->phone_num);
                        fscanf(acstaff, "%s", new_l->email);
                        fscanf(acstaff, "%s", new_l->username);
                        fscanf(acstaff, "%s", new_l->password);
                        fscanf(acstaff, "%s", new_l->status);
                    }
                }
            }
            pras = start;
            gl_ras = pras;
            fclose(acstaff);
            if(Free == 1)
            {
                struct AcademicStaff *fr = gl_ras;
                struct AcademicStaff *tmp;
                while(fr != NULL)
                {
                    tmp = fr->next;
                    free(fr);
                    fr = tmp;
                }
                strGde();
            }
        }
    }
    adminPage();
}
void AcStaffprint()
{
    struct AcademicStaff *printer;
    printer = gl_ras;
    printf("-------------------------------------------------------------------------------------------------------------------------------------------------------------------\n");
    printf("| %-15s | %-15s | %-14s | %-15s | %-12s | %-30s | %-12s | %-13s | %-9s |\n","Name","Family","Register Date","Degree","Phone number","Email","Username","Password","Status");
    printf("-------------------------------------------------------------------------------------------------------------------------------------------------------------------\n");
    if(printer == NULL)
    {
        printf("-------------------------------------------------------------------------------EMPTY-------------------------------------------------------------------------------\n");
    }
    while(printer != NULL)
    {
        printf("| %-15s | %-15s | %-14s | %-15s | %-12s | %-30s | %-12s | %-13s | %-9s |\n", printer->name, printer->family, printer->register_date, printer->degree, printer->phone_num, printer->email, printer->username, printer->password, printer->status);
        printf("-------------------------------------------------------------------------------------------------------------------------------------------------------------------\n");
        printer = printer->next;
    }
    char exit[10];
    for(;;)
    {
        printf("\nFor return to Admin page type (exit) : ");
        scanf("%s", exit);
        if(strcmp(exit,"exit") == 0)
        {
            system("cls");
            exitt = 0;
            adminPage();
        }
        textColor(12);
        printf("Invalid input!\n");
        textColor(7);
    }
}
void newFile()
{
    FILE *newacs;
    newacs = fopen("AcademicStaff.txt", "w");
    struct AcademicStaff *temp_del;
    if(newacs == NULL)
    {
        printf("File can not be opened!");
    }
    else
    {
        temp_del = gl_ras;
        while(temp_del != NULL)
        {
            fprintf(newacs, "%s\n", temp_del->name);
            fprintf(newacs, "%s\n", temp_del->family);
            fprintf(newacs, "%s\n", temp_del->register_date);
            fprintf(newacs, "%s\n", temp_del->degree);
            fprintf(newacs, "%s\n", temp_del->phone_num);
            fprintf(newacs, "%s\n", temp_del->email);
            fprintf(newacs, "%s\n", temp_del->username);
            fprintf(newacs, "%s\n", temp_del->password);
            fprintf(newacs, "%s\n", temp_del->status);
            temp_del = temp_del->next;
        }
        fclose(newacs);
    }
}
void newDepfile()
{
    FILE *newdep;
    newdep = fopen("DepartmentHead.txt", "w");
    struct DepartmentHead *temp_depu;
    if(newdep == NULL)
    {
        printf("File can not be opened!");
    }
    else
    {
        temp_depu = gl_rdh;
        while(temp_depu != NULL)
        {
            fprintf(newdep, "%s\n", temp_depu->name);
            fprintf(newdep, "%s\n", temp_depu->family);
            fprintf(newdep, "%s\n", temp_depu->start_date);
            fprintf(newdep, "%s\n", temp_depu->group_name);
            fprintf(newdep, "%s\n", temp_depu->icode);
            fprintf(newdep, "%s\n", temp_depu->phone_num);
            fprintf(newdep, "%s\n", temp_depu->email);
            fprintf(newdep, "%s\n", temp_depu->username);
            fprintf(newdep, "%s\n", temp_depu->password);
            temp_depu = temp_depu->next;
        }
        fclose(newdep);
    }
}
int checkNum(char num[30])
{
    int i = 0;
    while(num[i] != '\0')
    {
        int check = isdigit(num[i]);
        if(check == 0)
        {
            textColor(12);
            printf("Invalid input!\n");
            textColor(7);
            return 0;
        }
        i++;
    }
    return 1;
}
int checkInput(char char_in[60])
{
    int len_in = strlen(char_in);
    for(int i = 0; i < len_in; i++)
    {
        int inputcheck = isalpha(char_in[i]);
        if(inputcheck == 0)
        {
            textColor(12);
            printf("Invalid input!\n");
            textColor(7);
            return 0;
        }
    }
    return 1;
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
            textColor(12);
            printf("Email format is incorrect!\n");
            textColor(7);
            return 0;
        }
        else if(i < lene-1 && ((inemail[i] == '.' && inemail[i+1] == '.') || (inemail[i] == '.' && inemail[i+1] == '@') || (inemail[i] == '@' && inemail[i+1] == '.')))
        {
            textColor(12);
            printf("Email format is incorrect!\n");
            textColor(7);
            return 0;
        }
        else if(check != 0 && inemail[i] != '@' && inemail[i] != '.' && inemail[i] != '-' && inemail[i] != '_')
        {
            textColor(12);
            printf("Email format is incorrect!\n");
            textColor(7);
            return 0;
        }
    }
    if(sign == 0 || dot == 0 || char_after == 0)
    {
        textColor(12);
        printf("Email format is incorrect!\n");
        textColor(7);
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
        textColor(12);
        printf("Your date format is incorrect!\n");
        textColor(7);
        return 0;
    }
    while(date[i] != '\0')
    {
        int check = isdigit(date[i]);
        if(check == 0 && date[i] != '-')
        {
            textColor(12);
            printf("Please enter the date correctly!!\n");
            textColor(7);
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
        textColor(12);
        printf("Your date is out of range!\n");
        textColor(7);
        return 0;
    }
    return 1;
}
int checkIcode(char code[15])
{
    int lenc = strlen(code);
    if(lenc != 10)
    {
        textColor(12);
        printf("Invalid input!\n");
        textColor(7);
        return 0;
    }
    if(checkNum(code) == 0)
    {
        return 0;
    }
    return 1;

}
int checkPhone(char phone[15])
{
    int lenp = strlen(phone);
    if(lenp != 11)
    {
        textColor(12);
        printf("Invalid input!\n");
        textColor(7);
        return 0;
    }
    if(checkNum(phone) == 0)
    {
        return 0;
    }
    if(phone[0] != '0' || phone[1] != '9')
    {
        textColor(12);
        printf("Invalid input!\n");
        textColor(7);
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
        textColor(12);
        printf("Invalid input!\nLess than 8 characters!\n");
        textColor(7);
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
        textColor(12);
        printf("Invalid input!\nAt least a number!\n");
        textColor(7);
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
        textColor(12);
        printf("Invalid input!\nAt least a small letter!\n");
        textColor(7);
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
        textColor(12);
        printf("Invalid input!\nAt least a capital letter!\n");
        textColor(7);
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
        textColor(12);
        printf("Invalid input!\nPassword must contain only one (@)!\n");
        textColor(7);
        return 0;
    }
    for(int i = 0; i < lenpass; i++)
    {
        int punct = ispunct(pass[i]);
        if(punct != 0 && pass[i] != '@')
        {
            textColor(12);
            printf("Invalid character!\n");
            textColor(7);
            return 0;
        }
    }
    return 1;
}
int checkGrade(char grade_check[10])
{
    int i = 0;
    int dot = 0;
    while(grade_check[i] != '\0')
    {
        int gcheck = isdigit(grade_check[i]);
        if(grade_check[0] == '.')
        {
            textColor(12);
            printf("Invalid input!\n");
            textColor(7);
            return 0;
        }
        else if(grade_check[i] == '.')
        {
            dot++;
            if(dot > 1)
            {
                textColor(12);
                printf("Invalid input!\n");
                textColor(7);
                return 0;
            }
        }
        else if(gcheck == 0)
        {
            textColor(12);
            printf("Invalid input!\n");
            textColor(7);
            return 0;
        }
        i++;
    }
    return 1;
}
int passCompare(char pass[20], char pass_a[20])
{
    if(strcmp(pass,pass_a) != 0)
    {
        textColor(12);
        printf("Doesn't match!\n");
        textColor(7);
        return 0;
    }
    return 1;
}
int userCmp(char user[60])
{
    struct AcademicStaff *userAc;
    struct DepartmentHead *userDh;
    FILE *as;
    as = fopen("AcademicStaff.txt", "a+");
    if(as == NULL)
    {
        printf("File can not be opened!");
    }
    else
    {
        if(feof(as) != 0)
        {
            return 1;
        }
        else
        {
            userAc = gl_ras;
            while(userAc != NULL)
            {
                if(strcmp(userAc->username,user) == 0)
                {
                    fclose(as);
                    return 0;
                }
                userAc = userAc->next;
            }
        }
    }
    fclose(as);
    FILE *dh;
    dh = fopen("DepartmentHead.txt", "a+");
    if(dh == NULL)
    {
        printf("File can not be opened!");
    }
    else
    {
        if(feof(dh) != 0)
        {
            return 1;
        }
        else
        {
            userDh = gl_rdh;
            while(userDh != NULL)
            {
                if(strcmp(userDh->username,user) == 0)
                {
                    fclose(dh);
                    return 0;
                }
                userDh = userDh->next;
            }
        }
    }
    fclose(dh);
    return 1;
}
void departmentLogin()
{
    struct DepartmentHead *loginu;
    struct DepartmentHead *loginp;
    printf("Login to Department Head account : \n\n");
    char department_user[60];
    for(;;)
    {
        int pass_logu = 0;
        int pass_logp = 0;
        loginu = gl_rdh;
        printf("Enter the username : ");
        scanf("%s", department_user);
        while(loginu != NULL)
        {
            if(strcmp(department_user,loginu->username) == 0)
            {
                strcpy(USERFG,department_user);
                pass_logu = 1;
                char log_pass[60];
                char chp;
                int errorcount = 0;
                strcpy(log_pass,loginu->password);
                char department_pass[60];
                for(;;)
                {
                    int i = 0;
                    loginp = loginu;
                    int donepass = 0;
                    printf("Enter the password : ");
                    for(;;)
                    {
                        chp = getch();
                        if(chp == 13)
                        {
                            department_pass[i] = '\0';
                            while(loginp != NULL)
                            {
                                if(strcmp(department_pass,log_pass) == 0)
                                {
                                    pass_logp = 1;
                                }
                                loginp = loginp->next;
                            }
                            if(pass_logp == 0)
                            {
                                char fgpass[15];
                                textColor(12);
                                printf("\nPassword is not correct!\n");
                                textColor(7);
                                errorcount++;
                                for(;;)
                                {
                                    textColor(6);
                                    printf("\nForget password?(Yes or No) : ");
                                    textColor(7);
                                    scanf("%s", fgpass);
                                    if(checkInput(fgpass) == 1)
                                    {
                                        strupr(fgpass);
                                        if(strcmp(fgpass,"YES") == 0)
                                        {
                                            system("cls");
                                            Depforgetpass();
                                        }
                                        else if(strcmp(fgpass,"NO") == 0)
                                        {
                                            break;
                                        }
                                        else
                                        {
                                            textColor(12);
                                            printf("Invalid input!\n");
                                            textColor(7);
                                        }
                                    }
                                }
                                break;
                            }
                            else if(pass_logp == 1)
                            {
                                strcpy(USER,loginu->username);
                                donepass = 1;
                                break;
                            }
                        }
                        else if(chp == 8)
                        {
                            if(i > 0)
                            {
                                printf("\b \b");
                                i--;
                            }
                        }
                        else
                        {
                            department_pass[i] = chp;
                            i++;
                            printf("*");
                        }
                    }
                    if(donepass == 1)
                    {
                        break;
                    }
                    else if(errorcount == 3)
                    {
                        errorcount = 0;
                        printf("\nToo many attempts!\nYou can try again in 3 minutes.\n");
                        Sleep(180000);
                    }
                }
            }
            loginu = loginu->next;
        }
        if(pass_logu == 0)
        {
            textColor(12);
            printf("Username not found!\n");
            textColor(7);
        }
        else if(pass_logu == 1)
        {
            strcpy(STATUSLOG,"LOGIN");
            time_t timeg = time(NULL);
            strftime(TIMEG, sizeof(TIMEG), "%d-%m-%Y_%H:%M:%S", localtime(&timeg));
            newLogin();
            break;
        }
    }
    system("cls");
    departmentPage();
}
void departmentPage()
{
    printf("Date : %s\n",CURRENT_DATE);
    printf("USER : %s\n", USER);
    printf("=================\n\n");
    printf("------Department Head Page------\n\n\n");
    printf("1. Register a new course\n2. Enter student's grade\n3. Edit student's grade\n4. Edit course information\n5. Delete course information\n6. Reports\n7. Setting\n8. Log out\n\n");

    int department_choice_num = numberChoice(8);
    if(department_choice_num == 1)
    {
        system("cls");
        newCourse();
    }
    else if(department_choice_num == 2)
    {
        system("cls");
        newGrade();
    }
    else if(department_choice_num == 3)
    {
        system("cls");
        editGrade();
    }
    else if(department_choice_num == 4)
    {
        system("cls");
        editCoursepage();
    }
    else if(department_choice_num == 5)
    {
        system("cls");
        delCourse();
    }
    else if(department_choice_num == 6)
    {
        system("cls");
        reportdl();
    }
    else if(department_choice_num == 7)
    {
        system("cls");
        depSettingl();
    }
    else if(department_choice_num == 8)
    {
        strcpy(STATUSLOG,"LOGOUT");
        time_t timeg = time(NULL);
        strftime(TIMEG, sizeof(TIMEG), "%d-%m-%Y_%H:%M:%S", localtime(&timeg));
        newLogin();
        system("cls");
        startMenu();
    }
}
void Depforgetpass()
{
    struct DepartmentHead *change;
    for(;;)
    {
        change = gl_rdh;
        while(change != NULL)
        {
            if(strcmp(USERFG,change->username) == 0)
            {

                char fgnewpass[20];
                char fgnewpassch[20];
                for(;;)
                {
                    int changed = 0;
                    char fgid[15];
                    printf("Enter the national id : ");
                    scanf("%s", fgid);
                    if(checkIcode(fgid) == 1)
                    {
                        if(strcmp(fgid,change->icode) == 0)
                        {
                            printf("\nPlease wait...\n");
                            Sleep(7000);
                            for(;;)
                            {
                                textColor(6);
                                printf("\n\n---Password must be at least 8 characters and it must contain at least a number, a capital letter, a small letter and a (@)---\n\n");
                                textColor(7);
                                printf("Enter the new password : ");
                                scanf("%s", fgnewpass);
                                if(checkPass(fgnewpass) == 1)
                                {
                                    break;
                                }
                            }
                            for(;;)
                            {
                                printf("Enter the password again : ");
                                scanf("%s", fgnewpassch);
                                if(passCompare(fgnewpass,fgnewpassch) == 1)
                                {
                                    int checkop = selectionCheck();
                                    if(checkop == 1)
                                    {
                                        changed = 1;
                                        strcpy(change->password,fgnewpass);
                                        newDepfile();
                                        break;
                                    }
                                    else if(checkop == 0)
                                    {
                                        break;
                                    }
                                }
                            }
                            if(changed == 1)
                            {
                                textColor(10);
                                printf("\nDONE!\n\n");
                                textColor(7);
                                printf("Returning to start menu...");
                                Sleep(3000);
                                system("cls");
                                startMenu();
                            }
                        }
                        else
                        {
                            textColor(12);
                            printf("National id not found!\n");
                            textColor(7);
                        }
                    }
                }
            }
        }
    }
}
void academicLogin()
{
    struct AcademicStaff *loginu;
    struct AcademicStaff *loginp;
    printf("Login to Academic Staff account : \n\n");
    char academic_user[60];
    for(;;)
    {
        int pass_logu = 0;
        int pass_logp = 0;
        loginu = gl_ras;
        printf("Enter the username : ");
        scanf("%s", academic_user);
        while(loginu != NULL)
        {
            if(strcmp(academic_user,loginu->username) == 0)
            {
                if(strcmp(loginu->status,"Fired") == 0)
                {
                    pass_logu = 2;
                }
                else
                {
                    strcpy(USERFG,academic_user);
                    pass_logu = 1;
                    char log_pass[60];
                    char chp;
                    strcpy(log_pass,loginu->password);
                    char academic_pass[60];
                    int errorcount = 0;
                    for(;;)
                    {
                        int i = 0;
                        loginp = loginu;
                        int donepass = 0;
                        printf("Enter the password : ");
                        for(;;)
                        {
                            chp = getch();
                            if(chp == 13)
                            {
                                academic_pass[i] = '\0';
                                while(loginp != NULL)
                                {
                                    if(strcmp(academic_pass,log_pass) == 0)
                                    {
                                        pass_logp = 1;
                                    }
                                    loginp = loginp->next;
                                }
                                if(pass_logp == 0)
                                {
                                    char fgpass[15];
                                    textColor(12);
                                    printf("\nPassword is not correct!\n");
                                    textColor(7);
                                    errorcount++;
                                    for(;;)
                                    {
                                        textColor(6);
                                        printf("\nForget password?(Yes or No) : ");
                                        textColor(7);
                                        scanf("%s", fgpass);
                                        if(checkInput(fgpass) == 1)
                                        {
                                            strupr(fgpass);
                                            if(strcmp(fgpass,"YES") == 0)
                                            {
                                                system("cls");
                                                Acsforgetpass();
                                            }
                                            else if(strcmp(fgpass,"NO") == 0)
                                            {
                                                break;
                                            }
                                            else
                                            {
                                                textColor(12);
                                                printf("Invalid input!\n");
                                                textColor(7);
                                            }
                                        }
                                    }
                                    break;
                                }
                                else if(pass_logp == 1)
                                {
                                    strcpy(USER,loginu->username);
                                    donepass = 1;
                                    break;
                                }
                            }
                            else if(chp == 8)
                            {
                                if(i > 0)
                                {
                                    printf("\b \b");
                                    i--;
                                }
                            }
                            else
                            {
                                academic_pass[i] = chp;
                                i++;
                                printf("*");
                            }
                        }
                        if(donepass == 1)
                        {
                            break;
                        }
                        else if(errorcount == 3)
                        {
                            errorcount = 0;
                            printf("\nToo many attempts!\nYou can try again in 3 minutes.\n");
                            Sleep(180000);
                        }
                    }
                }
            }
            loginu = loginu->next;
        }
        if(pass_logu == 0)
        {
            textColor(12);
            printf("Username not found!\n");
            textColor(7);
        }
        else if(pass_logu == 1)
        {
            strcpy(STATUSLOG,"LOGIN");
            time_t timeg = time(NULL);
            strftime(TIMEG, sizeof(TIMEG), "%d-%m-%Y_%H:%M:%S", localtime(&timeg));
            newLogin();
            break;
        }
        else if(pass_logu == 2)
        {
            printf("You had been fired!\n");
        }
    }
    system("cls");
    academicPage();
}
void academicPage()
{
    printf("Date : %s\n",CURRENT_DATE);
    printf("USER : %s\n", USER);
    printf("=================\n\n");
    printf("------Academic Staff Page------\n\n\n");
    printf("1. New student\n2. Edit student info\n3. Register grade\n4. Reports\n5. Setting\n6. Log out\n\n");

    int academic_choice_num = numberChoice(6);
    if(academic_choice_num == 1)
    {
        system("cls");
        newStIn();
    }
    else if(academic_choice_num == 2)
    {
        system("cls");
        editStudentpage();
    }
    else if(academic_choice_num == 3)
    {
        system("cls");
        newGrade();
    }
    else if(academic_choice_num == 4)
    {
        system("cls");
        reportal();
    }
    else if(academic_choice_num == 5)
    {
        system("cls");
        acsSettingl();
    }
    else if(academic_choice_num == 6)
    {
        strcpy(STATUSLOG,"LOGOUT");
        time_t timeg = time(NULL);
        strftime(TIMEG, sizeof(TIMEG), "%d-%m-%Y_%H:%M:%S", localtime(&timeg));
        newLogin();
        system("cls");
        startMenu();
    }
}
void Acsforgetpass()
{
    struct AcademicStaff *change;
    for(;;)
    {
        change = gl_ras;
        while(change != NULL)
        {
            if(strcmp(USERFG,change->username) == 0)
            {

                char fgnewpass[20];
                char fgnewpassch[20];
                for(;;)
                {
                    int changed = 0;
                    char fgid[15];
                    printf("Enter the phone number : ");
                    scanf("%s", fgid);
                    if(checkPhone(fgid) == 1)
                    {
                        if(strcmp(fgid,change->phone_num) == 0)
                        {
                            printf("\nPlease wait...\n");
                            Sleep(7000);
                            for(;;)
                            {
                                textColor(6);
                                printf("\n\n---Password must be at least 8 characters and it must contain at least a number, a capital letter, a small letter and a (@)---\n\n");
                                textColor(7);
                                printf("Enter the new password : ");
                                scanf("%s", fgnewpass);
                                if(checkPass(fgnewpass) == 1)
                                {
                                    break;
                                }
                            }
                            for(;;)
                            {
                                printf("Enter the password again : ");
                                scanf("%s", fgnewpassch);
                                if(passCompare(fgnewpass,fgnewpassch) == 1)
                                {
                                    int checkop = selectionCheck();
                                    if(checkop == 1)
                                    {
                                        changed = 1;
                                        strcpy(change->password,fgnewpass);
                                        newFile();
                                        break;
                                    }
                                    else if(checkop == 0)
                                    {
                                        break;
                                    }
                                }
                            }
                            if(changed == 1)
                            {
                                textColor(10);
                                printf("\nDONE!\n\n");
                                textColor(7);
                                printf("Returning to start menu...");
                                Sleep(3000);
                                system("cls");
                                startMenu();
                            }
                        }
                        else
                        {
                            textColor(12);
                            printf("Phone number not found!\n");
                            textColor(7);
                        }
                    }
                }
            }
        }
    }
}
void newCourse()
{
    FILE *ncourse;
    ncourse = fopen("CourseList.txt", "a");
    if(ncourse == NULL)
    {
        printf("File can not be opened!");
    }
    else
    {
        char cname[80];
        char ccredit[5];
        char ctype[30];
        for(;;)
        {
            printf("Enter the course name : ");
            scanf("%s", cname);
            if(checkInput(cname) == 1)
            {
                strlwr(cname);
                cname[0] = toupper(cname[0]);
                break;
            }
        }
        for(;;)
        {
            printf("Enter the number of course credits : ");
            scanf("%s", ccredit);
            if(checkNum(ccredit) == 1)
            {
                int cnum;
                sscanf(ccredit, "%d", &cnum);
                if(cnum > 3 || cnum <= 0)
                {
                    textColor(12);
                    printf("Invalid input\n");
                    textColor(7);
                }
                else
                {
                    break;
                }
            }
        }
        for(;;)
        {
            printf("Enter the course type (Theory, Practical, Laboratory, Workshop) : ");
            scanf("%s", ctype);
            if(strcmp(ctype,"Theory") != 0 && strcmp(ctype,"Practical") != 0 && strcmp(ctype,"Laboratory") != 0 && strcmp(ctype,"Workshop") != 0)
            {
                textColor(12);
                printf("Invalid input!\n");
                textColor(7);
            }
            else
            {
                break;
            }
        }
        fprintf(ncourse, "%s\n", cname);
        fprintf(ncourse, "%s\n", ccredit);
        fprintf(ncourse, "%s\n", ctype);
        fprintf(ncourse, "%d\n", ccode);
        fprintf(ncourse, "%s\n", "Active");
        fclose(ncourse);
        ccode++;
        system("cls");
        strCse();
    }
}
void strCse()
{
    struct CourseList *start, *temp, *new_l, *old;
    FILE *clist;
    clist = fopen("CourseList.txt", "r");
    if(clist == NULL)
    {
        printf("File can not be opened!");
    }
    else
    {
        new_l = malloc(sizeof(struct CourseList));
        if(new_l == NULL)
        {
            printf("Memory not allocated!");
        }
        else
        {
            start = new_l;
            temp = new_l;
            fscanf(clist, "%s", new_l->course_name);
            fscanf(clist, "%s", new_l->credit_num);
            fscanf(clist, "%s", new_l->course_type);
            fscanf(clist, "%d", &new_l->course_code);
            fscanf(clist, "%s", new_l->status);
            for(;;)
            {
                if(feof(clist) != 0)
                {
                    old->next = NULL;
                    break;
                }
                else
                {
                    old = new_l;
                    new_l = malloc(sizeof(struct CourseList));
                    if(new_l == NULL)
                    {
                        printf("Memory not allocated!");
                    }
                    else
                    {
                        temp->next = new_l;
                        temp = new_l;
                        fscanf(clist, "%s", new_l->course_name);
                        fscanf(clist, "%s", new_l->credit_num);
                        fscanf(clist, "%s", new_l->course_type);
                        fscanf(clist, "%d", &new_l->course_code);
                        fscanf(clist, "%s", new_l->status);
                    }
                }
            }
            prcl = start;
            gl_cl = prcl;
            fclose(clist);
            if(Free == 1)
            {
                struct CourseList *fr = gl_cl;
                struct CourseList *tmp;
                while(fr != NULL)
                {
                    tmp = fr->next;
                    free(fr);
                    fr = tmp;
                }
                strLgr();
            }
        }
    }
    departmentPage();
}
void newGrade()
{
    FILE *ngrade;
    ngrade = fopen("StudentGrade.txt", "a");
    if(ngrade == NULL)
    {
        printf("File can not be opened!");
    }
    else
    {
        char gnumber[15];
        char gcode[10];
        int gcode_num;
        char gpa[10];
        float gpa_num;
        char gdate[15];
        char guser[60];
        for(;;)
        {
            printf("Enter the student number : ");
            scanf("%s", gnumber);
            if(checkIcode(gnumber) == 1)
            {
                struct StudentInfo *stdnumber;
                int oknum = 0;
                stdnumber = gl_sti;
                while(stdnumber != NULL)
                {
                    if(strcmp(gnumber,stdnumber->student_number) == 0)
                    {
                        oknum = 1;
                        break;
                    }
                    stdnumber = stdnumber->next;
                }
                if(oknum == 1)
                {
                    break;
                }
                else
                {
                    textColor(6);
                    printf("Student not found!\n");
                    textColor(7);
                }
            }
        }
        for(;;)
        {
            printf("Enter the course code : ");
            scanf("%s", gcode);
            struct CourseList *rdcode;
            sscanf(gcode, "%d", &gcode_num);
            int done = 0;
            rdcode = gl_cl;
            while(rdcode != NULL)
            {
                if(gcode_num == rdcode->course_code)
                {
                    done = 1;
                    break;
                }
                rdcode = rdcode->next;
            }
            if(done == 1)
            {
                break;
            }
            else
            {
                textColor(6);
                printf("Course code not found!\n");
                textColor(7);
            }
        }
        for(;;)
        {
            printf("Enter the grade : ");
            scanf("%s", gpa);
            if(checkGrade(gpa) == 1)
            {
                sscanf(gpa, "%f", &gpa_num);
                if(gpa_num > 20.00)
                {
                    textColor(12);
                    printf("Invalid input!\n");
                    textColor(7);
                }
                else
                {
                    break;
                }
            }
        }
        time_t reg = time(NULL);
        strftime(gdate, sizeof(gdate), "%Y/%m/%d", localtime(&reg));
        fprintf(ngrade, "%s\n", gnumber);
        fprintf(ngrade, "%d\n", gcode_num);
        fprintf(ngrade, "%s\n", gpa);
        fprintf(ngrade, "%s\n", gdate);
        fprintf(ngrade, "%s\n", USER);
        fclose(ngrade);
        system("cls");
        strGde();
    }
}
void strGde()
{
    struct StudentGrade *start, *temp, *new_l, *old;
    FILE *stgrade;
    stgrade = fopen("StudentGrade.txt", "r");
    if(stgrade == NULL)
    {
        printf("File can not be opened!");
    }
    else
    {
        new_l = malloc(sizeof(struct StudentGrade));
        if(new_l == NULL)
        {
            printf("Memory not allocated!");
        }
        else
        {
            start = new_l;
            temp = new_l;
            fscanf(stgrade, "%s", new_l->student_number);
            fscanf(stgrade, "%d", &new_l->course_code);
            fscanf(stgrade, "%s", new_l->grade);
            fscanf(stgrade, "%s", new_l->first_register);
            fscanf(stgrade, "%s", new_l->user_register);
            for(;;)
            {
                if(feof(stgrade) != 0)
                {
                    old->next = NULL;
                    break;
                }
                else
                {
                    old = new_l;
                    new_l = malloc(sizeof(struct StudentGrade));
                    if(new_l == NULL)
                    {
                        printf("Memory not allocated!");
                    }
                    else
                    {
                        temp->next = new_l;
                        temp = new_l;
                        fscanf(stgrade, "%s", new_l->student_number);
                        fscanf(stgrade, "%d", &new_l->course_code);
                        fscanf(stgrade, "%s", new_l->grade);
                        fscanf(stgrade, "%s", new_l->first_register);
                        fscanf(stgrade, "%s", new_l->user_register);
                    }
                }
            }
            prsg = start;
            gl_sg = prsg;
            fclose(stgrade);
            if(Free == 1)
            {
                struct StudentGrade *fr = gl_sg;
                struct StudentGrade *tmp;
                while(fr != NULL)
                {
                    tmp = fr->next;
                    free(fr);
                    fr = tmp;
                }
                strCse();
            }
        }
    }
    departmentPage();
}
void editGrade()
{
    struct StudentGrade *chid;
    char stdnum[15];
    char ecode[10];
    int ecode_num;
    char ngpa[10];
    char ogpa[10];
    float ngpa_num;
    for(;;)
    {
        int donee = 0;
        int breaknum = 0;
        printf("Enter the student number : ");
        scanf("%s", stdnum);
        chid = gl_sg;
        while(chid != NULL)
        {
            int passe = 0;
            if(strcmp(stdnum,chid->student_number) == 0)
            {
                passe = 1;
                printf("Enter the course number : ");
                scanf("%s", ecode);
                while(chid != NULL)
                {
                    sscanf(ecode, "%d", &ecode_num);
                    if(ecode_num == chid->course_code)
                    {
                        passe = 2;
                        for(;;)
                        {
                            printf("Enter the grade : ");
                            scanf("%s", ngpa);
                            if(checkGrade(ngpa) == 1)
                            {
                                sscanf(ngpa, "%f", &ngpa_num);
                                if(ngpa_num > 20.00)
                                {
                                    textColor(12);
                                    printf("Invalid input!\n");
                                    textColor(7);
                                }
                                else
                                {
                                    int selectop = selectionCheck();
                                    if(selectop == 1)
                                    {
                                        breaknum = 1;
                                        strcpy(chid->grade,ngpa);
                                        newGradefile();
                                        break;
                                    }
                                    else if(selectop == 0)
                                    {
                                        breaknum = 2;
                                        printf("\n");
                                        break;
                                    }
                                }
                            }
                        }
                        if(breaknum == 1)
                        {
                            break;
                        }
                        else if(breaknum == 2)
                        {
                            passe = 3;
                            break;
                        }
                    }
                    chid = chid->next;
                }
            }
            if(passe == 0 && chid != NULL)
            {
                chid = chid->next;
            }
            else if(passe == 1)
            {
                donee = 2;
                textColor(6);
                printf("Course code not found!\n");
                textColor(7);
            }
            else if(passe == 2)
            {
                donee = 1;
                break;
            }
            else if(passe == 3)
            {
                donee = 3;
                break;
            }
        }
        if(donee == 0)
        {
            textColor(6);
            printf("Student number not found!\n");
            textColor(7);
        }
        else if(donee == 1)
        {
            break;
        }
    }
    char exitd[10];
    for(;;)
    {
        printf("\nFor return to department head page type (exit) and for searching again type (again) : ");
        scanf("%s", exitd);
        if(strcmp(exitd,"exit") == 0)
        {
            system("cls");
            departmentPage();
        }
        else if(strcmp(exitd,"again") == 0)
        {
            system("cls");
            break;
        }
        else
        {
            textColor(12);
            printf("Invalid input!\n");
            textColor(7);
        }
    }
}
void newGradefile()
{
    FILE *newfgrade;
    newfgrade = fopen("StudentGrade.txt", "w");
    struct StudentGrade *temp_updt;
    if(newfgrade == NULL)
    {
        printf("File can not be opened!");
    }
    else
    {
        temp_updt = gl_sg;
        while(temp_updt != NULL)
        {
            fprintf(newfgrade, "%s\n", temp_updt->student_number);
            fprintf(newfgrade, "%d\n", temp_updt->course_code);
            fprintf(newfgrade, "%s\n", temp_updt->grade);
            fprintf(newfgrade, "%s\n", temp_updt->first_register);
            fprintf(newfgrade, "%s\n", temp_updt->user_register);
            temp_updt = temp_updt->next;
        }
        fclose(newfgrade);
    }
}
void editCoursepage()
{
    printf("------Edit Course------\n\n\n");
    printf("1. Course name\n2. Credit number\n3. Course type\n4. Exit\n\n");

    int edit_course_choice = numberChoice(4);
    if(edit_course_choice == 1)
    {
        system("cls");
        editCname();
    }
    else if(edit_course_choice == 2)
    {
        system("cls");
        editCnumber();
    }
    else if(edit_course_choice == 3)
    {
        system("cls");
        editCtype();
    }
    else if(edit_course_choice == 4)
    {
        system("cls");
        departmentPage();
    }
}
void editCname()
{
    struct CourseList *options;
    struct CourseList *ecoden;
    options = gl_cl;
    printf("--Available Courses :\n");
    while(options != NULL)
    {
        if(strcmp(options->status,"Active") == 0)
        {
            printf("--> %d\n", options->course_code);
        }
        options = options->next;
    }
    char ecnum[10];
    char ecname[80];
    int ecnum_m;
    for(;;)
    {
        printf("Enter the course code : ");
        scanf("%s", ecnum);
        sscanf(ecnum, "%d", &ecnum_m);
        int done = 0;
        int bre = 0;
        ecoden = gl_cl;
        while(ecoden != NULL)
        {
            if(ecnum_m == ecoden->course_code && (strcmp(ecoden->status,"Not-Active")))
            {
                done = 1;
                for(;;)
                {
                    printf("Enter the new course name : ");
                    scanf("%s", ecname);
                    if(checkInput(ecname) == 1)
                    {
                        bre = 1;
                        int checkop = selectionCheck();
                        if(checkop == 1)
                        {
                            strcpy(ecoden->course_name,ecname);
                            newCoursefile();
                            textColor(10);
                            printf("\nDONE!\n");
                            textColor(7);
                            break;
                        }
                        else if(checkop == 0)
                        {
                            break;
                        }
                    }
                }
                if(bre == 1)
                {
                    break;
                }
            }
            ecoden = ecoden->next;
        }
        if(done == 0)
        {
            textColor(6);
            printf("Course code not found!\n");
            textColor(7);
        }
        char exitd[10];
        for(;;)
        {
            printf("\nFor return to edit course page type (exit) and to edit again type (again) : ");
            scanf("%s", exitd);
            if(strcmp(exitd,"exit") == 0)
            {
                system("cls");
                editCoursepage();
            }
            else if(strcmp(exitd,"again") == 0)
            {
                break;
            }
            else
            {
                textColor(12);
                printf("Invalid input!\n");
                textColor(7);
            }
        }
    }
}
void editCnumber()
{
    struct CourseList *options;
    struct CourseList *ecreditn;
    options = gl_cl;
    printf("--Available Courses :\n");
    while(options != NULL)
    {
        if(strcmp(options->status,"Active") == 0)
        {
            printf("--> %d\n", options->course_code);
        }
        options = options->next;
    }
    char ecrcode[10];
    char ecrnum[5];
    int ecrcode_n;
    for(;;)
    {
        printf("Enter the course code : ");
        scanf("%s", ecrcode);
        sscanf(ecrcode, "%d", &ecrcode_n);
        int done = 0;
        int bre = 0;
        ecreditn = gl_cl;
        while(ecreditn != NULL)
        {
            if(ecrcode_n == ecreditn->course_code)
            {
                done = 1;
                for(;;)
                {
                    printf("Enter the new course credit number : ");
                    scanf("%s", ecrnum);
                    if(checkNum(ecrnum) == 1)
                    {
                        int ecrnum_n;
                        sscanf(ecrnum, "%d", &ecrnum_n);
                        if(ecrnum_n > 3 || ecrnum_n <= 0)
                        {
                            textColor(12);
                            printf("Invalid input!\n");
                            textColor(7);
                        }
                        else
                        {
                            bre = 1;
                            int checkop = selectionCheck();
                            if(checkop == 1)
                            {
                                strcpy(ecreditn->credit_num,ecrnum);
                                newCoursefile();
                                textColor(10);
                                printf("\nDONE!\n");
                                break;
                            }
                            else if(checkop == 0)
                            {
                                break;
                            }
                        }
                    }
                }
                if(bre == 1)
                {
                    break;
                }
            }
            ecreditn = ecreditn->next;
        }
        if(done == 0)
        {
            textColor(6);
            printf("\nCourse code not found!\n");
            textColor(7);
        }
        char exitd[10];
        for(;;)
        {
            printf("\nFor return to edit course page type (exit) and to edit again type (again) : ");
            scanf("%s", exitd);
            if(strcmp(exitd,"exit") == 0)
            {
                system("cls");
                editCoursepage();
            }
            else if(strcmp(exitd,"again") == 0)
            {
                break;
            }
            else
            {
                textColor(12);
                printf("Invalid input!\n");
                textColor(7);
            }
        }
    }
}
void editCtype()
{
    struct CourseList *options;
    struct CourseList *etypen;
    options = gl_cl;
    printf("--Available Courses :\n");
    while(options != NULL)
    {
        if(strcmp(options->status,"Active") == 0)
        {
            printf("--> %d\n", options->course_code);
        }
        options = options->next;
    }
    char etcode[10];
    char ectype[30];
    int etcode_n;
    for(;;)
    {
        printf("Enter the course code : ");
        scanf("%s", etcode);
        sscanf(etcode, "%d", &etcode_n);
        int done = 0;
        int bre = 0;
        etypen = gl_cl;
        while(etypen != NULL)
        {
            if(etcode_n == etypen->course_code && (strcmp(etypen->status,"Not-Active")))
            {
                done = 1;
                for(;;)
                {
                    printf("Enter the new course type (Theory, Practical, Laboratory, Workshop) : ");
                    scanf("%s", ectype);
                    if(strcmp(ectype,"Theory") != 0 && strcmp(ectype,"Practical") != 0 && strcmp(ectype,"Laboratory") != 0 && strcmp(ectype,"Workshop") != 0)
                    {
                        textColor(12);
                        printf("Invalid input!\n");
                        textColor(7);
                    }
                    else
                    {
                        bre = 1;
                        int checkop = selectionCheck();
                        if(checkop == 1)
                        {
                            strcpy(etypen->course_type,ectype);
                            newCoursefile();
                            textColor(10);
                            printf("\nDONE!\n");
                            textColor(7);
                            break;
                        }
                        else if(checkop == 0)
                        {
                            break;
                        }
                    }
                }
                if(bre == 1)
                {
                    break;
                }
            }
            etypen = etypen->next;
        }
        if(done == 0)
        {
            textColor(6);
            printf("\nCourse code not found!\n");
            textColor(7);
        }
        char exitd[10];
        for(;;)
        {
            printf("\nFor return to edit course page type (exit) and to edit again type (again) : ");
            scanf("%s", exitd);
            if(strcmp(exitd,"exit") == 0)
            {
                system("cls");
                editCoursepage();
            }
            else if(strcmp(exitd,"again") == 0)
            {
                break;
            }
            else
            {
                textColor(12);
                printf("Invalid input!\n");
                textColor(7);
            }
        }
    }
}
void newCoursefile()
{
    FILE *newfcourse;
    newfcourse = fopen("CourseList.txt", "w");
    struct CourseList *temp_cupdt;
    if(newfcourse == NULL)
    {
        printf("File can not be opened!");
    }
    else
    {
        temp_cupdt = gl_cl;
        while(temp_cupdt != NULL)
        {
            fprintf(newfcourse, "%s\n", temp_cupdt->course_name);
            fprintf(newfcourse, "%s\n", temp_cupdt->credit_num);
            fprintf(newfcourse, "%s\n", temp_cupdt->course_type);
            fprintf(newfcourse, "%d\n", temp_cupdt->course_code);
            fprintf(newfcourse, "%s\n", temp_cupdt->status);
            temp_cupdt = temp_cupdt->next;
        }
        fclose(newfcourse);
    }
}
void delCourse()
{
    struct CourseList *deletec;
    char delcourse[15];
    int delcourse_num;
    for(;;)
    {
        printf("--------Delete a Course--------\n");
        int found = 0;
        printf("Enter the course code : ");
        scanf("%s", delcourse);
        deletec = gl_cl;
        while(deletec != NULL)
        {
            sscanf(delcourse, "%d", &delcourse_num);
            if(deletec->course_code == delcourse_num)
            {
                found++;
                if(selectionCheck() == 1)
                {
                    if(strcmp(deletec->status,"Not-Active") == 0)
                    {
                        textColor(6);
                        printf("\nThis course has been deleted before!\n");
                        textColor(7);
                    }
                    else
                    {
                        strcpy(deletec->status,"Not-Active");
                        newCoursefile();
                        textColor(10);
                        printf("\nDONE!\n");
                        textColor(7);
                        break;
                    }
                }
            }
            deletec = deletec->next;
        }
        if(found == 0)
        {
            textColor(6);
            printf("\nCourse not found!\n");
            textColor(7);
        }
        char exitd[10];
        for(;;)
        {
            printf("\nFor return to department head page type (exit) and for searching again type (again) : ");
            scanf("%s", exitd);
            if(strcmp(exitd,"exit") == 0)
            {
                system("cls");
                departmentPage();
            }
            else if(strcmp(exitd,"again") == 0)
            {
                system("cls");
                break;
            }
            else
            {
                textColor(12);
                printf("Invalid input!\n");
                textColor(7);
            }
        }
    }
}
void reportdl()
{
    printf("-------Report List-------\n\n\n");
    printf("1. Found a student\n2. Students list\n3. Course list\n4. Deleted courses\n5. Active courses\n6. Student grades\n7. Course grades\n8. Sorted student list by their names\n9. Student GPA\n10. Course GPA\n11. Sorted student list by their gpa\n12. Student list who passed a specific course\n13. Student list who failed a specific course\n14. Unqualified students\n15. Unqualified students who have taken a specific course\n16. Exit\n\n");

    int report_dep_choice = numberChoice(16);
    if(report_dep_choice == 1)
    {
        system("cls");
        spe_student();
    }
    else if(report_dep_choice == 2)
    {
        system("cls");
        all_student();
    }
    else if(report_dep_choice == 3)
    {
        system("cls");
        all_course();
    }
    else if(report_dep_choice == 4)
    {
        system("cls");
        del_course();
    }
    else if(report_dep_choice == 5)
    {
        system("cls");
        acv_course();
    }
    else if(report_dep_choice == 6)
    {
        system("cls");
        st_grades();
    }
    else if(report_dep_choice == 7)
    {
        system("cls");
        co_grades();
    }
    else if(report_dep_choice == 8)
    {
        system("cls");
        srt_name();
        co_grades();
    }
    else if(report_dep_choice == 9)
    {
        system("cls");
        char search_stdnum[15];
        float studentgpa;
        for(;;)
        {
            printf("Enter the student number : ");
            scanf("%s", search_stdnum);
            if(checkIcode(search_stdnum) == 1)
            {
                if(numCmp(search_stdnum) == 0)
                {
                    studentgpa = cal_gpas(search_stdnum);
                    if(studentgpa < 0.0)
                    {
                        textColor(12);
                        printf("\n\nNo grades have been found for this student!\n\n");
                        textColor(7);
                    }
                    else
                    {
                        printf("\n\n----->Student GPA : %.2f\n\n", studentgpa);
                    }
                }
                else if(numCmp(search_stdnum) == 1)
                {
                    textColor(6);
                    printf("\n\nStudent number not found!\n\n");
                    textColor(7);
                }
            }
            char exitd[10];
            for(;;)
            {
                printf("\nFor return to Report page type (exit) and for searching again type (again) : ");
                scanf("%s", exitd);
                if(strcmp(exitd,"exit") == 0)
                {
                    system("cls");
                    reportdl();
                }
                else if(strcmp(exitd,"again"))
                {
                    system("cls");
                    break;
                }
                else
                {
                    textColor(12);
                    printf("Invalid input!\n");
                    textColor(7);
                }
            }
        }
    }
    else if(report_dep_choice == 10)
    {
        system("cls");
        struct CourseList *searchc;
        char coursen[10];
        int course_n;
        float coursegpa;
        for(;;)
        {
            searchc = gl_cl;
            int found = 0;
            printf("Enter the course code : ");
            scanf("%s", coursen);
            sscanf(coursen, "%d", &course_n);
            while(searchc != NULL)
            {
                if(searchc->course_code == course_n)
                {
                    found++;
                }
                searchc = searchc->next;
            }
            if(found == 1)
            {
                coursegpa = cal_gpac(course_n);
                if(coursegpa < 0.0)
                {
                    textColor(6);
                    printf("\n\nNo grades have been found for this course!\n\n");
                    textColor(7);
                }
                else
                {
                    printf("\n\n----->Course GPA : %.2f\n\n", coursegpa);
                }
            }
            else if(found == 0)
            {
                textColor(6);
                printf("\n\nCourse not found!\n\n");
                textColor(7);
            }
            char exitd[10];
            for(;;)
            {
                printf("\nFor return to Report page type (exit) and for searching again type (again) : ");
                scanf("%s", exitd);
                if(strcmp(exitd,"exit") == 0)
                {
                    system("cls");
                    reportdl();
                }
                else if(strcmp(exitd,"again") == 0)
                {
                    system("cls");
                    break;
                }
                else
                {
                    textColor(12);
                    printf("Invalid input!\n");
                    textColor(7);
                }
            }
        }
    }
    else if(report_dep_choice == 11)
    {
        system("cls");
        show_gpa = 1;
        srt_gpa();
        all_student();
    }
    else if(report_dep_choice == 12)
    {
        system("cls");
        studentpass();
    }
    else if(report_dep_choice == 13)
    {
        system("cls");
        studentnotpass();
    }
    else if(report_dep_choice == 14)
    {
        system("cls");
        qualified();
    }
    else if(report_dep_choice == 15)
    {
        system("cls");
        qualifiedc();
    }
    else if(report_dep_choice == 16)
    {
        system("cls");
        departmentPage();
    }
}
void spe_student()
{
    struct StudentInfo *printer;
    int founds = 0;
    char printstudent[15];
    for(;;)
    {
        printer = gl_sti;
        printf("Enter the student number : ");
        scanf("%s", printstudent);
        if(checkIcode(printstudent) == 1)
        {
            while (printer != NULL)
            {
                if(strcmp(printer->student_number,printstudent) == 0)
                {
                    founds++;
                    break;
                }
                printer = printer->next;
            }
            if(founds == 1)
            {
                printf("---------------------------------------------------------------------------------------------------------------------------------------------------------------\n");
                printf("| %-14s | %-14s | %-11s | %-13s | %-13s | %-15s | %-14s | %-12s | %-25s |\n","Name","Family","National ID","Date of birth","City of birth","Field of study","Student number","Phone number","Email");
                printf("---------------------------------------------------------------------------------------------------------------------------------------------------------------\n");
                printf("| %-14s | %-14s | %-11s | %-13s | %-13s | %-15s | %-14s | %-12s | %-25s |\n",printer->name,printer->family,printer->icode,printer->birth_date,printer->birth_city,printer->study_field,printer->student_number,printer->phone_number,printer->email);
                printf("---------------------------------------------------------------------------------------------------------------------------------------------------------------\n");
            }
            else if(founds == 0)
            {
                textColor(6);
                printf("\nStudent not found!\n");
                textColor(7);
            }
        }
        char exitd[10];
        for(;;)
        {
            printf("\nFor return to report page type (exit) and for searching again type (again) : ");
            scanf("%s", exitd);
            if(strcmp(exitd,"exit") == 0)
            {
                if(replist == 1)
                {
                    replist = 0;
                    system("cls");
                    reportal();
                }
                else if(replist == 0)
                {
                    system("cls");
                    reportdl();
                }
            }
            else if(strcmp(exitd,"again") == 0)
            {
                system("cls");
                break;
            }
            else
            {
                textColor(12);
                printf("Invalid input!\n");
                textColor(7);
            }
        }
    }
}
void all_student()
{
    struct StudentInfo *printer;
    int empty = 0;
    printer = gl_sti;
    if(show_gpa == 0)
    {
        printf("---------------------------------------------------------------------------------------------------------------------------------------------------------------\n");
        printf("| %-14s | %-14s | %-11s | %-13s | %-13s | %-15s | %-14s | %-12s | %-25s |\n","Name","Family","National ID","Date of birth","City of birth","Field of study","Student number","Phone number","Email");
        printf("---------------------------------------------------------------------------------------------------------------------------------------------------------------\n");
        while(printer != NULL)
        {
            empty++;
            printf("| %-14s | %-14s | %-11s | %-13s | %-13s | %-15s | %-14s | %-12s | %-25s |\n",printer->name,printer->family,printer->icode,printer->birth_date,printer->birth_city,printer->study_field,printer->student_number,printer->phone_number,printer->email);
            printf("---------------------------------------------------------------------------------------------------------------------------------------------------------------\n");
            printer = printer->next;
        }
    }
    else if(show_gpa == 1)
    {
        printf("-----------------------------------------------------------------------------------------------------------------------------------------------------------------------\n");
        printf("| %-14s | %-14s | %-11s | %-13s | %-13s | %-15s | %-5s | %-14s | %-12s | %-25s |\n","Name","Family","National ID","Date of birth","City of birth","Field of study","GPA","Student number","Phone number","Email");
        printf("-----------------------------------------------------------------------------------------------------------------------------------------------------------------------\n");
        while(printer != NULL)
        {
            if(cal_gpas(printer->student_number) >= 0)
            {
                empty++;
                printf("| %-14s | %-14s | %-11s | %-13s | %-13s | %-15s | %5.2f | %-14s | %-12s | %-25s |\n",printer->name,printer->family,printer->icode,printer->birth_date,printer->birth_city,printer->study_field,cal_gpas(printer->student_number),printer->student_number,printer->phone_number,printer->email);
                printf("-----------------------------------------------------------------------------------------------------------------------------------------------------------------------\n");
            }
            printer = printer->next;
        }
        show_gpa = 0;
    }
    if(empty == 0)
    {
        printf("-----------------------------------------------------------------------------EMPTY-----------------------------------------------------------------------------\n");
    }
    char exit[10];
    for(;;)
    {
        printf("\nFor return to report page type (exit) : ");
        scanf("%s", exit);
        if(strcmp(exit,"exit") == 0)
        {
            system("cls");
            reportdl();
        }
        textColor(12);
        printf("Invalid input!\n");
        textColor(7);
    }
}
void all_course()
{
    struct CourseList *printer;
    int empty = 0;
    printer = gl_cl;
    printf("---------------------------------------------------------------------------\n");
    printf("| %-14s | %-8s | %-11s | %-13s | %-13s |\n","Course name","Credits","Course type","Course code","Status");
    printf("---------------------------------------------------------------------------\n");
    while(printer != NULL)
    {
        empty++;
        printf("| %-14s | %-8s | %-11s | %-13d | %-13s |\n",printer->course_name,printer->credit_num,printer->course_type,printer->course_code,printer->status);
        printf("---------------------------------------------------------------------------\n");
        printer = printer->next;
    }
    if(empty == 0)
    {
        printf("-----------------------------------EMPTY-----------------------------------\n");
    }
    char exit[10];
    for(;;)
    {
        printf("\nFor return to report page type (exit) : ");
        scanf("%s", exit);
        if(strcmp(exit,"exit") == 0)
        {
            system("cls");
            reportdl();
        }
        textColor(12);
        printf("Invalid input!\n");
        textColor(7);
    }
}
void del_course()
{
    struct CourseList *printer;
    int empty = 0;
    printer = gl_cl;
    printf("---------------------------------------------------------------------------\n");
    printf("| %-14s | %-8s | %-11s | %-13s | %-13s |\n","Course name","Credits","Course type","Course code","Status");
    printf("---------------------------------------------------------------------------\n");
    while(printer != NULL)
    {
        if(strcmp(printer->status,"Not-Active") == 0)
        {
            empty++;
            printf("| %-14s | %-8s | %-11s | %-13d | %-13s |\n",printer->course_name,printer->credit_num,printer->course_type,printer->course_code,printer->status);
            printf("---------------------------------------------------------------------------\n");
        }
        printer = printer->next;
    }
    if(empty == 0)
    {
        printf("-----------------------------------EMPTY-----------------------------------\n");
    }
    char exit[10];
    for(;;)
    {
        printf("\nFor return to report page type (exit) : ");
        scanf("%s", exit);
        if(strcmp(exit,"exit") == 0)
        {
            system("cls");
            reportdl();
        }
        textColor(12);
        printf("Invalid input!\n");
        textColor(7);
    }
}
void acv_course()
{
    struct CourseList *printer;
    int empty = 0;
    printer = gl_cl;
    printf("---------------------------------------------------------------------------\n");
    printf("| %-14s | %-8s | %-11s | %-13s | %-13s |\n","Course name","Credits","Course type","Course code","Status");
    printf("---------------------------------------------------------------------------\n");
    while(printer != NULL)
    {
        if(strcmp(printer->status,"Active") == 0)
        {
            empty++;
            printf("| %-14s | %-8s | %-11s | %-13d | %-13s |\n",printer->course_name,printer->credit_num,printer->course_type,printer->course_code,printer->status);
            printf("---------------------------------------------------------------------------\n");
        }
        printer = printer->next;
    }
    if(empty == 0)
    {
        printf("-----------------------------------EMPTY-----------------------------------\n");
    }
    char exit[10];
    for(;;)
    {
        printf("\nFor return to report page type (exit) : ");
        scanf("%s", exit);
        if(strcmp(exit,"exit") == 0)
        {
            system("cls");
            reportdl();
        }
        textColor(12);
        printf("Invalid input!\n");
        textColor(7);
    }
}
void st_grades()
{
    struct StudentGrade *printer;
    struct CourseList *finderc;
    struct StudentInfo *finders;
    char find_number[120];
    char printstudent[15];
    char namecourse[80];
    int codecourse;
    for(;;)
    {
        finders = gl_sti;
        int founds = 0;
        printf("Enter the student number : ");
        scanf("%s", printstudent);
        if(checkIcode(printstudent) == 1)
        {
            while (finders != NULL)
            {
                if(strcmp(finders->student_number,printstudent) == 0)
                {
                    strcpy(find_number,finders->name);
                    strcat(find_number, " ");
                    strcat(find_number,finders->family);
                    founds++;
                    break;
                }
                finders = finders->next;
            }
            if(founds == 1)
            {
                printf("\n-------->%s\n\n", find_number);
                printf("------------------------------------------------\n");
                printf("| %-14s | %-11s | %-13s |\n","Course name","Course code","Grade");
                printf("------------------------------------------------\n");
                printer = gl_sg;
                while(printer != NULL)
                {
                    finderc = gl_cl;
                    if(strcmp(printstudent,printer->student_number) == 0)
                    {
                        codecourse = printer->course_code;
                        while(finderc != NULL)
                        {
                            if(finderc->course_code == codecourse)
                            {
                                strcpy(namecourse,finderc->course_name);
                                break;
                            }
                            finderc = finderc->next;
                        }
                        printf("| %-14s | %-11d | %-13s |\n",namecourse,codecourse,printer->grade);
                        printf("------------------------------------------------\n");
                    }
                    printer = printer->next;
                }
            }
            else if(founds == 0)
            {
                textColor(6);
                printf("\nStudent not found!\n");
                textColor(7);
            }
        }
        char exitd[10];
        for(;;)
        {
            printf("\nFor return to report page type (exit) and for searching again type (again) : ");
            scanf("%s", exitd);
            if(strcmp(exitd,"exit") == 0)
            {
                system("cls");
                reportdl();
            }
            else if(strcmp(exitd,"again") == 0)
            {
                system("cls");
                break;
            }
            else
            {
                textColor(12);
                printf("Invalid input!\n");
                textColor(7);
            }
        }
    }
}
void co_grades()
{
    struct StudentGrade *printer;
    struct StudentInfo *finderc;
    struct CourseList *finders;
    char coursename[80];
    char studentname[120];
    char printstudent[15];
    char namecourse[80];
    char codecourse[8];
    int codecoursen;
    for(;;)
    {
        finders = gl_cl;
        int founds = 0;
        int found_n = 0;
        printf("Enter the course number : ");
        scanf("%s", codecourse);
        sscanf(codecourse, "%d", &codecoursen);
        while (finders != NULL)
        {
            if(finders->course_code == codecoursen)
            {
                strcpy(coursename,finders->course_name);
                founds++;
                break;
            }
            finders = finders->next;
        }
        if(founds == 1)
        {
            printf("\n-------->%s\n\n", coursename);
            printf("-------------------------------------------------------\n");
            printf("| %-25s | %-15s | %-5s |\n","Student name","Student number","Grade");
            printf("-------------------------------------------------------\n");
            printer = gl_sg;
            while(printer != NULL)
            {
                finderc = gl_sti;
                if(codecoursen == printer->course_code)
                {
                    found_n++;
                    strcpy(printstudent,printer->student_number);
                    while(finderc != NULL)
                    {
                        if(strcmp(printstudent,finderc->student_number) == 0)
                        {
                            strcpy(studentname,finderc->name);
                            strcat(studentname, " ");
                            strcat(studentname,finderc->family);
                            break;
                        }
                        finderc = finderc->next;
                    }
                    printf("| %-25s | %-15s | %-5s |\n",studentname,printstudent,printer->grade);
                    printf("-------------------------------------------------------\n");
                }
                printer = printer->next;
            }
        }
        if(found_n == 0 && founds != 0)
        {
            printf("-------------------------EMPTY-------------------------\n");
        }
        else if(founds == 0)
        {
            textColor(6);
            printf("\nCourse not found!\n");
            textColor(7);
        }
        char exitd[10];
        for(;;)
        {
            printf("\nFor return to report page type (exit) and for searching again type (again) : ");
            scanf("%s", exitd);
            if(strcmp(exitd,"exit") == 0)
            {
                system("cls");
                reportdl();
            }
            else if(strcmp(exitd,"again") == 0)
            {
                system("cls");
                break;
            }
            else
            {
                textColor(12);
                printf("Invalid input!\n");
                textColor(7);
            }
        }
    }
}
void srt_name()
{
    struct StudentInfo *t;
    struct StudentInfo *t2;
    struct StudentInfo *te;
    struct StudentInfo *te2;

    t = gl_sti;
    t2 = gl_sti;

    struct StudentInfo *counter;
    counter = gl_sti;
    int num = 0;
    while(counter != NULL)
    {
        num++;
        counter = counter->next;
    }

    for(int i = 0; i < num; i++)
    {
        while(t->next != NULL)
        {
            if(strcmp(t->name,t->next->name) > 0)
            {
                if(t == gl_sti)
                {
                    te = t->next->next;
                    t->next->next = t;
                    gl_sti = t->next;
                    t->next = te;
                    t = gl_sti;
                }
                else
                {
                    te = t->next->next;
                    t->next->next = t2->next;
                    te2 = t->next;
                    t->next = te;
                    t2->next = te2;
                    t = t2->next;
                }
            }
            t2 = t;
            t = t->next;
        }
        t2 = t;
        t = gl_sti;
    }
}
float cal_gpas(char stdnumber[15])
{
    struct StudentGrade *gpa_finder;
    gpa_finder = gl_sg;
    float gpa_change;
    float sum = 0.0;
    int counter = 0;
    while(gpa_finder != NULL)
    {
        if(strcmp(stdnumber,gpa_finder->student_number) == 0)
        {
            counter++;
            gpa_change = atof(gpa_finder->grade);
            sum = sum + gpa_change;
        }
        gpa_finder = gpa_finder->next;
    }
    if(counter > 0)
    {
        float avg;
        avg = sum/counter;
        return avg;
    }
    else
    {
        return -1.0;
    }
}
float cal_gpac(int coursecode)
{
    struct StudentGrade *gpa_finder;
    gpa_finder = gl_sg;
    float gpa_change;
    float sum = 0.0;
    int counter = 0;
    while(gpa_finder != NULL)
    {
        if(coursecode == gpa_finder->course_code)
        {
            counter++;
            gpa_change = atof(gpa_finder->grade);
            sum = sum + gpa_change;
        }
        gpa_finder = gpa_finder->next;
    }
    if(counter > 0)
    {
        float avg;
        avg = sum/counter;
        return avg;
    }
    else
    {
        return -1.0;
    }
}
void srt_gpa()
{
    struct StudentInfo *t;
    struct StudentInfo *t2;
    struct StudentInfo *te;
    struct StudentInfo *te2;

    t = gl_sti;
    t2 = gl_sti;

    struct StudentInfo *counter;
    counter = gl_sti;
    int num = 0;
    while(counter != NULL)
    {
        num++;
        counter = counter->next;
    }

    for(int i = 0; i < num; i++)
    {
        while(t->next != NULL)
        {
            if(cal_gpas(t->student_number) < cal_gpas(t->next->student_number))
            {
                if(t == gl_sti)
                {
                    te = t->next->next;
                    t->next->next = t;
                    gl_sti = t->next;
                    t->next = te;
                    t = gl_sti;
                }
                else
                {
                    te = t->next->next;
                    t->next->next = t2->next;
                    te2 = t->next;
                    t->next = te;
                    t2->next = te2;
                    t = t2->next;
                }
            }
            t2 = t;
            t = t->next;
        }
        t2 = t;
        t = gl_sti;
    }
}
int passcourse(char num_student[15], int codecourse)
{
    struct StudentGrade *passce;
    passce = gl_sg;
    int codep = 0;
    float gradecourse;
    while(passce != NULL)
    {
        if(strcmp(passce->student_number,num_student) == 0)
        {
            if(codecourse == passce->course_code)
            {
                codep++;
                sscanf(passce->grade, "%f", &gradecourse);
                if(gradecourse >= 10.00)
                {
                    return 1;
                }
                else if(gradecourse < 10.00)
                {
                    return 0;
                }
            }
        }
        passce = passce->next;
    }
    if(codep == 0)
    {
        return 2;
    }
}
void studentpass()
{
    struct CourseList *printer;
    struct StudentInfo *finders;
    struct StudentGrade *stdnum;
    int coursecn;
    char coursec[8];
    for(;;)
    {
        printer = gl_cl;
        finders = gl_sti;
        stdnum = gl_sg;
        int codefound = 0;
        int checkp = 0;
        int passchk;
        char find_name[120];
        printf("Enter the course code : ");
        scanf("%s", coursec);
        sscanf(coursec, "%d", &coursecn);
        printf("\n\n----List of students who passed this course----\n\n");
        while(printer != NULL)
        {
            if(coursecn == printer->course_code)
            {
                codefound++;
                while(stdnum != NULL)
                {
                    passchk = passcourse(stdnum->student_number,coursecn);
                    if(passchk == 1)
                    {
                        checkp++;
                        while(finders != NULL)
                        {
                            if(strcmp(stdnum->student_number,finders->student_number) == 0)
                            {
                                strcpy(find_name,finders->name);
                                strcat(find_name, " ");
                                strcat(find_name,finders->family);
                                printf("Student name : %s\n", find_name);
                                break;
                            }
                            finders = finders->next;
                        }
                    }
                    stdnum = stdnum->next;
                }
            }
            printer = printer->next;
        }
        if(codefound == 0)
        {
            textColor(6);
            printf("\nCourse not found!\n\n");
            textColor(7);
        }
        else if(passchk == 2)
        {
            printf("\n----No grade has registered for this course----\n\n");
        }
        else if(checkp == 0)
        {
            printf("\n----No one has passed this course----\n\n");
        }
        char exitd[10];
        for(;;)
        {
            printf("\nFor return to report page type (exit) and for searching again type (again) : ");
            scanf("%s", exitd);
            if(strcmp(exitd,"exit") == 0)
            {
                system("cls");
                reportdl();
            }
            else if(strcmp(exitd,"again") == 0)
            {
                system("cls");
                break;
            }
            else
            {
                textColor(12);
                printf("Invalid input!\n");
                textColor(7);
            }
        }
    }
}
void studentnotpass()
{
    struct CourseList *printer;
    struct StudentInfo *finders;
    struct StudentGrade *stdnum;
    int coursecn;
    char coursec[8];
    for(;;)
    {
        printer = gl_cl;
        finders = gl_sti;
        stdnum = gl_sg;
        int codefound = 0;
        int checkp = 0;
        int passchk;
        char find_name[120];
        printf("Enter the course code : ");
        scanf("%s", coursec);
        sscanf(coursec, "%d", &coursecn);
        printf("\n\n----List of students who failed this course----\n\n");
        while(printer != NULL)
        {
            if(coursecn == printer->course_code)
            {
                codefound++;
                while(stdnum != NULL)
                {
                    passchk = passcourse(stdnum->student_number,coursecn);
                    if(passchk == 0)
                    {
                        checkp++;
                        while(finders != NULL)
                        {
                            if(strcmp(stdnum->student_number,finders->student_number) == 0)
                            {
                                strcpy(find_name,finders->name);
                                strcat(find_name, " ");
                                strcat(find_name,finders->family);
                                printf("Student name : %s\n", find_name);
                                break;
                            }
                            finders = finders->next;
                        }
                    }
                    stdnum = stdnum->next;
                }
            }
            printer = printer->next;
        }
        if(codefound == 0)
        {
            textColor(6);
            printf("\nCourse not found!\n\n");
            textColor(7);
        }
        else if(passchk == 2)
        {
            printf("\n----No grade has registered for this course----\n\n");
        }
        else if(checkp == 0)
        {
            printf("\n----No one has failed this course----\n\n");
        }
        char exitd[10];
        for(;;)
        {
            printf("\nFor return to report page type (exit) and for searching again type (again) : ");
            scanf("%s", exitd);
            if(strcmp(exitd,"exit") == 0)
            {
                system("cls");
                reportdl();
            }
            else if(strcmp(exitd,"again") == 0)
            {
                system("cls");
                break;
            }
            else
            {
                textColor(12);
                printf("Invalid input!\n");
                textColor(7);
            }
        }
    }
}
void qualified()
{
    printf("------Unqualified Students------\n\n");
    struct StudentInfo *qualify;
    qualify = gl_sti;
    float q_gpa;
    char q_name[120];
    int qnum = 0;
    while(qualify != NULL)
    {
        q_gpa = cal_gpas(qualify->student_number);
        if(q_gpa < 12 && q_gpa != -1)
        {
            qnum++;
            strcpy(q_name,qualify->name);
            strcat(q_name, " ");
            strcat(q_name,qualify->family);
            printf("Student name : %s\nGPA : %.2f\n\n", q_name, q_gpa);
        }
        qualify = qualify->next;
    }
    if(qnum == 0)
    {
        printf("----EMPTY LIST----\n\n");
    }
    char exit[10];
    for(;;)
    {
        printf("\nFor return to report page type (exit) : ");
        scanf("%s", exit);
        if(strcmp(exit,"exit") == 0)
        {
            system("cls");
            reportdl();
        }
        textColor(12);
        printf("Invalid input!\n");
        textColor(7);
    }
}
void qualifiedc()
{
    struct CourseList *codec;
    struct StudentInfo *sname;
    struct StudentGrade *snum;
    int coursecn;
    char coursec[8];
    for(;;)
    {
        codec = gl_cl;
        sname = gl_sti;
        snum = gl_sg;
        int codech = 0;
        int stch = 0;
        int avgch = 0;
        float stdavg;
        printf("Enter the course code : ");
        scanf("%s", coursec);
        sscanf(coursec, "%d", &coursecn);
        printf("\n\n----Student list----\n\n");
        while(codec != NULL)
        {
            if(coursecn == codec->course_code)
            {
                codech++;
                while(snum != NULL)
                {
                    if(coursecn == snum->course_code)
                    {
                        stch++;
                        stdavg = cal_gpas(snum->student_number);
                        if(stdavg < 12)
                        {
                            avgch++;
                            printf("-----------------------------------------------------------------------------------------------------------------------------------------------------------------------\n");
                            printf("| %-14s | %-14s | %-11s | %-13s | %-13s | %-15s |  %-4s | %-14s | %-12s | %-25s |\n","Name","Family","National ID","Date of birth","City of birth","Field of study","GPA","Student number","Phone number","Email");
                            printf("-----------------------------------------------------------------------------------------------------------------------------------------------------------------------\n");
                            while(sname != NULL)
                            {
                                if(strcmp(snum->student_number,sname->student_number) == 0)
                                {
                                    printf("| %-14s | %-14s | %-11s | %-13s | %-13s | %-15s | %5.2f | %-14s | %-12s | %-25s |\n",sname->name,sname->family,sname->icode,sname->birth_date,sname->birth_city,sname->study_field,cal_gpas(sname->student_number),sname->student_number,sname->phone_number,sname->email);
                                    printf("-----------------------------------------------------------------------------------------------------------------------------------------------------------------------\n");
                                }
                                sname = sname->next;
                            }
                        }
                    }
                    snum = snum->next;
                }
            }
            codec = codec->next;
        }
        if(codech == 0)
        {
            textColor(6);
            printf("\nCourse not found!\n\n");
            textColor(7);
        }
        else if(stch == 0)
        {
            printf("\n----No one has taken this course!----\n\n");
        }
        else if(avgch == 0)
        {
            printf("\n----No one has failed----\n\n");
        }
        char exitd[10];
        for(;;)
        {
            printf("\nFor return to report page type (exit) and for searching again type (again) : ");
            scanf("%s", exitd);
            if(strcmp(exitd,"exit") == 0)
            {
                system("cls");
                reportdl();
            }
            else if(strcmp(exitd,"again") == 0)
            {
                system("cls");
                break;
            }
            else
            {
                textColor(12);
                printf("Invalid input!\n");
                textColor(7);
            }
        }
    }
}
void depSettingl()
{
    printf("--------Setting--------\n----USER : %s\n\n\n", USER);
    printf("1. Change phone number\n2. Change email\n3. Change password\n4. Exit\n\n");

    int setting_dep_choice = numberChoice(4);
    if(setting_dep_choice == 1)
    {
        system("cls");
        dsettingPhone();
    }
    else if(setting_dep_choice == 2)
    {
        system("cls");
        dsettingEmail();
    }
    else if(setting_dep_choice == 3)
    {
        system("cls");
        dsettingPassword();
    }
    else if(setting_dep_choice == 4)
    {
        system("cls");
        departmentPage();
    }
}
void dsettingPhone()
{
    struct DepartmentHead *cur_phone;
    for(;;)
    {
        int changed = 0;
        char newphone_num[15];
        cur_phone = gl_rdh;
        while(cur_phone != NULL)
        {
            if(strcmp(cur_phone->username,USER) == 0)
            {
                printf("Current phone number : %s\n", cur_phone->phone_num);
                break;
            }
            cur_phone = cur_phone->next;
        }
        for(;;)
        {
            printf("Enter your new phone number : ");
            scanf("%s", newphone_num);
            if(checkPhone(newphone_num) == 1)
            {
                int checkop = selectionCheck();
                if(checkop == 1)
                {
                    changed = 1;
                    strcpy(cur_phone->phone_num,newphone_num);
                    newDepfile();
                    break;
                }
                char exitd[10];
                for(;;)
                {
                    printf("\nFor return to setting page type (exit) and to edit again type (again) : ");
                    scanf("%s", exitd);
                    if(strcmp(exitd,"exit") == 0)
                    {
                        system("cls");
                        depSettingl();
                    }
                    else if(strcmp(exitd,"again") == 0)
                    {
                        break;
                    }
                    else
                    {
                        textColor(12);
                        printf("Invalid input!\n");
                        textColor(7);
                    }
                }
            }
        }
        if(changed == 1)
        {
            textColor(10);
            printf("\nDONE!\n\n");
            textColor(7);
            printf("Returning to setting page...");
            Sleep(3000);
            system("cls");
            depSettingl();
        }
    }
}
void dsettingEmail()
{
    struct DepartmentHead *cur_email;
    for(;;)
    {
        int changed = 0;
        char newemail[50];
        cur_email = gl_rdh;
        while(cur_email != NULL)
        {
            if(strcmp(cur_email->username,USER) == 0)
            {
                printf("Current email : %s\n", cur_email->email);
                break;
            }
            cur_email = cur_email->next;
        }
        for(;;)
        {
            printf("Enter your new email : ");
            scanf("%s", newemail);
            if(checkEmail(newemail) == 1)
            {
                int checkop = selectionCheck();
                if(checkop == 1)
                {
                    changed = 1;
                    strcpy(cur_email->email,newemail);
                    newDepfile();
                    break;
                }
                char exitd[10];
                for(;;)
                {
                    printf("\nFor return to setting page type (exit) and to edit again type (again) : ");
                    scanf("%s", exitd);
                    if(strcmp(exitd,"exit") == 0)
                    {
                        system("cls");
                        depSettingl();
                    }
                    else if(strcmp(exitd,"again") == 0)
                    {
                        break;
                    }
                    else
                    {
                        textColor(12);
                        printf("Invalid input!\n");
                        textColor(7);
                    }
                }
            }
        }
        if(changed == 1)
        {
            textColor(10);
            printf("\nDONE!\n\n");
            textColor(7);
            printf("Returning to setting page...");
            Sleep(3000);
            system("cls");
            depSettingl();
        }
    }
}
void dsettingPassword()
{
    struct DepartmentHead *cur_password;
    for(;;)
    {
        int changed = 0;
        char newpass[15];
        char newpassaccept[15];
        cur_password = gl_rdh;
        while(cur_password != NULL)
        {
            if(strcmp(cur_password->username,USER) == 0)
            {
                printf("Current password : %s\n", cur_password->password);
                break;
            }
            cur_password = cur_password->next;
        }
        for(;;)
        {
            textColor(6);
            printf("\n\n---Password must be at least 8 characters and it must contain at least a number, a capital letter, a small letter and a (@)---\n\n");
            textColor(7);
            printf("Enter the new password : ");
            scanf("%s", newpass);
            if(checkPass(newpass) == 1)
            {
                break;
            }
        }
        for(;;)
        {
            printf("Enter the password again : ");
            scanf("%s", newpassaccept);
            if(passCompare(newpass,newpassaccept) == 1)
            {
                int checkop = selectionCheck();
                if(checkop == 1)
                {
                    changed = 1;
                    strcpy(cur_password->password,newpass);
                    newDepfile();
                    break;
                }
                char exitd[10];
                for(;;)
                {
                    printf("\nFor return to setting page type (exit) and to edit again type (again) : ");
                    scanf("%s", exitd);
                    if(strcmp(exitd,"exit") == 0)
                    {
                        system("cls");
                        depSettingl();
                    }
                    else if(strcmp(exitd,"again") == 0)
                    {
                        break;
                    }
                    else
                    {
                        textColor(12);
                        printf("Invalid input!\n");
                        textColor(7);
                    }
                }
            }
        }
        if(changed == 1)
        {
            textColor(10);
            printf("\nDONE!\n\n");
            textColor(7);
            printf("Returning to setting page...");
            Sleep(3000);
            system("cls");
            depSettingl();
        }
    }
}
void acsSettingl()
{
    printf("--------Setting--------\n----USER : %s\n\n\n", USER);
    printf("1. Change phone number\n2. Change email\n3. Change password\n4. Exit\n\n");

    int setting_acs_choice = numberChoice(4);
    if(setting_acs_choice == 1)
    {
        system("cls");
        asettingPhone();
    }
    else if(setting_acs_choice == 2)
    {
        system("cls");
        asettingEmail();
    }
    else if(setting_acs_choice == 3)
    {
        system("cls");
        asettingPassword();
    }
    else if(setting_acs_choice == 4)
    {
        system("cls");
        academicPage();
    }
}
void asettingPhone()
{
    struct AcademicStaff *cur_phonea;
    for(;;)
    {
        int changed = 0;
        char newphone_numa[15];
        cur_phonea = gl_ras;
        while(cur_phonea != NULL)
        {
            if(strcmp(cur_phonea->username,USER) == 0)
            {
                printf("Current phone number : %s\n", cur_phonea->phone_num);
                break;
            }
            cur_phonea = cur_phonea->next;
        }
        for(;;)
        {
            printf("Enter your new phone number : ");
            scanf("%s", newphone_numa);
            if(checkPhone(newphone_numa) == 1)
            {
                int checkop = selectionCheck();
                if(checkop == 1)
                {
                    changed = 1;
                    strcpy(cur_phonea->phone_num,newphone_numa);
                    newFile();
                    break;
                }
                char exitd[10];
                printf("\nFor return to setting page type (exit) and to edit again type (again) : ");
                scanf("%s", exitd);
                if(strcmp(exitd,"exit") == 0)
                {
                    system("cls");
                    acsSettingl();
                }
                else if(strcmp(exitd,"again") == 0)
                {
                    break;
                }
                else
                {
                    textColor(12);
                    printf("Invalid input!\n");
                    textColor(7);
                }
            }
        }
        if(changed == 1)
        {
            textColor(10);
            printf("\nDONE!\n\n");
            textColor(7);
            printf("Returning to setting page...");
            Sleep(3000);
            system("cls");
            acsSettingl();
        }
    }
}
void asettingEmail()
{
    struct AcademicStaff *cur_emaila;
    for(;;)
    {
        int changed = 0;
        char newemaila[50];
        cur_emaila = gl_ras;
        while(cur_emaila != NULL)
        {
            if(strcmp(cur_emaila->username,USER) == 0)
            {
                printf("Current email : %s\n", cur_emaila->email);
                break;
            }
            cur_emaila = cur_emaila->next;
        }
        for(;;)
        {
            printf("Enter your new email : ");
            scanf("%s", newemaila);
            if(checkEmail(newemaila) == 1)
            {
                int checkop = selectionCheck();
                if(checkop == 1)
                {
                    changed = 1;
                    strcpy(cur_emaila->email,newemaila);
                    newFile();
                    break;
                }
                char exitd[10];
                printf("\nFor return to setting page type (exit) and to edit again type (again) : ");
                scanf("%s", exitd);
                if(strcmp(exitd,"exit") == 0)
                {
                    system("cls");
                    acsSettingl();
                }
                else if(strcmp(exitd,"again") == 0)
                {
                    break;
                }
                else
                {
                    textColor(12);
                    printf("Invalid input!\n");
                    textColor(7);
                }
            }
        }
        if(changed == 1)
        {
            textColor(10);
            printf("\nDONE!\n\n");
            textColor(7);
            printf("Returning to setting page...");
            Sleep(3000);
            system("cls");
            acsSettingl();
        }
    }
}
void asettingPassword()
{
    struct AcademicStaff *cur_passworda;
    for(;;)
    {
        int changed = 0;
        char newpassa[15];
        char newpassaccept[15];
        cur_passworda = gl_ras;
        while(cur_passworda != NULL)
        {
            if(strcmp(cur_passworda->username,USER) == 0)
            {
                printf("Current password : %s\n", cur_passworda->password);
                break;
            }
            cur_passworda = cur_passworda->next;
        }
        for(;;)
        {
            textColor(6);
            printf("\n\n---Password must be at least 8 characters and it must contain at least a number, a capital letter, a small letter and a (@)---\n\n");
            textColor(7);
            printf("Enter the new password : ");
            scanf("%s", newpassa);
            if(checkPass(newpassa) == 1)
            {
                break;
            }
        }
        for(;;)
        {
            printf("Enter the password again : ");
            scanf("%s", newpassaccept);
            if(passCompare(newpassa,newpassaccept) == 1)
            {
                int checkop = selectionCheck();
                if(checkop == 1)
                {
                    changed = 1;
                    strcpy(cur_passworda->password,newpassa);
                    newFile();
                    break;
                }
                char exitd[10];
                printf("\nFor return to setting page type (exit) and to edit again type (again) : ");
                scanf("%s", exitd);
                if(strcmp(exitd,"exit") == 0)
                {
                    system("cls");
                    acsSettingl();
                }
                else if(strcmp(exitd,"again") == 0)
                {
                    break;
                }
                else
                {
                    textColor(12);
                    printf("Invalid input!\n");
                    textColor(7);
                }
            }
        }
        if(changed == 1)
        {
            textColor(10);
            printf("\nDONE!\n\n");
            textColor(7);
            printf("Returning to setting page...");
            Sleep(3000);
            system("cls");
            acsSettingl();
        }
    }
}
void reportal()
{
    printf("-------Report List-------\n\n\n");
    printf("1. Found a student\n2. Students by birth period\n3. Students in a specific course\n4. Students born in a specific city\n5. Exit\n\n");

    int report_acs_choice = numberChoice(5);
    if(report_acs_choice == 1)
    {
        replist = 1;
        system("cls");
        spe_student();
    }
    else if(report_acs_choice == 2)
    {
        system("cls");
        spe_date();
    }
    else if(report_acs_choice == 3)
    {
        system("cls");
        spe_course();
    }
    else if(report_acs_choice == 4)
    {
        system("cls");
        spe_city();
    }
    else if(report_acs_choice == 5)
    {
        system("cls");
        academicPage();
    }
}
void spe_course()
{
    struct CourseList *searchc;
    struct StudentGrade *searchs;
    struct StudentInfo *printer;
    char codece[8];
    int codecen;
    for(;;)
    {
        int foundc = 0;
        int empty = 0;
        int founds = 0;
        searchc = gl_cl;
        printf("Enter the course number : ");
        scanf("%s", codece);
        sscanf(codece, "%d", &codecen);
        while(searchc != NULL)
        {
            if(searchc->course_code == codecen)
            {
                searchs = gl_sg;
                foundc++;
                printf("---------------------------------------------------------------------------------------------------------------------------------------------------------------\n");
                printf("| %-14s | %-14s | %-11s | %-13s | %-13s | %-15s | %-14s | %-12s | %-25s |\n","Name","Family","National ID","Date of birth","City of birth","Field of study","Student number","Phone number","Email");
                printf("---------------------------------------------------------------------------------------------------------------------------------------------------------------\n");
                while(searchs != NULL)
                {
                    if(searchs->course_code == codecen)
                    {
                        printer = gl_sti;
                        founds++;
                        while(printer != NULL)
                        {
                            if(strcmp(searchs->student_number,printer->student_number) == 0)
                            {
                                printf("| %-14s | %-14s | %-11s | %-13s | %-13s | %-15s | %-14s | %-12s | %-25s |\n",printer->name,printer->family,printer->icode,printer->birth_date,printer->birth_city,printer->study_field,printer->student_number,printer->phone_number,printer->email);
                                printf("---------------------------------------------------------------------------------------------------------------------------------------------------------------\n");
                            }
                            printer = printer->next;
                        }
                    }
                    searchs = searchs->next;
                }
            }
            searchc = searchc->next;
        }
        if(foundc == 0)
        {
            textColor(6);
            printf("\nCourse not found!\n\n");
            textColor(7);
        }
        else if(founds == 0)
        {
            printf("-----------------------------------------------------------------------------EMPTY-----------------------------------------------------------------------------\n");
        }
        char exitd[10];
        for(;;)
        {
            printf("\nFor return to report page type (exit) and for searching again type (again) : ");
            scanf("%s", exitd);
            if(strcmp(exitd,"exit") == 0)
            {
                system("cls");
                reportal();
            }
            else if(strcmp(exitd,"again") == 0)
            {
                system("cls");
                break;
            }
            else
            {
                textColor(12);
                printf("Invalid input!\n");
                textColor(7);
            }
        }
    }
}
void spe_city()
{
    struct StudentInfo *searchcity;
    char citys[50];
    for(;;)
    {
        int foundcity = 0;
        printf("Enter the city name : ");
        scanf("%s", citys);
        if(checkInput(citys) == 1)
        {
            strlwr(citys);
            citys[0] = toupper(citys[0]);
            searchcity = gl_sti;
            printf("---------------------------------------------------------------------------------------------------------------------------------------------------------------\n");
            printf("| %-14s | %-14s | %-11s | %-13s | %-13s | %-15s | %-14s | %-12s | %-25s |\n","Name","Family","National ID","Date of birth","City of birth","Field of study","Student number","Phone number","Email");
            printf("---------------------------------------------------------------------------------------------------------------------------------------------------------------\n");
            while(searchcity != NULL)
            {
                if(strcmp(citys,searchcity->birth_city) == 0)
                {
                    foundcity++;
                    printf("| %-14s | %-14s | %-11s | %-13s | %-13s | %-15s | %-14s | %-12s | %-25s |\n",searchcity->name,searchcity->family,searchcity->icode,searchcity->birth_date,searchcity->birth_city,searchcity->study_field,searchcity->student_number,searchcity->phone_number,searchcity->email);
                    printf("---------------------------------------------------------------------------------------------------------------------------------------------------------------\n");
                }
                searchcity = searchcity->next;
            }
            if(foundcity == 0)
            {
                printf("-----------------------------------------------------------------------------EMPTY-----------------------------------------------------------------------------\n");
            }
            char exitd[10];
            for(;;)
            {
                printf("\nFor return to report page type (exit) and for searching again type (again) : ");
                scanf("%s", exitd);
                if(strcmp(exitd,"exit") == 0)
                {
                    system("cls");
                    reportal();
                }
                else if(strcmp(exitd,"again") == 0)
                {
                    system("cls");
                    break;
                }
                else
                {
                    textColor(12);
                    printf("Invalid input!\n");
                    textColor(7);
                }
            }
        }
    }
}
int change_date(char dates[15])
{
    int year, month, day;

    sscanf(dates, "%d-%d-%d", &day, &month, &year);
    int res;
    res = (year*10000) + (month*100) + day;
    return res;
}
void spe_date()
{
    struct StudentInfo *date;
    char startdate[15];
    int startdaten;
    char enddate[15];
    int endcheck;
    int enddaten;
    int studentdate;
    for(;;)
    {
        int datech = 0;
        for(;;)
        {
            printf("Enter the start date of range : ");
            scanf("%s", startdate);
            if(checkDate(startdate) == 1)
            {
                startdaten = change_date(startdate);
                break;
            }
        }
        for(;;)
        {
            printf("Enter the end date of range : ");
            scanf("%s", enddate);
            endcheck = change_date(enddate);
            if(endcheck < startdaten)
            {
                textColor(12);
                printf("Invalid input!\nPlease enter your date carefully!\n");
                textColor(7);
            }
            else
            {
                enddaten = endcheck;
                break;
            }
        }
        date = gl_sti;
        printf("---------------------------------------------------------------------------------------------------------------------------------------------------------------\n");
        printf("| %-14s | %-14s | %-11s | %-13s | %-13s | %-15s | %-14s | %-12s | %-25s |\n","Name","Family","National ID","Date of birth","City of birth","Field of study","Student number","Phone number","Email");
        printf("---------------------------------------------------------------------------------------------------------------------------------------------------------------\n");
        while(date != NULL)
        {
            studentdate = change_date(date->birth_date);
            if(studentdate <= enddaten && studentdate >= startdaten)
            {
                datech++;
                printf("| %-14s | %-14s | %-11s | %-13s | %-13s | %-15s | %-14s | %-12s | %-25s |\n",date->name,date->family,date->icode,date->birth_date,date->birth_city,date->study_field,date->student_number,date->phone_number,date->email);
                printf("---------------------------------------------------------------------------------------------------------------------------------------------------------------\n");
            }
            date = date->next;
        }
        if(datech == 0)
        {
            printf("-----------------------------------------------------------------------------EMPTY-----------------------------------------------------------------------------\n");
        }
        char exitd[10];
        for(;;)
        {
            printf("\nFor return to report page type (exit) and for searching again type (again) : ");
            scanf("%s", exitd);
            if(strcmp(exitd,"exit") == 0)
            {
                system("cls");
                reportal();
            }
            else if(strcmp(exitd,"again") == 0)
            {
                system("cls");
                break;
            }
            else
            {
                textColor(12);
                printf("Invalid input!\n");
                textColor(7);
            }
        }
    }
}
void newStIn()
{
    FILE *stdinfo;
    stdinfo = fopen("StudentInfo.txt", "a");
    if(stdinfo == NULL)
    {
        printf("File can not be opened!");
    }
    else
    {
        char names[60];
        char familys[60];
        char icodes[15];
        char birth_dates[15];
        char birth_citys[50];
        char study_fields[60];
        char student_numbers[15];
        char phone_numbers[15];
        char emails[50];
        for(;;)
        {
            printf("Enter the student's name : ");
            scanf("%s", names);
            if(checkInput(names) == 1)
            {
                strlwr(names);
                names[0] = toupper(names[0]);
                break;
            }
        }
        for(;;)
        {
            printf("Enter the student's family : ");
            scanf("%s", familys);
            if(checkInput(familys) == 1)
            {
                strlwr(familys);
                familys[0] = toupper(familys[0]);
                break;
            }
        }
        for(;;)
        {
            printf("Enter the student's national ID : ");
            scanf("%s", icodes);
            if(checkIcode(icodes) == 1)
            {
                break;
            }
        }
        for(;;)
        {
            printf("Enter the student's birth date : ");
            scanf("%s", birth_dates);
            if(checkDate(birth_dates) == 1)
            {
                break;
            }
        }
        for(;;)
        {
            printf("Enter the student's birth city : ");
            scanf("%s", birth_citys);
            if(checkInput(birth_citys) == 1)
            {
                strlwr(birth_citys);
                birth_citys[0] = toupper(birth_citys[0]);
                break;
            }
        }
        for(;;)
        {
            printf("Enter the student's study field : ");
            scanf("%s", study_fields);
            if(checkInput(study_fields) == 1)
            {
                strlwr(study_fields);
                study_fields[0] = toupper(study_fields[0]);
                break;
            }
        }
        for(;;)
        {
            printf("Enter the student number : ");
            scanf("%s", student_numbers);
            if(checkIcode(student_numbers) == 1)
            {
                if(numCmp(student_numbers) == 0)
                {
                    textColor(12);
                    printf("This student number has been taken!\n");
                    textColor(7);
                }
                else if(numCmp(student_numbers) == 1)
                {
                    break;
                }
            }
        }
        for(;;)
        {
            printf("Enter the student's phone number : ");
            scanf("%s", phone_numbers);
            if(checkPhone(phone_numbers) == 1)
            {
                break;
            }
        }
        for(;;)
        {
            printf("Enter the student's email : ");
            scanf("%s", emails);
            if(checkEmail(emails) == 1)
            {
                break;
            }
        }
        fprintf(stdinfo, "%s\n", names);
        fprintf(stdinfo, "%s\n", familys);
        fprintf(stdinfo, "%s\n", icodes);
        fprintf(stdinfo, "%s\n", birth_dates);
        fprintf(stdinfo, "%s\n", birth_citys);
        fprintf(stdinfo, "%s\n", study_fields);
        fprintf(stdinfo, "%s\n", student_numbers);
        fprintf(stdinfo, "%s\n", phone_numbers);
        fprintf(stdinfo, "%s\n", emails);
        fclose(stdinfo);
        system("cls");
        strStd();
    }
}
void strStd()
{
    struct StudentInfo *start, *temp, *new_l, *old;
    FILE *stdinfo;
    stdinfo = fopen("StudentInfo.txt", "r");
    if(stdinfo == NULL)
    {
        printf("File can not be opened!");
    }
    else
    {
        new_l = malloc(sizeof(struct StudentInfo));
        if(new_l == NULL)
        {
            printf("Memory not allocated!");
        }
        else
        {
            start = new_l;
            temp = new_l;
            fscanf(stdinfo, "%s", new_l->name);
            fscanf(stdinfo, "%s", new_l->family);
            fscanf(stdinfo, "%s", new_l->icode);
            fscanf(stdinfo, "%s", new_l->birth_date);
            fscanf(stdinfo, "%s", new_l->birth_city);
            fscanf(stdinfo, "%s", new_l->study_field);
            fscanf(stdinfo, "%s", new_l->student_number);
            fscanf(stdinfo, "%s", new_l->phone_number);
            fscanf(stdinfo, "%s", new_l->email);
            for(;;)
            {
                if(feof(stdinfo) != 0)
                {
                    old->next = NULL;
                    break;
                }
                else
                {
                    old = new_l;
                    new_l = malloc(sizeof(struct StudentInfo));
                    if(new_l == NULL)
                    {
                        printf("Memory not allocated!");
                    }
                    else
                    {
                        temp->next = new_l;
                        temp = new_l;
                        fscanf(stdinfo, "%s", new_l->name);
                        fscanf(stdinfo, "%s", new_l->family);
                        fscanf(stdinfo, "%s", new_l->icode);
                        fscanf(stdinfo, "%s", new_l->birth_date);
                        fscanf(stdinfo, "%s", new_l->birth_city);
                        fscanf(stdinfo, "%s", new_l->study_field);
                        fscanf(stdinfo, "%s", new_l->student_number);
                        fscanf(stdinfo, "%s", new_l->phone_number);
                        fscanf(stdinfo, "%s", new_l->email);
                    }
                }
            }
            prsi = start;
            gl_sti = prsi;
            fclose(stdinfo);
            if(Free == 1)
            {
                struct StudentInfo *fr = gl_sti;
                struct StudentInfo *tmp;
                while(fr != NULL)
                {
                    tmp = fr->next;
                    free(fr);
                    fr = tmp;
                }
                strDep();
            }
        }
    }
    academicPage();
}
void editStudentpage()
{
    printf("------Edit Student Information------\n\n\n");
    printf("1. Field of study\n2. Phone number\n3. Email\n4. Exit\n\n");

    int edit_student_choice = numberChoice(4);
    if(edit_student_choice == 1)
    {
        system("cls");
        editFields();
    }
    else if(edit_student_choice == 2)
    {
        system("cls");
        editPhones();
    }
    else if(edit_student_choice == 3)
    {
        system("cls");
        editEmail();
    }
    else if(edit_student_choice == 4)
    {
        system("cls");
        academicPage();
    }
}
void editFields()
{
    struct StudentInfo *efield;
    char st_num[15];
    char new_field[60];
    for(;;)
    {
        efield = gl_sti;
        int done = 0;
        printf("Enter the student number : ");
        scanf("%s", st_num);
        if(checkIcode(st_num) == 1)
        {
            while(efield != NULL)
            {
                if(strcmp(efield->student_number,st_num) == 0)
                {
                    done = 1;
                    printf("Current study field : %s", efield->study_field);
                    break;
                }
                efield = efield->next;
            }
            if(done == 1)
            {
                for(;;)
                {
                    printf("\nEnter the student new study field : ");
                    scanf("%s", new_field);
                    if(checkInput(new_field) == 1)
                    {
                        int checkop = selectionCheck();
                        if(checkop == 1)
                        {
                            strcpy(efield->study_field,new_field);
                            newStudentfile();
                            textColor(10);
                            printf("\nDONE!\n");
                            textColor(7);
                            break;
                        }
                        else if(checkop == 0)
                        {
                            break;
                        }
                    }
                }
            }
        }
        if(done == 0)
        {
            textColor(6);
            printf("\nStudent not found!\n");
            textColor(7);
        }
        char exitd[10];
        for(;;)
        {
            printf("\nFor return to edit student info page type (exit) and to edit again type (again) : ");
            scanf("%s", exitd);
            if(strcmp(exitd,"exit") == 0)
            {
                system("cls");
                editStudentpage();
            }
            else if(strcmp(exitd,"again") == 0)
            {
                system("cls");
                break;
            }
            else
            {
                textColor(12);
                printf("Invalid input!\n");
                textColor(7);
            }
        }
    }
}
void editPhones()
{
    struct StudentInfo *ephones;
    char st_num[15];
    char new_phonen[60];
    for(;;)
    {
        ephones = gl_sti;
        int done = 0;
        printf("Enter the student number : ");
        scanf("%s", st_num);
        if(checkIcode(st_num) == 1)
        {
            while(ephones != NULL)
            {
                if(strcmp(ephones->student_number,st_num) == 0)
                {
                    done = 1;
                    printf("Current phone number : %s", ephones->phone_number);
                    break;
                }
                ephones = ephones->next;
            }
            if(done == 1)
            {
                for(;;)
                {
                    printf("\nEnter the student new phone number : ");
                    scanf("%s", new_phonen);
                    if(checkPhone(new_phonen) == 1)
                    {
                        int checkop = selectionCheck();
                        if(checkop == 1)
                        {
                            strcpy(ephones->phone_number,new_phonen);
                            newStudentfile();
                            textColor(10);
                            printf("\nDONE!\n");
                            textColor(7);
                            break;
                        }
                        else if(checkop == 0)
                        {
                            break;
                        }
                    }
                }
            }
        }
        if(done == 0)
        {
            textColor(6);
            printf("\nStudent not found!\n");
            textColor(7);
        }
        char exitd[10];
        for(;;)
        {
            printf("\nFor return to edit student info page type (exit) and to edit again type (again) : ");
            scanf("%s", exitd);
            if(strcmp(exitd,"exit") == 0)
            {
                system("cls");
                editStudentpage();
            }
            else if(strcmp(exitd,"again") == 0)
            {
                system("cls");
                break;
            }
            else
            {
                textColor(12);
                printf("Invalid input!\n");
                textColor(7);
            }
        }
    }
}
void editEmail()
{
    struct StudentInfo *eemail;
    char st_num[15];
    char new_email[60];
    for(;;)
    {
        eemail = gl_sti;
        int done = 0;
        printf("Enter the student number : ");
        scanf("%s", st_num);
        if(checkIcode(st_num) == 1)
        {
            while(eemail != NULL)
            {
                if(strcmp(eemail->student_number,st_num) == 0)
                {
                    done = 1;
                    printf("Current email : %s", eemail->email);
                    break;
                }
                eemail = eemail->next;
            }
            if(done == 1)
            {
                for(;;)
                {
                    printf("\nEnter the student new email : ");
                    scanf("%s", new_email);
                    if(checkEmail(new_email) == 1)
                    {
                        int checkop = selectionCheck();
                        if(checkop == 1)
                        {
                            strcpy(eemail->email,new_email);
                            newStudentfile();
                            textColor(10);
                            printf("\nDONE!\n");
                            textColor(7);
                            break;
                        }
                        else if(checkop == 0)
                        {
                            break;
                        }
                    }
                }
            }
        }
        if(done == 0)
        {
            textColor(6);
            printf("\nStudent not found!\n");
            textColor(7);
        }
        char exitd[10];
        for(;;)
        {
            printf("\nFor return to edit student info page type (exit) and to edit again type (again) : ");
            scanf("%s", exitd);
            if(strcmp(exitd,"exit") == 0)
            {
                system("cls");
                editStudentpage();
            }
            else if(strcmp(exitd,"again") == 0)
            {
                system("cls");
                break;
            }
            else
            {
                textColor(12);
                printf("Invalid input!\n");
                textColor(7);
            }
        }
    }
}
void newStudentfile()
{
    FILE *newfstudent;
    newfstudent = fopen("StudentInfo.txt", "w");
    struct StudentInfo *temp_supdt;
    if(newfstudent == NULL)
    {
        printf("File can not be opened!");
    }
    else
    {
        temp_supdt = gl_sti;
        while(temp_supdt != NULL)
        {
            fprintf(newfstudent, "%s\n", temp_supdt->name);
            fprintf(newfstudent, "%s\n", temp_supdt->family);
            fprintf(newfstudent, "%s\n", temp_supdt->icode);
            fprintf(newfstudent, "%s\n", temp_supdt->birth_date);
            fprintf(newfstudent, "%s\n", temp_supdt->birth_city);
            fprintf(newfstudent, "%s\n", temp_supdt->study_field);
            fprintf(newfstudent, "%s\n", temp_supdt->student_number);
            fprintf(newfstudent, "%s\n", temp_supdt->phone_number);
            fprintf(newfstudent, "%s\n", temp_supdt->email);
            temp_supdt = temp_supdt->next;
        }
        fclose(newfstudent);
    }
}
int numCmp(char std_num[15])
{
    struct StudentInfo *stdnum;
    FILE *si;
    si = fopen("StudentInfo.txt", "r");
    if(si == NULL)
    {
        printf("File can not be opened!");
    }
    else
    {
        if(feof(si) != 0)
        {
            return 1;
        }
        else
        {
            long long int num_in;
            long long int num_str;
            stdnum = gl_sti;
            sscanf(std_num, "%lld", &num_in);
            while(stdnum != NULL)
            {
                sscanf(stdnum->student_number, "%lld", &num_str);
                if(num_in == num_str)
                {
                    return 0;
                }
                stdnum = stdnum->next;
            }
        }
    }
    fclose(si);
    return 1;
}
void textColor(int color_num)
{
    if(background == 1 && color_num == 7)
    {
        color_num = 0;
    }
    int bg;
    if(background == 0)
    {
        bg = 0;
    }
    else if(background == 1)
    {
        bg = 15;
    }
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), (bg << 4) | color_num);
}
