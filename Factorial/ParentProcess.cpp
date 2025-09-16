#include <iostream>
#include <unistd.h>
#include <sys/wait.h>
using namespace std;

int main() {
    pid_t pid = fork();

    if (pid == 0) {
        char* args[] = { (char*)"./factorial.exe", (char*)"5", NULL };
        execv(args[0], args);

        cerr << "Failed to execute FactorialChildProcess" << endl;
        return 1;
    }
    else if (pid > 0) {
        wait(NULL); 
        cout << "Child process finished execution" << endl;
    }
    else {
        cerr << "Fork failed" << endl;
        return 1;
    }

    return 0;
}
