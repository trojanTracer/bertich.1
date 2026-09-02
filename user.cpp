#include <iostream>
#include <unistd.h>
using namespace std;

int main (int argc, char* argv[]) {
    //Immediately return if no argument was passed
    if (argc < 2) {
        cout << "Please provide at least one argument for the user process." << endl;
        return 1;
    }

    int iterations = atoi(argv[1]);

    //User process work
    for (int i = 1; i <= iterations; i++) {
        cout << "user PID: " << getpid() << "\tPPID: " << getppid() <<
            "\tIteration: " << i << "...before sleeping" << endl;

        sleep(1);

        cout << "user PID: " << getpid() << "\tPPID: " << getppid() <<
            "\tIteration: " << i << "...after sleeping" << endl << endl;
    }

    //End of the user process
    return 0;
}