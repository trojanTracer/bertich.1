#include <iostream>
#include <unistd.h>
#include <sys/wait.h>
using namespace std;


void help();


int main (int argc, char* argv[]) {
    int option, proc = 0, simul = 0, iter = 0;

    /*
     *  Parse the command line arguments (-h -n -s -t)
     */
    //Check if no arguments provided and terminate
    if (argc == 1) {
        cout << "Use option -h for assistance" << endl;
        cout << "Running oss with default arguments..." << endl << endl;
    }

    while ((option = getopt(argc, argv, "hn:s:t:")) != -1) {
        switch (option) {
            case 'h':
                help();
                return 0;
                break;
            case 'n':
                proc = atoi(optarg);
                break;
            case 's':
                simul = atoi(optarg);
                break;
            case 't':
                iter = atoi(optarg);
                break;
            default:
                cout << "Use option -h for assistance" << endl;
                return 1;
                break;
        }
    }

    //Catch if any arguments are not initialized and use default value
    if (proc == 0)
        proc = 5;
    if (simul == 0)
        simul = 2;
    if (iter == 0)
        iter = 3;

    /*
     *  Initially launch the limit number of processes
     */


    /*
     *  Continue to launch processes as the old ones expire
     */


    /*
     *  Wait until all user processes are finished running and output a summary
     */
    wait(0);
    cout << "The Operating System dispatched a total of _____ processes" << endl;

    /*
     *  End of program
     */
    return 0;
}


/*
 *  Prints a helpful reminder of how to run this program
 */
void help() {
    cout << "The acceptable options and arguments are: " << endl;
    cout << "-h   \t -> Displays this help message" << endl;
    cout << "-n ##\t -> Specify the total number of processes to launch" << endl;
    cout << "-s ##\t -> Specify the number of processes that can be running simultaneously" << endl;
    cout << "-t ##\t -> Specify how long (in seconds) each user process is able to for" << endl << endl;
    cout << "EXAMPLE USE CASE: \t ./oss -n 5 -s 2 -t 3" << endl;
}
