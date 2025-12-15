// solve day 1 of AOC

#include <stdio.h>
#include <stdlib.h>
#include <string.h>


// read in the command line input
// have to parse out the input of either directions: "R" or "L"
// then we have the numbers - this should manipulate a circular locker combination
// defaults to whatever is first.

typedef struct {
    char param[2]; // can treat each input as a small array of 3 - dictating direction and turns
    char* word;
    int length;
    // after we have established the char dir and int length we have to store or process that line by line as it 
    // happens ideally
    
    
}Data;


int main(int argc, char *argv[]) {

    if (argc != 2) {
        fprintf(stderr, "Program requires an input.txt file to operate.\n");
        return 1;
    }
    Data data;

    // set starting values to work with 
    // every time the dial points to 0, then we have a point increment
    // there is 0 - 99  wrap around for left or right location
    int point, i;
    int starting_rotation = 0;  
    
    FILE *fptr;
    fptr = fopen(argv[1], "r");
    if (fptr == NULL) {
        fprintf(stderr, "Error in processing the locker combination file.\n");
        return 1;
    }

    // now that we have the file, we want to scan line by line 
    char *line;
    size_t len = 0;
    ssize_t read;
    char temp[4096];
    while (fgets(line, sizeof(line), fptr)) {
         
    }
    
    
    fclose(fptr);
    if (line) {
        free(line);
    }
    return 0;
}
