#include <stdio.h>
#include <string.h>
#include <ctype.h>

void printCaps(char str[]) {
	int i;
    for (i = 0; str[i] != '\0'; i++) {
        str[i] = toupper(str[i]);
    }
}

void printNor(char str[]) {
	int i;
    for ( i = 0; str[i] != '\0'; i++) {
        str[i] = tolower(str[i]);
    }
}

int main() {
    char str[1000], caps[1000], nor[1000];
    int choice;
    printf("Nhap chuoi: ");
    if (!fgets(str, sizeof(str), stdin)) {
        printf("Loi doc chuoi!\n");
        return 1;
    }
    size_t len = strlen(str);
    if (len > 0 && str[len - 1] == '\n') {
        str[len - 1] = '\0';
    }
    strcpy(caps, str);
    strcpy(nor, str);

    do {
        printf("\n===== Menu =====\n");
        printf("1. Toan bo ky tu chuyen thanh chu hoa\n");
        printf("2. Toan bo ky tu chuyen thanh chu thuong\n");
        printf("3. Thoat\n");
        printf("Lua chon cua ban: ");

        int c;
        while ((c = getchar()) != '\n' && c != EOF);

        if (scanf("%d", &choice) != 1) {
            printf("Vui long nhap so!\n");
            choice = 0; // Ép vào default
            continue;
        }

        switch (choice) {
            case 1:
                strcpy(caps, str);    
                printCaps(caps);
                printf("=> Chu hoa: %s\n", caps);
                break;

            case 2:
                strcpy(nor, str);    
                printNor(nor);
                printf("=> Chu thuong: %s\n", nor);
                break;

            case 3:
                printf("Ket thuc chuong trinh.\n");
                break;

            default:
                printf("Lua chon khong hop le! Vui long chon 1, 2 hoac 3.\n");
                break;
        }
    } while (choice != 3);

    return 0;
}
