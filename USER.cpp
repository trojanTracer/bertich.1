#include <iostream>
#include <unistd.h>
using namespace std;

int main (int argc, char* argv[]) {
    int iterations;

    //Immediately return if no argument was passed
    if (argc < 2) {
        cout << "Please provide at least one argument for the child process." << endl;
        return 1;
    }

    iterations = atoi(argv[1]);

    for (int i = 1; i <= iterations; i++) {
        cout << "USER PID: " << getpid() << "\tPPID: " << getppid() <<
            "\tIteration: " << i << "...before sleeping" << endl;

        sleep(1);

        cout << "USER PID: " << getpid() << "\tPPID: " << getppid() <<
            "\tIteration: " << i << "...after sleeping" << endl << endl;
    }
    return 0;
}
