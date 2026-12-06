#include <stdio.h>

int encode(FILE* file);
int decode(FILE* file);

int main(int argc, char* argv[]) {
    FILE* file = fopen("./tmp.txt", "w+");
    char mode = argv[argc - 1][0];
    if (mode == '0') {
        encode(file);
    } else if (mode == '1') {
        decode(file);
    } else {
        printf("n/a");
    }
    return 1;
}

int encode(FILE* file) {
    int flag = 0;
    char alp;
    do {
        scanf("%c", &alp);
        if ((alp == ' ') && (flag == 1)) {
            fprintf(file, "%c", alp);
            flag = 0;
        } else if ((alp == '\n') && (flag == 1)) {
            break;
        } else if (((alp != ' ') && (alp != '\n')) && (flag == 0)) {
            fprintf(file, "%X", (int)alp);
            flag = 1;
        } else {
            printf("n/a");
            return 0;
        }
    } while (alp != '\n');

    rewind(file);

    while ((alp = fgetc(file)) != EOF) {
        printf("%c", alp);
    }
    fclose(file);
    return 1;
}

int decode(FILE* file) {
    int coded_alp;
    char tab_sign, alp;
    do {
        if (scanf("%2X", &coded_alp) != 1) {
            printf("n/a");
            return 0;
        }
        scanf("%c", &tab_sign);
        if (tab_sign == ' ') {
            fprintf(file, "%C ", coded_alp);
        } else if (tab_sign == '\n') {
            fprintf(file, "%C", coded_alp);
        } else {
            printf("n/a");
            return 0;
        }
    } while (tab_sign != '\n');

    rewind(file);

    while ((alp = fgetc(file)) != EOF) {
        printf("%c", alp);
    }
    fclose(file);
    return 1;
}