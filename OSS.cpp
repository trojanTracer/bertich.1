#include <iostream>
#include <sys/wait.h>
using namespace std;

int main (int argc, char* argv[]) {
    //Parse the command line arguments (-h -n -s -t)


    //Initially launch the limit number of processes


    //Continue to launch processes as the old ones expire


    //Wait until all user processes are finished running and output a summary
    wait(0);
    cout << "The Operating System dispatched a total of _____ processes" << endl;

    //End of program
    return 0;
}
