/*
 *  Created By: Nicklaus Bertich
 *  Date: 9/2/2026
 */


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
    //Check if no arguments are provided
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

    //Catch if any arguments are not initialized and set default value(s)
    if (proc == 0) {
        proc = 5;
        cout << "Default n value set to: \t" << proc << endl;
    } if (simul == 0) {
        simul = 2;
        cout << "Default s value set to: \t" << simul << endl;
    } if (iter == 0) {
        iter = 3;
        cout << "Default t value set to: \t" << iter << endl;
    }


    /*
     *  Initially launch the limit number of processes
     */
    int count = 0;  //Current number of processes running
    int total = 0;  //Total number of processes that have launched
    pid_t userpid;  //Hold the user process id after the fork call

    while (count < simul) {
        //Fork the oss process into a new user process
        userpid = fork();
        if (userpid == 0) {
            const string arg0 = "./user";
            const string arg1 = to_string(iter);
            execlp(arg0.c_str(), arg0.c_str(), arg1.c_str(),(char *)0);

            cout << stderr << "\tExec failed, terminating..." << endl;
            return 1;
        }

        cout << "oss has launched a new user process" << endl;
        count++;
        total++;
    }

    
    /*
     *  Continue to launch processes as the old ones expire
     */
    while (total < proc) {
        wait(0);
        //Fork the oss process into a new user process
        userpid = fork();
        if (userpid == 0) {
            const string arg0 = "./user";
            const string arg1 = to_string(iter);
            execlp(arg0.c_str(), arg0.c_str(), arg1.c_str(),(char *)0);

            cout << stderr << "\tExec failed, terminating..." << endl;
            return 1;
        }

        cout << "oss has launched a new user process" << endl;
        total++;
    }


    /*
     *  Wait until all user processes are finished running and output the summary
     */
    for (int i = 0; i < simul; i++)
        wait(0);
    printf("\nThe operating system dispatched a total of %d processes\n", total);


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
    cout << "-t ##\t -> Specify how long (in seconds) each user process run for" << endl << endl;
    cout << "EXAMPLE USE CASE: \t ./oss -n 5 -s 2 -t 3" << endl;
}