#include <stdio.h>

int main() {
    float mathsMark, physicsMark, literatureMark;
    int birthYear;
    double budget;

    printf("Your maths mark is: ");
    scanf("%f", &mathsMark);

    printf("Your physics mark is: ");
    scanf("%f", &physicsMark);

    printf("Your literature mark is: ");
    scanf("%f", &literatureMark);

    printf("Your birth year is: ");
    scanf("%d", &birthYear);

    printf("Your budget in VND is: ");
    scanf("%lf", &budget);

    float averageMark = (mathsMark + physicsMark + literatureMark) / 3;

    double exchangeRate = 26000;
    double usd = budget / exchangeRate;

    // In thông tin

    printf("\n--- Ket qua ---\n\n");

    printf("Diem Toan: %.2f\n", mathsMark);
    printf("Dia chi: %p\n", &mathsMark);
    printf("Nhan xet: Bien float luu diem Toan.\n\n");

    printf("Diem Ly: %.2f\n", physicsMark);
    printf("Dia chi: %p\n", &physicsMark);
    printf("Nhan xet: Bien float luu diem Ly.\n\n");

    printf("Diem Van: %.2f\n", literatureMark);
    printf("Dia chi: %p\n", &literatureMark);
    printf("Nhan xet: Bien float luu diem Van.\n\n");

    printf("Nam sinh: %d\n", birthYear);
    printf("Dia chi: %p\n", &birthYear);
    printf("Nhan xet: Bien int luu nam sinh.\n\n");

    printf("Ngan sach (VND): %.0lf\n", budget);
    printf("Dia chi: %p\n", &budget);
    printf("Nhan xet: Bien double luu so tien.\n\n");

    printf("Diem trung binh: %.2f\n", averageMark);
    printf("Dia chi: %p\n", &averageMark);
    printf("Nhan xet: Gia tri tinh tu 3 mon.\n\n");

    printf("So tien quy doi (USD): %.2lf\n", usd);
    printf("Dia chi: %p\n", &usd);
    printf("Nhan xet: Da quy doi sang USD (2 chu so thap phan).\n\n");

    return 0;
}
