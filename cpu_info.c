#include <stdio.h>  // these are instruction manuals always start with them. for example this ome the Stdio is just a input output for displaying 
#include <limits.h> // this on is a manual that tells the minimun and maximum values of the integer data type in your cpu.

int main(void) // you always want to start with the int main(void) since it tells the program. "hey this is where the program starts"
{ // always use these to tell the program where to start and where to end. it is like a box that holds all the code in between it
#if defined(__x86_64__) || defined(_M_X64)
    printf("Architecture: x86-64 (64-bit)\n");
#elif defined(__i386__) || defined(_M_IX86)
    printf("Architecture: x86 (32-bit)\n");  // this entire if define and printf just ask what type of architecture is being used by vs code
#elif defined(__aarch64__) || defined(_M_ARM64)
    printf("Architecture: ARM64 (64-bit)\n");
#elif defined(__arm__) || defined(_M_ARM)
    printf("Architecture: ARM (32-bit)\n");
#else
    printf("Architecture: unknown\n");
#endif  // this tells it if it found the answer to the question to go to the next step if not it will say unknown

    printf("Minimum int: %d\n", INT_MIN);  // this is the 2nd to last step. this will tell you what the minimum and maximun values of the integer data type is. it will display it on the screen for you to see.
    printf("Maximum int: %d\n", INT_MAX);

    return 0; //this is the end of the program. it tells the program to stop running and exit the program.
} // then this is the complete end.
