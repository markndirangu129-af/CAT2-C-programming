/*
NAME:KIRUHI MARK
REG NO.PA106/G/28727/25
DESCRIPTION:CAT2_Q3
*/

#include <stdio.h>

void writeInputFile();
void processNumbers();
void displayFiles();

int main() {
    writeInputFile();
    processNumbers();
    displayFiles();
    return 0;
}

void writeInputFile() {
    FILE *fptr;
    int num;
    int i;

    fptr = fopen("input.txt", "w");
    if (fptr == NULL) {
        printf("Error: could not open input.txt for writing.\n");
        return;
    }

    printf("Enter 10 integers:\n");
    for (i = 0; i < 10; i++) {
        printf("Number %d: ", i + 1);
        scanf("%d", &num);
        fprintf(fptr, "%d\n", num);
    }

    fclose(fptr);
    printf("\nData saved to input.txt\n\n");
}

void processNumbers() {
    FILE *fin, *fout;
    int num, sum = 0, count = 0;
    float avg;

    fin = fopen("input.txt", "r");
    if (fin == NULL) {
        printf("Error: could not open input.txt for reading.\n");
        return;
    }

    fout = fopen("output.txt", "w");
    if (fout == NULL) {
        printf("Error: could not open output.txt for writing.\n");
        fclose(fin);
        return;
    }

    while (fscanf(fin, "%d", &num) == 1) {
        sum += num;
        count++;
    }

    if (count == 0) {
        printf("No numbers found in input.txt!\n");
        fclose(fin);
        fclose(fout);
        return;
    }

    avg = (float) sum / count;

    fprintf(fout, "Sum = %d\n", sum);
    fprintf(fout, "Average = %.2f\n", avg);

    fclose(fin);
    fclose(fout);

    printf("Results saved to output.txt\n\n");
}

void displayFiles() {
    FILE *fin, *fout;
    char ch;

    printf("Contents of input.txt:\n");
    fin = fopen("input.txt", "r");
    if (fin == NULL) {
        printf("Error: could not open input.txt\n");
        return;
    }
    while ((ch = fgetc(fin)) != EOF)
        putchar(ch);
    fclose(fin);

    printf("\nContents of output.txt:\n");
    fout = fopen("output.txt", "r");
    if (fout == NULL) {
        printf("Error: could not open output.txt\n");
        return;
    }
    while ((ch = fgetc(fout)) != EOF)
        putchar(ch);
    fclose(fout);
}
