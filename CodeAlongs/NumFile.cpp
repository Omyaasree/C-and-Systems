#include <stdio.h>
#include <stdlib.h>
#include <fstream>
#include <iostream>
#include <string.h>

class NumFile {
	private:
	    FILE* fptr;
	    double arr[10]; // starting with 10
	    int size;

	    void finish() {
	        if (fptr != NULL) {
	            fclose(fptr);
	            fptr = NULL;
	        }
	    }

	public:
	    NumFile(const char* filename) : fptr(fopen("numbers.txt", "r")) {
	        if (fptr == NULL) {
	            printf("Error opening file!\n");
	            exit(1);
	        }
	        while (fscanf(fptr, "%lf", &arr[size]) == 1 && size < 10) {
	            size++;
	        }
	    }

    ~NumFile() {
        finish();
    }

    void resize() {
        double newArr[200]; // Doubling the size
        for (int i = 0; i < size; i++) {
            newArr[i] = arr[i];
        }
    }

    void average() {
        double sum = 0;
        for (int i = 0; i < size; i++) {
            sum += arr[i];
        }
        printf("Average: %.2f\n", sum / size);
    }

    void value(int index) {

            printf("Value at index %d: %.2f\n", index, arr[index]);
        
    }
};

int main() {
    NumFile fr("numbers.txt");

    fr.average();
    fr.value(40);

    return 0;
}

