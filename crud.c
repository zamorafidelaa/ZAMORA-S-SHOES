#include <stdio.h>
#include <conio.h>
#include <windows.h>
#include <stdbool.h>


void tambah_stok2();

void tambah_stok2() {
    int pilih;
    int tamp_stock1 = 0;
    int tamp_stock2 = 0;
    int tamp_stock3 = 0;
    int tamp_stock4 = 0;
    int tamp_stock5 = 0;
    int tamp_stock6 = 0;
    int tamp_stock7 = 0;
    int tamp_stock8 = 0;
    int tamp_stock9 = 0;
    int tamp_stock10 = 0;
    int tamp_stock11 = 0;
    int tamp_stock12 = 0;
    int tamp = 0;
    int tambah = 0;
    // tambah_stock2();

    // gotoxy(15,39);printf("+++++++++++  masukk +++++++++++");
    FILE *hubung1 = fopen("stock1.txt", "r");
    gotoxy(15, 8);fscanf(hubung1, "%d\n", &tamp_stock1);
    fclose(hubung1);
    gotoxy(76, 8);printf("%d", tamp_stock1);

    FILE *hubung2 = fopen("stock2.txt", "r");
    fscanf(hubung2, "%d\n", &tamp_stock2);
    fclose(hubung2);
    gotoxy(76, 10);printf("%d", tamp_stock2);

    FILE *hubung3 = fopen("stock3.txt", "r");
    fscanf(hubung3, "%d\n", &tamp_stock3);
    fclose(hubung3);
    gotoxy(76, 12);printf("%d", tamp_stock3);

    FILE *hubung4 = fopen("stock4.txt", "r");
    fscanf(hubung4, "%d\n", &tamp_stock4);
    fclose(hubung4);
    gotoxy(76, 14);printf("%d", tamp_stock4);

    FILE *hubung5 = fopen("stock5.txt", "r");
    fscanf(hubung5, "%d\n", &tamp_stock5);
    fclose(hubung5);
    gotoxy(76, 18);printf("%d", tamp_stock5);

    FILE *hubung6 = fopen("stock6.txt", "r");
    fscanf(hubung6, "%d\n", &tamp_stock6);
    fclose(hubung6);
    gotoxy(76, 20);printf("%d", tamp_stock6);

    FILE *hubung7 = fopen("stock7.txt", "r");
    fscanf(hubung7, "%d\n", &tamp_stock7);
    fclose(hubung7);
    gotoxy(76, 22);printf("%d", tamp_stock7);

    FILE *hubung8 = fopen("stock8.txt", "r");
    fscanf(hubung8, "%d\n", &tamp_stock8);
    fclose(hubung8);
    gotoxy(76, 24);printf("%d", tamp_stock8);

    FILE *hubung9 = fopen("stock9.txt", "r");
    fscanf(hubung9, "%d\n", &tamp_stock9);
    fclose(hubung9);
    gotoxy(76, 28);printf("%d", tamp_stock9);

    FILE *hubung10 = fopen("stock10.txt", "r");
    fscanf(hubung10, "%d\n", &tamp_stock10);
    fclose(hubung10);
    gotoxy(76, 30);printf("%d", tamp_stock10);

    FILE *hubung11 = fopen("stock11.txt", "r");
    fscanf(hubung11, "%d\n", &tamp_stock11);
    fclose(hubung11);
    gotoxy(76, 32);printf("%d", tamp_stock11);

    FILE *hubung12 = fopen("stock12.txt", "r");
    fscanf(hubung12, "%d\n", &tamp_stock12);
    fclose(hubung12);
    gotoxy(76, 34);printf("%d", tamp_stock12);



    while(true) {
        gotoxy(120, 4);
       printf("Masukan pilihan : ");scanf("%d", &pilih);
        if(pilih == 1) {
            gotoxy(120, 5);printf("Jumlah Sisa : %d", tamp_stock1);
            gotoxy(120, 6);printf("Masukkan Jumlah Stock : ");scanf("%d", &tambah);
            if(tambah > 0 && tambah <= 50) {
                tamp_stock1 += tambah;
                FILE *hubung = fopen("stock1.txt", "w");
                fprintf(hubung,"%d\n", tamp_stock1);
                fclose(hubung);
                gotoxy(120, 8);printf("Stok Berhasil Ditambah !");
                gotoxy(76, 8);printf("%d", tamp_stock1);
                int tamp_stock1 = 0;
                int tambah = 0;
                break;  
            }else {
                gotoxy(120, 8);printf("Inputan Salah!");
                system("pause");
            }
        }else if(pilih == 2){
            gotoxy(120, 5);printf("Jumlah Sisa : %d", tamp_stock2);
            gotoxy(120, 6);printf("Masukkan Jumlah Stock : ");scanf("%d", &tambah);
            if(tambah > 0 && tambah <= 50) {
                tamp_stock2 += tambah;
                FILE *hubung = fopen("stock2.txt", "w");
                fprintf(hubung,"%d\n", tamp_stock2);
                fclose(hubung);
                gotoxy(120, 8);printf("Stok Berhasil Ditambah !");
                gotoxy(76, 10);printf("%d", tamp_stock2);                
                int tamp_stock2 = 0;
                int tambah = 0;
                // tambah_stock2();
                
                break;  
            }else {
                gotoxy(120, 8);printf("Inputan Salah!");
                system("pause");
            }
        }else if(pilih == 3) {
            gotoxy(120, 5);printf("Jumlah Sisa : %d", tamp_stock3);
            gotoxy(120, 6);printf("Masukkan Jumlah Stock : ");scanf("%d", &tambah);
            if(tambah > 0 && tambah <= 50) {
                tamp_stock3 += tambah;
                FILE *hubung = fopen("stock3.txt", "w");
                fprintf(hubung,"%d\n", tamp_stock3);
                fclose(hubung);
                gotoxy(120, 8);printf("Stok Berhasil Ditambah !");
                gotoxy(76, 12);printf("%d", tamp_stock3);
                int tamp_stock3 = 0;
                int tambah = 0;
                // tambah_stock2();
                
                break;  
            }else {
                gotoxy(120, 8);printf("Inputan Salah!");
                system("pause");
            }
        }else if(pilih == 4) {
            gotoxy(120, 5);printf("Jumlah Sisa : %d", tamp_stock4);
            gotoxy(120, 6);printf("Masukkan Jumlah Stock : ");scanf("%d", &tambah);
            if(tambah > 0 && tambah <= 50) {
                tamp_stock4 += tambah;
                FILE *hubung = fopen("stock4.txt", "w");
                fprintf(hubung,"%d\n", tamp_stock4);
                fclose(hubung);
                gotoxy(120, 8);printf("Stok Berhasil Ditambah !");
                gotoxy(76, 14);printf("%d", tamp_stock4);
                int tamp_stock4 = 0;
                int tambah = 0;
                // tambah_stock2();
                
                break;  
            }else {
                gotoxy(120, 8);printf("Inputan Salah!");
                system("pause");
            }
        }else if(pilih == 5) {
            gotoxy(120, 5);printf("Jumlah Sisa : %d", tamp_stock5);
            gotoxy(120, 6);printf("Masukkan Jumlah Stock : ");scanf("%d", &tambah);
            if(tambah > 0 && tambah <= 50) {
                tamp_stock5 += tambah;
                FILE *hubung = fopen("stock5.txt", "w");
                fprintf(hubung,"%d\n", tamp_stock5);
                fclose(hubung);
               gotoxy(120, 8); printf("Stok Berhasil Ditambah !");
                gotoxy(76, 18);printf("%d", tamp_stock5);
                int tamp_stock5 = 0;
                int tambah = 0;
                // tambah_stock2();
                
                break;  
            }else {
                gotoxy(120, 8);printf("Inputan Salah!");
                system("pause");
            }
        }else if(pilih == 6) {
            gotoxy(120, 5);printf("Jumlah Sisa : %d", tamp_stock6);
            gotoxy(120, 6);printf("Masukkan Jumlah Stock : ");scanf("%d", &tambah);
            if(tambah > 0 && tambah <= 50) {
                tamp_stock6 += tambah;
                FILE *hubung = fopen("stock6.txt", "w");
                fprintf(hubung,"%d\n", tamp_stock6);
                fclose(hubung);
                gotoxy(120, 8);printf("Stok Berhasil Ditambah !");
                gotoxy(76, 20);printf("%d", tamp_stock6);
                int tamp_stock6 = 0;
                int tambah = 0;
                // tambah_stock2();
                
                break;  
            }else {
                gotoxy(120, 8);printf("Inputan Salah!");
                system("pause");
            }
        }else if(pilih == 7) {
            gotoxy(120, 5);printf("Jumlah Sisa : %d", tamp_stock7);
            gotoxy(120, 6);printf("Masukkan Jumlah Stock : ");scanf("%d", &tambah);
            if(tambah > 0 && tambah <= 50) {
                tamp_stock7 += tambah;
                FILE *hubung = fopen("stock7.txt", "w");
                fprintf(hubung,"%d\n", tamp_stock7);
                fclose(hubung);
                gotoxy(120, 8);printf("Stok Berhasil Ditambah !");
                gotoxy(76, 22);printf("%d", tamp_stock7);
                int tamp_stock7 = 0;
                int tambah = 0;
                
                break;  
            }else {
                gotoxy(120, 8);printf("Inputan Salah!");
                system("pause");
            }
        }else if(pilih == 8) {
            gotoxy(120, 5);printf("Jumlah Sisa : %d", tamp_stock8);
            gotoxy(120, 6);printf("Masukkan Jumlah Stock : ");scanf("%d", &tambah);
            if(tambah > 0 && tambah <= 50) {
                tamp_stock8 += tambah;
                FILE *hubung = fopen("stock8.txt", "w");
                fprintf(hubung,"%d\n", tamp_stock8);
                fclose(hubung);
                gotoxy(120, 8);printf("Stok Berhasil Ditambah !");
                gotoxy(76, 24);printf("%d", tamp_stock8);
                int tamp_stock8 = 0;
                int tambah = 0;
                
                break;  
            }else {
                gotoxy(120, 8);printf("Inputan Salah!");
                system("pause");
            }
        }else if(pilih == 9) {
            gotoxy(120, 5);printf("Jumlah Sisa : %d", tamp_stock9);
            gotoxy(120, 6);printf("Masukkan Jumlah Stock : ");scanf("%d", &tambah);
            if(tambah > 0 && tambah <= 50) {
                tamp_stock9 += tambah;
                FILE *hubung = fopen("stock9.txt", "w");
                fprintf(hubung,"%d\n", tamp_stock9);
                fclose(hubung);
                gotoxy(120, 8);printf("Stok Berhasil Ditambah !");
                gotoxy(76, 28);printf("%d", tamp_stock9);
                int tamp_stock9 = 0;
                int tambah = 0;
                
                break;  
            }else {
                gotoxy(120, 8);printf("Inputan Salah!");
                system("pause");
            }
        }else if(pilih == 10) {
            gotoxy(120, 5);printf("Jumlah Sisa : %d", tamp_stock10);
            gotoxy(120, 6);printf("Masukkan Jumlah Stock : ");scanf("%d", &tambah);
            if(tambah > 0 && tambah <= 50) {
                tamp_stock10 += tambah;
                FILE *hubung = fopen("stock10.txt", "w");
                fprintf(hubung,"%d\n", tamp_stock10);
                fclose(hubung);
                gotoxy(120, 8);printf("Stok Berhasil Ditambah !");
                gotoxy(76, 30);printf("%d", tamp_stock10);
                int tamp_stock10 = 0;
                int tambah = 0;
                
                break;  
            }else {
                gotoxy(120, 8);printf("Inputan Salah!");
                system("pause");
            }
        }else if(pilih == 11) {
            gotoxy(120, 5);printf("Jumlah Sisa : %d", tamp_stock11);
            gotoxy(120, 6);printf("Masukkan Jumlah Stock : ");scanf("%d", &tambah);
            if(tambah > 0 && tambah <= 50) {
                tamp_stock11 += tambah;
                FILE *hubung = fopen("stock11.txt", "w");
                fprintf(hubung,"%d\n", tamp_stock11);
                fclose(hubung);
                gotoxy(120, 8);printf("Stok Berhasil Ditambah !");
                gotoxy(76, 32);printf("%d", tamp_stock11);
                int tamp_stock11 = 0;
                int tambah = 0;
                
                break;  
            }else {
                gotoxy(120, 8);printf("Inputan Salah!");
                system("pause");
            }
        }else if(pilih == 12) {
            gotoxy(120, 5);printf("Jumlah Sisa : %d", tamp_stock12);
            gotoxy(120, 6);printf("Masukkan Jumlah Stock : ");scanf("%d", &tambah);
            if(tambah > 0 && tambah <= 50) {
                tamp_stock12 += tambah;
                FILE *hubung = fopen("stock12.txt", "w");
                fprintf(hubung,"%d\n", tamp_stock12);
                fclose(hubung);
                gotoxy(120, 8);printf("Stok Berhasil Ditambah !");
                gotoxy(76, 34);printf("%d", tamp_stock12);
                int tamp_stock12 = 0;
                int tambah = 0;
                
                break;  
            }else {
                gotoxy(120, 8);printf("Inputan Salah !");
                system("pause");
            }
        }
    }
        gotoxy(130, 35);printf("Tekan Enter Untuk Menambah lagi");
        gotoxy(130, 36);printf("Tekan Esc Untuk Kembali");
}
