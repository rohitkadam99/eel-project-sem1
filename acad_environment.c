/*
 * Project: User-Friendly and Impactful Academic Environment (PLB Master)
 * By-
 * Rohit Pravin Kadam
 * Shubham Pohakar
 * Suyash Mane
 * Vedant Pawar
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// --- ANSI COLOR CODES FOR VISUALS ---
#define RESET   "\x1b[0m"
#define RED     "\x1b[31m"
#define GREEN   "\x1b[32m"
#define YELLOW  "\x1b[33m"
#define BLUE    "\x1b[34m"
#define MAGENTA "\x1b[35m"
#define CYAN    "\x1b[36m"
#define BOLD    "\x1b[1m"

// --- GLOBAL VARIABLES ---
char userName[50];
int userXP = 0;
int unitsCompleted = 0;

// --- STRUCTURE DEFINITIONS ---
struct QuizQuestion {
    char question[256];
    char optionA[50];
    char optionB[50];
    char optionC[50];
    int correctOption; // 1, 2, or 3
};

// --- FUNCTION PROTOTYPES ---
void clearScreen();
void delay(int milliseconds);
void printHeader();
void printCentered(char* text, char* color);
void welcomeScreen();
void dashboard();
void addXP(int points);
void waitForEnter();

// Learning Modules
void unit1_LogicBuilding();
void unit2_CBasics();
void unit3_FunctionsPointers();
void unit4_ArraysStrings();
void unit5_StructsFiles();
void takeQuiz();
void showProgress();

// --- MAIN FUNCTION ---
int main() {
    clearScreen();
    welcomeScreen();
    
    int choice;
    do {
        dashboard();
        printf(GREEN "  Enter your choice (1-8): " RESET);
        scanf("%d", &choice);
        
       
        while ((getchar()) != '\n');

        switch(choice) {
            case 1: unit1_LogicBuilding(); break;
            case 2: unit2_CBasics(); break;
            case 3: unit3_FunctionsPointers(); break;
            case 4: unit4_ArraysStrings(); break;
            case 5: unit5_StructsFiles(); break;
            case 6: takeQuiz(); break;
            case 7: showProgress(); break;
            case 8: 
                clearScreen();
                printCentered("KEEP CODING! SEE YOU SOON.", CYAN);
                exit(0);
            default:
                printf(RED "\n  Invalid Choice! Try again.\n" RESET);
                waitForEnter();
        }
    } while(choice != 8);

    return 0;
}

// --- UTILITY FUNCTIONS ---
void clearScreen() {
    #ifdef _WIN32
        system("cls");
    #else
        system("clear");
    #endif
}

// Simple delay loop for animations
void delay(int limit) {
    long long int i, k;
    for(i = 0; i < limit * 100000; i++) {
        k = i; 
    }
}

// Wait for user to press Enter
void waitForEnter() {
    printf(YELLOW "\n  [Press ENTER to continue...]" RESET);
    getchar();
}

// Print text centered 
void printCentered(char* text, char* color) {
    printf("%s\t\t%s%s\n", color, text, RESET);
}

// XP Gamification System
void addXP(int points) {
    userXP += points;
    printf(YELLOW "\n  [+] You gained %d XP! Total XP: %d\n" RESET, points, userXP);
}

// --- VISUAL UI FUNCTIONS ---
void printHeader() {
    clearScreen();
    printf(CYAN BOLD);
    printf("====================================================================\n");
    printf("   P L B   M A S T E R   -   A C A D E M I C   P L A T F O R M      \n");
    printf("====================================================================\n");
    printf(RESET);
}

void welcomeScreen() {
    printHeader();
    printf("\n\n");
    printCentered("Welcome First Year Engineer!", GREEN);
    printf("\n  Let's replace rote learning with Logic.\n");
    printf("  Please enter your name: ");
    fgets(userName, 50, stdin);
    userName[strcspn(userName, "\n")] = 0; // Remove newline
    
    printf(GREEN "\n  Hello, %s! Initializing Learning Environment...\n" RESET, userName);
    
    // Loading Animation
    printf("  Loading: [");
    for(int i=0; i<20; i++) {
        printf("#");
        delay(50); 
    }
    printf("] Done!\n");
    delay(500);
}

void dashboard() {
    printHeader();
    printf(YELLOW "  User: %s | XP: %d | Level: %s\n", userName, userXP, (userXP > 100 ? "Coder" : "Novice"));
    printf(CYAN "====================================================================\n" RESET);
    printf("\n  " BOLD "SELECT A LEARNING MODULE:" RESET "\n");
    printf("  1. Unit 1: Logic Building Techniques (Algorithms & Flowcharts)\n");
    printf("  2. Unit 2: Basics of C (Operators & Loops)\n");
    printf("  3. Unit 3: Functions & Pointers (Modular Programming)\n");
    printf("  4. Unit 4: Arrays & Strings\n");
    printf("  5. Unit 5: Structures, Unions & File Handling\n");
    printf(MAGENTA "  ---------------------------------------------------\n" RESET);
    printf("  6. " BOLD "TAKE QUIZ (Earn XP!)" RESET "\n");
    printf("  7. " BOLD "VIEW PROGRESS & TIPS" RESET "\n");
    printf("  8. " RED "EXIT" RESET "\n\n");
}

// --- UNIT 1: LOGIC BUILDING ---
void unit1_LogicBuilding() {
    printHeader();
    printf(GREEN "  UNIT 1: LOGIC BUILDING TECHNIQUES\n" RESET);
    printf("  ----------------------------------\n\n");
    
    printf("  " BOLD "1. ALGORITHM:" RESET " A step-by-step procedure to solve a problem.\n");
    printf("     - Characteristics: Clear, Finite, Feasible, Language Independent.\n\n");
    
    printf("  " BOLD "2. FLOWCHART:" RESET " Graphical representation of an algorithm.\n");
    printf("     - Oval: Start/Stop\n");
    printf("     - Parallelogram: Input/Output\n");
    printf("     - Rectangle: Processing\n");
    printf("     - Diamond: Decision Making (if/else)\n\n");
    
    printf(YELLOW "  Interactive Check:\n" RESET);
    printf("  Which symbol is used for Decision Making?\n");
    printf("  1. Oval\n  2. Diamond\n  Choice: ");
    
    int ans;
    scanf("%d", &ans);
    if(ans == 2) {
        printf(GREEN "  Correct! Diamonds create branches in logic.\n" RESET);
        addXP(10);
    } else {
        printf(RED "  Incorrect. Remember: Diamonds are for Decisions!\n" RESET);
    }
    
    // Clear buffer after scanf
    while ((getchar()) != '\n'); 
    waitForEnter();
}

// --- UNIT 2: BASICS OF C ---
void unit2_CBasics() {
    printHeader();
    printf(GREEN "  UNIT 2: BASICS OF C PROGRAMMING\n" RESET);
    printf("  --------------------------------\n\n");
    
    printf("  C is a procedural, middle-level language developed by Dennis Ritchie (1972).\n\n");
    
    printf("  " BOLD "Control Structures Demo:\n" RESET);
    printf("  We will demonstrate a Loop (Iterative Statement).\n");
    
    printf("  Printing a pattern using Nested Loops:\n\n");
    int i, j;
    for(i=1; i<=5; i++) {
        printf("  ");
        for(j=1; j<=i; j++) {
            printf(CYAN "* " RESET);
            delay(10); // Visual animation
        }
        printf("\n");
    }
    
    printf("\n  " YELLOW "NOTE:" RESET " This used 'Nested For Loops' as covered in section 2.13.4 of notes.\n");
    addXP(10);
    waitForEnter();
}

// --- UNIT 3: FUNCTIONS & POINTERS ---
void unit3_FunctionsPointers() {
    printHeader();
    printf(GREEN "  UNIT 3: FUNCTIONS & POINTERS\n" RESET);
    printf("  -----------------------------\n\n");
    
    printf("  " BOLD "Modular Programming:" RESET " Breaking code into smaller Functions.\n");
    printf("  Types of Passing Arguments:\n");
    printf("  1. Call by Value (Copy of data)\n");
    printf("  2. Call by Reference (Address of data using Pointers)\n\n");
    
    printf(CYAN "  Pointer Visualization:\n" RESET);
    int var = 100;
    int *ptr = &var;
    
    printf("  int var = 100;\n");
    printf("  int *ptr = &var;\n\n");
    
    printf("  Value of var:        %d\n", var);
    printf("  Address of var (&var): %p\n", &var);
    printf("  Value held by ptr:   %p\n", ptr);
    printf("  Value at *ptr:       %d (Dereferencing)\n", *ptr);
    
    addXP(10);
    waitForEnter();
}

// --- UNIT 4: ARRAYS & STRINGS ---
void unit4_ArraysStrings() {
    printHeader();
    printf(GREEN "  UNIT 4: ARRAYS & STRINGS\n" RESET);
    printf("  -------------------------\n\n");
    
    printf("  Array: Fixed-size collection of similar data items.\n");
    printf("  String: Character array terminated by NULL ('\\0').\n\n");
    
    printf(YELLOW "  Live String Operation (Palindrome Check):\n" RESET);
    char str[50];
    printf("  Enter a word to check: ");
    fgets(str, 50, stdin);
    str[strcspn(str, "\n")] = 0; // Remove newline
    
    int len = strlen(str);
    int isPalindrome = 1;
    
    for(int i=0; i < len/2; i++) {
        if(str[i] != str[len-i-1]) {
            isPalindrome = 0;
            break;
        }
    }
    
    if(isPalindrome)
        printf(GREEN "  '%s' is a Palindrome!\n" RESET, str);
    else
        printf(RED "  '%s' is NOT a Palindrome.\n" RESET, str);
        
    addXP(10);
    waitForEnter();
}

// --- UNIT 5: STRUCTS & FILES ---
void unit5_StructsFiles() {
    printHeader();
    printf(GREEN "  UNIT 5: STRUCTURES, UNIONS & FILES\n" RESET);
    printf("  ----------------------------------\n\n");
    
    printf("  " BOLD "Structure (struct):" RESET " Groups different data types.\n");
    printf("  " BOLD "Union:" RESET " Same as struct, but shares memory for members.\n\n");
    
    // Struct Demo
    struct Student {
        char name[20];
        float cgpa;
    };
    
    struct Student s1;
    strcpy(s1.name, userName);
    s1.cgpa = 9.8;
    
    printf(CYAN "  [Struct Demo Output]\n" RESET);
    printf("  Student Name: %s\n", s1.name);
    printf("  Projected CGPA: %.2f (Keep studying!)\n", s1.cgpa);
    
    printf("\n  " BOLD "File Handling Modes:" RESET "\n");
    printf("  r: Read\n  w: Write\n  a: Append\n  rb/wb: Binary modes\n");
    
    addXP(10);
    waitForEnter();
}

// --- QUIZ MODULE ---
void takeQuiz() {
    printHeader();
    printf(MAGENTA "  PLB KNOWLEDGE CHECK\n" RESET);
    printf("  -------------------\n\n");
    
    struct QuizQuestion q[3];
    int score = 0;
    
    // Questions based on the attached PLB Notes
    strcpy(q[0].question, "What is the return type of malloc()?");
    strcpy(q[0].optionA, "int*");
    strcpy(q[0].optionB, "void*");
    strcpy(q[0].optionC, "char*");
    q[0].correctOption = 2;
    
    strcpy(q[1].question, "Which loop is Exit-Controlled?");
    strcpy(q[1].optionA, "for");
    strcpy(q[1].optionB, "while");
    strcpy(q[1].optionC, "do-while");
    q[1].correctOption = 3;
    
    strcpy(q[2].question, "What is the size of a pointer on a 64-bit system?");
    strcpy(q[2].optionA, "4 bytes");
    strcpy(q[2].optionB, "8 bytes");
    strcpy(q[2].optionC, "2 bytes");
    q[2].correctOption = 2;
    
    for(int i=0; i<3; i++) {
        printf("  Q%d: %s\n", i+1, q[i].question);
        printf("  1. %s\n  2. %s\n  3. %s\n", q[i].optionA, q[i].optionB, q[i].optionC);
        printf("  Your Answer: ");
        int ans;
        scanf("%d", &ans);
        
        if(ans == q[i].correctOption) {
            printf(GREEN "  Correct!\n\n" RESET);
            score++;
        } else {
            printf(RED "  Wrong.\n\n" RESET);
        }
    }
    
    printf(YELLOW "  Quiz Finished! You scored %d/3.\n" RESET, score);
    addXP(score * 20); 
    
    while ((getchar()) != '\n'); // Clear buffer
    waitForEnter();
}

// --- PROGRESS & TIPS ---
void showProgress() {
    printHeader();
    printf(CYAN "  YOUR LEARNING DASHBOARD\n" RESET);
    printf("  -----------------------\n\n");
    
    printf("  Student: " BOLD "%s" RESET "\n", userName);
    printf("  Current XP: " YELLOW "%d" RESET "\n", userXP);
    
    // ASCII Progress Bar
    printf("  Progress Level: [");
    int bars = userXP / 20;
    for(int i=0; i<10; i++) {
        if(i < bars) printf("#");
        else printf(".");
    }
    printf("]\n\n");
    
    printf(MAGENTA "  MOTIVATIONAL TIP FOR PLB:\n" RESET);
    if(userXP < 50) {
        printf("  \"Don't just read the code, write it. Consistency is key!\"\n");
    } else {
        printf("  \"You are doing great! Try solving the patterns in Unit 2 manually.\"\n");
    }
    
    waitForEnter();
}
