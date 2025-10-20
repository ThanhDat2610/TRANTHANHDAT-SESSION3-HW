#include <stdio.h>
#include <stdlib.h>
#include <math.h>
// int main() {
//     int age = 41;
//     int age2 = 50;
//     int n;
//     printf("T ten la Dung, t nam nay %d tuoi, biet danh la dung09 %d \n", age, age);
//     printf("Nhap can nang cua Dung : ");
//     scanf("%d", &n);
//     printf("Ban Dung nang %d can", n);
//     printf("t la dat 09, biet danh yeubangai, t nam nay %d tuoi", age2);
//     float gender = 0.5;
//     unsigned son = 10;
//     printf("toi co %u dua con\n", son);
//     printf("Gioi tinh cua toi bi %.1f \n", gender);
//
//     char sentence[50] = "Hello word!!!";
//     printf(" %s", sentence);
//     printf("kich thuoc %zd \n", sizeof(gender));
//     short num1 = 10;
//     long num2 = 999999999;
//     long long num3 = 999999999999999999;
//
//
//     printf("Num1 = %hd \n", num1);
//     printf("Num2 = %ld \n", num2);
//     printf("Num3 = %lld \n", num3);
//
//     printf("|\tSTT\t|\tTEN\t|\tEMAIL\t\t|\n");
//     printf("---------------------------------------------------------\n");
//     printf("|\t1\t|\tDuy\t|\tduy@gmail.com\t|\n");
//
//     char letter = 'A';
//     putchar(letter);
//     int a;
//     int b;
//     printf("Nhap so A = ");
//     scanf("%d", &a);
//     printf("So a la %d \n", a);
//     printf("Nhap so b = ");
//     scanf("%d", &b);
//     printf("So b la %d\n", b);
//     int result = a+b;
//     printf("Tong la =%d \n ", result);
//     scanf() --> Nhap chuoi --> fgets()
//     char name[20];
//     printf("Moi nhap ten: ");
//     scanf("%s", name);
//     printf("%s bi ngu", name);
//     return 0;
// }

int main() {
    // //Bai 8
    // int n;//unit, dozens, hunred, thousands
    // printf("Moi bn nhap 4 so = ");
    // scanf("%d", &n);
    // int unit=n % 10;
    // int unit2 = unit * 1000;
    // int middle = n / 10;
    // int dozens = middle % 10;
    // int dozens2 = dozens * 100;
    // int middle2 = middle / 10;
    // int hunred = middle2 % 10;
    // int hunred2 = hunred * 10;
    // int middle3 = middle2 / 10;
    // int thousands = middle3 ;
    // int sum = thousands + dozens2 + hunred2 + unit2;
    // printf("ket qua = %d", sum);

    // //Bai 7
    // int n;//unit, dozens, hunred, thousands
    // printf("Moi bn nhap 4 so = ");
    // scanf("%d", &n);
    // int unit=n % 10;
    // int middle = n / 10;
    // int dozens = middle % 10;
    // int middle2 = middle / 10;
    // int hunred = middle2 % 10;
    // int middle3 = middle2 / 10;
    // int thousands = middle3 ;
    // int sum = thousands + dozens + hunred + unit;
    // printf("ket qua = %d", sum);

    // //bai9
    // float n;//unit, dozens, hunred, thousands
    // printf("Moi bn nhap 4 so = ");
    // scanf("%f", &n);
    // float sum = 1.0/((n - 1.0) * n)+1.0/((n - 1.0) * n)+1.0/((n+1.0)*(n+2.0));
    // printf("ket qua = %f", sum);

    // //Bai 10
    // float a, b; // hai số nguyên dương a và b
    //
    // printf("Moi ban nhap a = ");
    // scanf("%f", &a);
    //
    // printf("Moi ban nhap b = ");
    // scanf("%f", &b);
    //
    // float S = sqrt(a + sqrt(b + 1)) + sqrt(b + sqrt(a * a + b * b));
    //
    // printf("Gia tri S = %.2f\n", S);

    // //Bai tong hop
    // float a, b; // hai so nguyen duong a, b
    //
    // printf("Moi ban nhap a = ");
    // scanf("%f", &a);
    //
    // printf("Moi ban nhap b = ");
    // scanf("%f", &b);
    //
    // float S = (sqrt(a * a + b * b) / (a + b)) + ((sqrt(a) + sqrt(b)) / (a * b));
    //
    // printf("Gia tri S = %.2f\n", S);

    // //Bai 1
    // char name[36] ;
    // printf("Moi ban nhap ten:\n");
    // scanf("%s", &name);
    // printf("Xin chao %s", name);
    //Bai2
    // int celsius;
    // printf("Moi ban nhap nhiet do C: ");
    // scanf("%d", &celsius);
    // int fahrenheit = (celsius * 9 / 5) + 32;
    // printf("Fahrenheit = %d\n", fahrenheit);

    // //bai3
    //     float r, chuvi, dientich;
    //
    //     printf("Nhap ban kinh hinh tron: ");
    //     scanf("%f", &r);
    //
    //     chuvi = 2 * M_PI * r;
    //     dientich = M_PI * r * r;
    //
    //     printf("Chu vi = %.2f\n", chuvi);
    //     printf("Dien tich = %.2f\n", dientich);
    // //bai4
    // float toan, van, anh;
    // float tong, trungbinh;
    //
    // printf("Nhap diem Toan: ");
    // scanf("%f", &toan);
    //
    // printf("Nhap diem Van: ");
    // scanf("%f", &van);
    //
    // printf("Nhap diem Anh: ");
    // scanf("%f", &anh);
    //
    // tong = toan + van + anh;
    // trungbinh = tong / 3;
    //
    // printf("Tong diem = %.2f\n", tong);
    // printf("Diem trung binh = %.2f\n", trungbinh);
    // //baif 5
    //
    //     printf("==============================================================\n");
    //     printf("                      DANH SACH SINH VIEN                    \n");
    //     printf("==============================================================\n");
    //     printf("| %-3s | %-15s | %-4s | %-12s | %-25s |\n",
    //            "STT", "Ho va ten", "Tuoi", "So dien thoai", "email");
    //     printf("--------------------------------------------------------------\n");
    //
    //     printf("| %-3d | %-15s | %-4d | %-12s | %-25s |\n", 1, "Nguyen Van A", 20, "0904488481", "anv@rikkeiacademy.com");
    //     printf("| %-3d | %-15s | %-4d | %-12s | %-25s |\n", 2, "Nguyen Van B", 21, "0904488482", "bnv@rikkeiacademy.com");
    //     printf("| %-3d | %-15s | %-4d | %-12s | %-25s |\n", 3, "Nguyen Van C", 18, "0904488483", "cnv@rikkeiacademy.com");
    //     printf("| %-3d | %-15s | %-4d | %-12s | %-25s |\n", 4, "Nguyen Van D", 19, "0904488484", "dnv@rikkeiacademy.com");
    //     printf("| %-3d | %-15s | %-4d | %-12s | %-25s |\n", 5, "Nguyen Van E", 22, "0904488485", "env@rikkeiacademy.com");
    //     printf("| %-3d | %-15s | %-4d | %-12s | %-25s |\n", 6, "Nguyen Van F", 20, "0904488486", "fnv@rikkeiacademy.com");
    //     printf("| %-3d | %-15s | %-4d | %-12s | %-25s |\n", 7, "Nguyen Van G", 23, "0904488487", "gnv@rikkeiacademy.com");
    //     printf("| %-3d | %-15s | %-4d | %-12s | %-25s |\n", 8, "Nguyen Van H", 19, "0904488488", "hnv@rikkeiacademy.com");
    //     printf("| %-3d | %-15s | %-4d | %-12s | %-25s |\n", 9, "Nguyen Van I", 18, "0904488489", "inv@rikkeiacademy.com");
    //     printf("| %-3d | %-15s | %-4d | %-12s | %-25s |\n", 10, "Nguyen Van K", 21, "0904488480", "knv@rikkeiacademy.com");
    //
    //     printf("==============================================================\n");
    //
    // //bai 6
    // float day, cao, dientich;
    //
    // printf("Nhap do dai canh day: ");
    // scanf("%f", &day);
    //
    // printf("Nhap chieu cao: ");
    // scanf("%f", &cao);
    //
    // dientich = (day * cao) / 2;
    //
    // printf("Dien tich tam giac = %.2f\n", dientich);




    return 0;
}