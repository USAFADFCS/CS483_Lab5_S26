/** main.c
* ===========================================================
* Name: name, date
* Section: your section
* Project: Lab05 - Parallel Word Count
* =========================================================== */
#include <stdio.h>          // For printf(), perror()
#include <unistd.h>         // For fork(), execvp()
#include <sys/wait.h>       // For waitpid(), WIFEXITED(), WEXITSTATUS() macros
#include <stdlib.h>         // For exit(), EXIT_FAILURE/EXIT_SUCCESS

int main() {
    printf("=== Basic Parallel Word Counter ===\n\n");
    printf("Launching two children to count words...\n\n");

    pid_t pid1, pid2;

    // === First child: wc -w poem.txt ===
   

    // === Second child: wc -w story.txt ===
    

    // === Parent: wait for both children ===
    
    
    return 0;
}