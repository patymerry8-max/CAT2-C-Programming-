//C program
/*
Name:Mary Kimilu 
Reg:CT100/G/26271/25
Description:Writing a C program 
*/
# include <stdio.h>
 # include <stdio.h>
  
 int main () {

    int i,fp,num;

    fp = fopen("input.txt", "w");
    if (fp == NULL) {
        printf("Error opening input.txt for writing.\n");
        exit(1);
    }

    printf("Enter 10 integers:\n");
    for (i = 0; i < 10; i++) {
        scanf("%d", &num);
        fprintf(fp, "%d\n", num);
    }

    fclose(fp);
}

void processNumbers() {
    FILE *fp, *out;
    int num, sum = 0, count = 0;
    float avg;

    fp = fopen("input.txt", "r");
    if (fp == NULL) {
        printf("Error opening input.txt for reading.\n");
        exit(1);
    }

    while (fscanf(fp, "%d", &num) != EOF) {
        sum += num;
        count++;
    }
    fclose(fp);

    if (count == 0) {
        printf("No numbers found in input.txt.\n");
        exit(1);
    }

    avg = (float)sum / count;

    out = fopen("output.txt", "w");
    if (out == NULL) {
        printf("Error opening output.txt for writing.\n");
        exit(1);
    }

    fprintf(out, "Sum: %d\n", sum);
    fprintf(out, "Average: %.2f\n", avg);

    fclose(out);
}

void displayFiles() {
    FILE *fp;
    char ch;

    printf("\nContents of input.txt:\n");
    fp = fopen("input.txt", "r");
    if (fp == NULL) {
        printf("Error opening input.txt for reading.\n");
        exit(1);
    }
    while ((ch = fgetc(fp)) != EOF)
        putchar(ch);
    fclose(fp);

    printf("\nContents of output.txt:\n");
    fp = fopen("output.txt", "r");
    if (fp == NULL) {
        printf("Error opening output.txt for reading.\n");
        exit(1);
    }
    while ((ch = fgetc(fp)) != EOF)
        putchar(ch);
    fclose(fp);
} 


int main () {
    writeInputFile();
    processNumbers();
    displayFiles();


    return 0; }