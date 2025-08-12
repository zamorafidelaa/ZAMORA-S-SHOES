#include <stdio.h>
#include <conio.h>
#include <string.h>
#include <stdbool.h>
#include <windows.h>
#include "tampilan.c"
#include "validasi.c"
#include "crud.c"
#define handle GetStdHandle(STD_OUTPUT_HANDLE)

/////// PROTOTYPE ///////
char *valus(char *user);
char *valpass(char *pass);
char *valnama(char *nama);
char *valjk(char *jenis);
char *valno(char *no);

void background_color(int color);
void gotoxy(int x, int y);
void setcolor(int text, int bg);
void welcome();
void zamora();
void zamora1();
void sepatu();
void sepatu1(int x, int y);
void bingkai1(int panjang, int lebar, int color, int bg);
void bingkai(int x, int y, int panjang, int lebar, int color, int bg);
void geser();
void pindah();
void tampilan_adm();
void pilihan_adm();
void tambah_stock();
void tambah_stock2();
void logo_adm();
void adm();
void tampilan_user();
void logo_user();
void logo_daftar();
void people();
void daftar();
void login_adm();
void login();
void pesan_back();
void inputan_menu_adidas();
void riwayat();
void hapus_riwayat();
void tampilan_produk();
void adidas();
void nb();
void nike();
void struk();
void info();
void esc();

//////// VARIABLE GLOBAL ///////
char username[50];
char password[50];
char nama[50];
char umur[50];
char jk[50];
char alamat[50];
char nohp[50];
char kota[50], tanggal[50], bln[50], thn[50];
char name[100];
char pass[100];
char userr[100];
char pw[100];
int no, uk, jml;
    int no_nb, ukur_nb, jml_nb;
    int harga = 0;
    int total_beli = 0;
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


// int input_jumlah_stok = 0; // input jumlah stok untuk dikurangi/ditambah
// int stok_integer[12][10];      // tampungan untuk jumlah stok dalam integer
// bool ketersediaan = true;  // tampungan status ketersediaan stok (false = habis & true = ada)

// char file[12][20] = 
// {
//     "./stock1.txt",
//     "./stock2.txt",
//     "./stock3.txt",
//     "./stock4.txt",
//     "./stock5.txt",
//     "./stock6.txt",
//     "./stock7.txt",
//     "./stock8.txt",
//     "./stock9.txt",
//     "./stock10.txt",
//     "./stock11.txt",
//     "./stock12.txt"
// };
// int harga_adidas[4]={1400000, 1300000, 1300000, 900000};
// int harga_nb[4] = {750000, 1000000, 1300000, 1500000};
// char jumlah_menu[100];
// int inputan_jumlah_menu[12]={0};
char ambil_stok[4][8];
int tamp_stok[4];
int tamp_stok2[4];
int subtotal[4]={0};
// int total_subtotal=0;
char cek_nama[50][50];
    char cek_jk[50][50];
    char cek_umur[50][50];
    char cek_kota[50][50];
    char cek_tanggal[50][50];
    char cek_bln[50][50];
    char cek_thn[50][50];
    char cek_alamat[50][50];
    char cek_nohp[50][50];
    char cek_total[50][50];

/////////////////////WARNA-WARNA//////////////////////////////////
#define BLACK 0
#define DARK_BLUE 1
#define DARK_GREEN 2
#define DARK_CYAN 3
#define DARK_RED 4
#define DARK_PURPLE 5
#define DARK_YELLOW 6
#define DARK_WHITE 7

#define GREY 8
#define BLUE 9

#define GREEN 10
#define CYAN 11
#define RED 12
#define PURPLE 13
#define YELLOW 14
#define WHITE 15
///////////////////////////////////////////////////////////////////////

int text_color = FOREGROUND_INTENSITY;
int bg_color = 0;

void background_color(int color)
{
    SetConsoleTextAttribute(handle, text_color | (color << 4));
    bg_color = color;
}

void gotoxy(int x, int y)
{
    COORD c = {x, y};
    SetConsoleCursorPosition(handle, c);
}

void setcolor(int text, int bg)
{
    SetConsoleTextAttribute(handle, bg * 16 + text);
}

void bingkai(int x, int y, int panjang, int lebar, int color, int bg)
{
    for (int i = 0; i < panjang; i++)
    {
        for (int j = 0; j < lebar; j++)
        {
            if (i == 0 || j == 0 || i == panjang - 1 || j == lebar - 1)
            {
                gotoxy(x + i, y + j);
                setcolor(color, bg); 
                printf("%c", 219);
            }
            else
            {
                gotoxy(x + i, y + j);
                background_color(bg);
                printf("  ");
            }
        }
    }
}

////////////// MENU UTAMA /////////////////

void bingkai1(int panjang, int lebar, int color, int bg)
{
    for (int i = 0; i <= panjang; i++)
    {
        for (int j = 0; j <= lebar; j++)
        {
            if (i == 0 || j == 0 || i == panjang || j == lebar)
            {
                gotoxy(10 + i, 20 + j);
                setcolor(color, bg);
                printf("%c", 219);
                gotoxy(42 + i, 30 + j);
                setcolor(color, bg);
                printf("%c", 219);
                gotoxy(100 + i, 30 + j);
                setcolor(color, bg);
                printf("%c", 219);
                gotoxy(130 + i, 20 + j);
                setcolor(color, bg);
                printf("%c", 219);
            }
            else
            {
                background_color(bg);
                printf("  ");
            }
        }
    }
    gotoxy(18, 22);
    printf("A D M I N");
    gotoxy(51, 32);
    printf("U S E R");
    gotoxy(104, 32);
    printf("I N F O R M A S I");
    gotoxy(137, 22);
    printf("K E L U A R");
}

void geser(int awal, int akhir, int panjang, int lebar, int color, int bg)
{
    for (int i = 0; i <= panjang; i++)
    {
        for (int j = 0; j <= lebar; j++)
        {
            if (i == 0 || j == 0 || i == panjang || j == lebar)
            {
                gotoxy(awal + i, akhir + j);
                setcolor(color, bg);
                printf("%c", 219);
            }
            else
            {
                background_color(bg);
                printf("  ");
            }
        }
    }
}

void pindah()
{
    int n = 1, awal = 10, akhir = 20;
    char pilih;
    do
    {
        geser(awal, akhir, 24, 4, 8, 15);
        pilih = _getch();
        if (pilih == 77)
        {
            if (n == 1)
            {
                geser(awal, akhir, 24, 4, 13, 15);
                awal = 42;
                akhir = 30;
                n++;
            }
            else if (n == 2)
            {
                geser(awal, akhir, 24, 4, 13, 15);
                awal = 100;
                akhir = 30;
                n++;
            }
            else if (n == 3)
            {
                geser(awal, akhir, 24, 4, 13, 15);
                awal = 130;
                akhir = 20;
                n++;
            }
            else if (n > 3 || n < 1)
            {
                geser(awal, akhir, 24, 4, 13, 15);
                awal = 10;
                akhir = 20;
                n = 1;
            }
        }
        else if (pilih == 75)
        {
            if (n == 4)
            {
                geser(awal, akhir, 24, 4, 13, 15);
                awal = 100;
                akhir = 30;
                n--;
            }
            else if (n == 3)
            {
                geser(awal, akhir, 24, 4, 13, 15);
                awal = 42;
                akhir = 30;
                n--;
            }
            else if (n == 2)
            {
                geser(awal, akhir, 24, 4, 13, 15);
                awal = 10;
                akhir = 20;
                n--;
            }
            else if (n == 1)
            {
                geser(awal, akhir, 24, 4, 13, 15);
                awal = 130;
                akhir = 20;
                n = 4;
            }
        }
        else if (pilih == 13)
        {
            if (pilih == 13 && (awal == 10 && akhir == 20))
            {
                bingkai(0, 0, 166, 39, 13, 15);
                bingkai(8, 4, 150, 30, 13, 7);
                tampilan_adm();
            }
            else if (pilih == 13 && (awal == 42 && akhir == 30))
            {
                // bingkai(0, 0, 166, 39, 13, 15);
                // bingkai(8, 4, 150, 35, 13, 7);
                tampilan_user();
            }
            else if (pilih == 13 && (awal == 100 && akhir == 30))
            {
                bingkai(0, 0, 166, 39, 13, 15);
                bingkai(8, 4, 150, 34, 13, 7);
                info();
            }
            else if (pilih == 13 && (awal == 130 && akhir == 20))
            {
                exit(0);
            }
        }
    } while (pilih != 13);
}

//////////////// ADMIN /////////////////

void tampilan_adm()
{
    for (int i = 0; i < 100; i++)
    {
        gotoxy(33 + i, 15);
        printf("%c", 219); // atas
        gotoxy(33 + i, 21);
        printf("%c", 219); // bawah
    }
    // garis horizon kecil
    for (int i = 0; i < 4; i++)
    {
        gotoxy(29 + i, 16);
        printf("%c", 219); // kiri atas
        gotoxy(29 + i, 20);
        printf("%c", 219); // kiri bawah
        gotoxy(133 + i, 16);
        printf("%c", 219); // kanan atas
        gotoxy(133 + i, 20);
        printf("%c", 219); // kanan bawah
    }
    // garis vertikal samping
    for (int i = 0; i < 4; i++)
    {
        gotoxy(29, 17 + i);
        printf("%c%c", 219, 219); // kiri
        gotoxy(135, 17 + i);
        printf("%c%c", 219, 219); // kanan
    }
    // garis vertikal pendek
    gotoxy(33, 16);
    printf("%c%c", 219, 219); // kiri atas
    gotoxy(131, 16);
    printf("%c%c", 219, 219); // kanan atas
    gotoxy(33, 20);
    printf("%c%c", 219, 219); // kiri bawah
    gotoxy(131, 20);
    printf("%c%c", 219, 219); // kanan bwah
    // garis bawah teks
    for (int i = 0; i < 20; i++)
    {
        gotoxy(70 + i, 17);
        printf("%c", 95);
    }
    for (int i = 0; i < 20; i++)
    {
        gotoxy(70 + i, 19);
        printf("%c", 95);
    }
    login_adm();
}

void login_adm()
{
    int jml = 0;
    
        if (jml == 3)
        {
            system("cls");
            gotoxy(55, 15);
            printf("Login Invalid");
            Sleep(1000);
            system("cls");
            exit(0);
        }
        else
        {
            gotoxy(54, 17);
            printf(" Masukkan Username   : ");
            valus(username);
            gotoxy(54, 19);
            printf(" Masukkan Password   : ");
            valpass(password);
            if (strcmp(username, "Zamora") == 0 && strcmp(password, "170404") == 0)
            {
                // for (int a = 1; a <= 100; a++)
                // {
                //     if (a % 2 == 0)
                //     {
                //         gotoxy(75, 27);
                //         printf("Loading...%d%%", a);
                //         Sleep(5);
                //         gotoxy(75, 22);
                //     }
                // }
                for (int i = 1, j = 1; i <= 100; i++)
                {
                    gotoxy(75, 25);
                    printf(" Loading...%d%% ", i);
                    Sleep(21);
                    if (i % 2 == 0)
                    {
                        gotoxy(j + 55, 27);
                        printf("%c", 219);
                        Sleep(8);
                        j++;
                    }
                }
                pilihan_adm();
            }
            else
            {
                gotoxy(57, 24);
                printf(" Username dan Password yang Anda masukkan salah...");
                gotoxy(70, 25);
                printf(" Silahkan coba lagi !");
                jml++;
                Sleep(1000);
                system("cls");
                bingkai(0, 0, 166, 39, 13, 15);
                bingkai(8, 4, 150, 30, 13, 7);
                tampilan_adm();
            }
        }
}

void pilihan_adm()
{
    bingkai(0, 0, 166, 39, 13, 15);
    bingkai(8, 4, 150, 30, 13, 7);
    logo_adm();
    sepatu1(12, 17);
    sepatu1(112, 17);
    gotoxy(54, 16);
    printf("%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c", 201, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 187);
    gotoxy(54, 17);
    printf("%c", 186);
    gotoxy(54, 18);
    printf("%c", 186);
    gotoxy(54, 19);
    printf("%c", 186);
    gotoxy(54, 20);
    printf("%c", 186);
    gotoxy(54, 21);
    printf("%c", 186);
    gotoxy(54, 22);
    printf("%c", 186);
    gotoxy(54, 23);
    printf("%c", 186);
    gotoxy(54, 24);
    printf("%c", 186);
    gotoxy(54, 25);
    printf("%c", 186);

    gotoxy(103, 17);
    printf("%c", 186);
    gotoxy(103, 18);
    printf("%c", 186);
    gotoxy(103, 19);
    printf("%c", 186);
    gotoxy(103, 20);
    printf("%c", 186);
    gotoxy(103, 21);
    printf("%c", 186);
    gotoxy(103, 22);
    printf("%c", 186);
    gotoxy(103, 23);
    printf("%c", 186);
    gotoxy(103, 24);
    printf("%c", 186);
    gotoxy(103, 25);
    printf("%c", 186);
    gotoxy(54, 26);
    printf("%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c", 200, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 188);
    gotoxy(62, 18);
    printf("1.  T A M B A H   S T O C K");
    gotoxy(62, 20);
    printf("2.  R I W A Y A T   T R A N S A K S I ");
    gotoxy(62, 22);
    printf("3.  H A P U S   R I W A Y A T");
    gotoxy(62, 24);
    printf("4.  K E M B A L I");
    gotoxy(72, 29);
    printf("Pilih nomor : ");
    char pil[20];
    // pil=getch();
    int pilihan = atoi(valpilih(pil));
    // printf("pilihan = %d", pilihan);
    if (pilihan == 1)
    {
        system("cls");
        tambah_stock();
    }
    else if (pilihan == 2)
    {
        riwayat();
    }
    else if (pilihan == 3)
    {
        hapus_riwayat();
    }
    else if (pilihan == 4)
    {
        bingkai(0, 0, 166, 39, 5, 15);
        zamora();
        sepatu();
        bingkai1(24, 4, 13, 15);
        pindah();
    }
}

// void akses_stok()
// {
//     // variabel tampungan
//     char ambil_jumlah_stok[255];

//     // membuka akses file stok_barang.txt
//     FILE *stok = fopen("stock1.txt", "r");
//     while (fgets(ambil_jumlah_stok, sizeof(ambil_jumlah_stok), stok))
//     {
//         stok_integer = atoi(ambil_jumlah_stok); // mengubah nominal stok menjadi integer
//     }

//     // menutup akses file stok_barang.txt
//     fclose(stok);

//     // memperbarui informasi ketersediaan stok
//     if (stok_integer == 0) // jika jumlah stok = 0 (habis)
//     {
//         ketersediaan = false; // mengubah ketersediaan mendajadi false
//     }
// }

// void penambahan()
// {
//     // mengakses file stok_barang.txt untuk mengambil value stok_integer
//     akses_stok();

//     // update jumlah stok
//     stok_integer[0] += input_jumlah_stok;

//     // membuka akses file untuk update stok
//     FILE *tambah = fopen("stock1.txt", "w");
//     // mengganti jumlah stok yang sudah diganti
//     fprintf(tambah, "%d", stok_integer);
//     fprintf(tambah, "%d", stok_integer);
//     fprintf(tambah, "%d", stok_integer);
//     fprintf(tambah, "%d", stok_integer);
//     fprintf(tambah, "%d", stok_integer);
//     fprintf(tambah, "%d", stok_integer);
//     fprintf(tambah, "%d", stok_integer);
//     fprintf(tambah, "%d", stok_integer);
//     fprintf(tambah, "%d", stok_integer);
//     fprintf(tambah, "%d", stok_integer);
//     fprintf(tambah, "%d", stok_integer);
//     fprintf(tambah, "%d", stok_integer);

//     // menutup akses file setelah diupdate
//     fclose(tambah);
// }

// void input_penambahan()
// {
//     char pilih;

//     // mengakses file stok_barang.txt untuk mengambil value stok_integer
//     akses_stok();

//     printf("\n\n=== Penambahan Stok ==================");
//     // input jumlah stok yang akan ditambah
//     printf("\nMasukan jumlah barang: ");
//     scanf("%d", &input_jumlah_stok);

//     // validasi ketersediaan dan inputan
//     if (ketersediaan == false) // jika stok habis
//     {
//         printf("\nStok barang sudah habis");
//     }
//     else if (input_jumlah_stok <= 0) // jika inputan 0 atau minus
//     {
//         printf("\nJumlah inputan invalid");
//         getch();
//         input_penambahan();
//     }
//     else // jika inputan sesuai dan barang tersedia
//     {
//         // beralih ke fungsi penambahan stok
//         penambahan();
//         printf("\nPenambahan berhasil\n");
//     }
//     printf("\nStok sesudah penambahan\t: %d", stok_integer);
//     printf("\n1. Tambah stok lagi\n2. Kembali ke tampilan awal\n3. Tutup program\nPilih: ");
//     pilih = getche();
//     if (pilih == '1')
//     {
//         input_penambahan();
//     }
//     else if (pilih == '2')
//     {
//         // tampilan_awal(0);
//     }
//     else if (pilih == '3')
//     {
//         exit(0);
//     }
//     else
//     {
//         // tampilan_awal();
//     }
// }

void riwayat(){
    bingkai(0, 0, 166, 39, 13, 15);
    bingkai(8, 3, 150, 36, 13, 7);
    int m = 0;

    gotoxy(18, 6); 
    printf("Nama                  ");
    gotoxy(40, 6);
    printf("JK (P/L)        ");
    gotoxy(59, 6); 
    printf("Umur               ");
    gotoxy(77, 6); 
    printf("TTL                ");
    gotoxy(101, 6); 
    printf("Alamat                ");
    gotoxy(122, 6); 
    printf("No HP  ");
    gotoxy(143, 6);
    printf("Total     ");

    FILE *reading = fopen("daftar.txt","r");
    while(fscanf(reading, "%[^#]#%[^#]#%[^#]#%[^#]#%[^#]#%[^#]#%[^#]#%[^#]#%[^\n]\n", &cek_nama[m], &cek_jk[m], &cek_umur[m], &cek_kota[m], &cek_tanggal[m], &cek_bln[m], &cek_thn[m], &cek_alamat[m], &cek_nohp[m]) != EOF)
    {
        // gotoxy(15,8+m);
        // printf("%d",id);
        gotoxy(13, 8+m); 
        printf(" %s",cek_nama[m]);
        gotoxy(43, 8+m);
        printf("%s", cek_jk[m]);
        gotoxy(60, 8+m); 
        printf("%s", cek_umur[m]);
        gotoxy(69, 8+m); 
        printf("%s", cek_kota[m]);
        gotoxy(79, 8+m); 
        printf("%s", cek_tanggal[m]);
        gotoxy(82, 8+m); 
        printf("%s", cek_bln[m]);
        gotoxy(85, 8+m); 
        printf("%s", cek_thn[m]);
        gotoxy(98, 8+m); 
        printf("%s", cek_alamat[m]);
        gotoxy(118, 8+m); 
        printf("%s", cek_nohp[m]);
        m++;
    
    }
    fclose(reading);
    gotoxy(11, 2);
    setcolor(13, 15);
    printf("************************************* R   I   W   A   Y   A   T           T  R   A   N   S   A   K   S   I *************************************");
    // gotoxy(10, 37);
    // setcolor(13,7);
    // printf("TEKAN ESC UNTUK KEMBALI");
    getch();
    int ter;
    int tahan = 0;
    while ((ter = getch()) != 13 || tahan == 0)
    {
        // gotoxy(115, 27);
        // printf("  ");
        if(ter < m)
        {
            hapus_riwayat();
        }else
        {
            printf("");
        }
    }
    pilihan_adm();
}

void tambah_stock()
{
    char inp;
    // system("cls");
    bingkai(0, 0, 166, 39, 8, 15);
    gotoxy(15, 4);
    printf("%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c", 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178);
    gotoxy(15, 5);
    printf("%c%c                TYPE PRODUK                 %c%c            STOCK            %c%c                       ",178, 178, 178, 178, 178, 178);
    gotoxy(15, 6);
    printf("%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c", 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178);
    gotoxy(15, 7);
    printf("%c%c                                            %c%c                             %c%c                     ",178, 178, 178, 178, 178, 178);
    gotoxy(15, 8);
    printf("%c%c  1. Adidas Samba Tie Dye White             %c%c                             %c%c                     ",178, 178, 178, 178, 178, 178);
    gotoxy(15, 9);
    printf("%c%c                                            %c%c                             %c%c                     ",178, 178, 178, 178, 178, 178);
    gotoxy(15, 10);
    printf("%c%c  2. Adidas Samba Classic White             %c%c                             %c%c                     ",178, 178, 178, 178, 178, 178);
    gotoxy(15, 11);
    printf("%c%c                                            %c%c                             %c%c                     ",178, 178, 178, 178, 178, 178);
    gotoxy(15, 12);
    printf("%c%c  3. Adidas Samba OG cloud White Core Black %c%c                             %c%c                     ",178, 178, 178, 178, 178, 178);
    gotoxy(15, 13);
    printf("%c%c                                            %c%c                             %c%c                     ",178, 178, 178, 178, 178, 178);
    gotoxy(15, 14);
    printf("%c%c  4. Adidas Samba OG Silver Greeen          %c%c                             %c%c                     ",178, 178, 178, 178, 178, 178);
    gotoxy(15, 15);
    printf("%c%c                                            %c%c                             %c%c                     ",178, 178, 178, 178, 178, 178);
    gotoxy(15, 16);
    printf("%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c", 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178);
    gotoxy(15, 17);
    printf("%c%c                                            %c%c                             %c%c                     ",178, 178, 178, 178, 178, 178);   
    gotoxy(15, 18);
    printf("%c%c  5.  Nike Dunk Low Retro White Black Panda %c%c                             %c%c                     ",178, 178, 178, 178, 178, 178);
    gotoxy(15, 19);
    printf("%c%c                                            %c%c                             %c%c                     ",178, 178, 178, 178, 178, 178);
    gotoxy(15, 20);
    printf("%c%c  6.  Nike Dunk Low Champions Court Purple  %c%c                             %c%c                     ",178, 178, 178, 178, 178, 178);
    gotoxy(15, 21);
    printf("%c%c                                            %c%c                             %c%c                     ",178, 178, 178, 178, 178, 178);
    gotoxy(15, 22);
    printf("%c%c  7.  Nike Dunk Low Polar Blue              %c%c                             %c%c                     ",178, 178, 178, 178, 178, 178);
    gotoxy(15, 23);
    printf("%c%c                                            %c%c                             %c%c                     ",178, 178, 178, 178, 178, 178);
    gotoxy(15, 24);
    printf("%c%c  8.  Nike Dunk Low Rose Whisper            %c%c                             %c%c                     ",178, 178, 178, 178, 178, 178);
    gotoxy(15, 25);
    printf("%c%c                                            %c%c                             %c%c                     ",178, 178, 178, 178, 178, 178);    
    gotoxy(15, 26);
    printf("%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c", 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178);
    gotoxy(15, 27);
    printf("%c%c                                            %c%c                             %c%c                     ",178, 178, 178, 178, 178, 178);
    gotoxy(15, 28);
    printf("%c%c  9.  New Balance 327 Grey                  %c%c                             %c%c                     ", 178, 178, 178, 178, 178, 178);
    gotoxy(15, 29);
    printf("%c%c                                            %c%c                             %c%c                     ", 178, 178, 178, 178, 178, 178);
    gotoxy(15, 30);
    printf("%c%c  10. New Balance 550 White Grey            %c%c                             %c%c                     ",178, 178, 178, 178, 178, 178);
    gotoxy(15, 31);
    printf("%c%c                                            %c%c                             %c%c                     ",178, 178, 178, 178, 178, 178);
    gotoxy(15, 32);
    printf("%c%c  11. New Balance 530 White Silver Navy     %c%c                             %c%c                     ",178, 178, 178, 178, 178, 178);
    gotoxy(15, 33);
    printf("%c%c                                            %c%c                             %c%c                     ",178, 178, 178, 178, 178, 178);
    gotoxy(15, 34);
    printf("%c%c  12. New Balance 530 Ivory                 %c%c                             %c%c                     ",178, 178, 178, 178, 178, 178);
    gotoxy(15, 35);
    printf("%c%c                                            %c%c                             %c%c                     ",178, 178, 178, 178, 178, 178);
    gotoxy(15,36);
    printf("%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c", 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178);
    tambah_stok2();
    while((inp=getch()) != 27) {
        tambah_stok2();
    }
    pilihan_adm();
}

void hapus_riwayat(){
    
    int dex = 0;
    int p ;
    scanf("%d",&p);
    // scanf("%d",&p);
    FILE *date = fopen("daftar.txt","r");
    FILE *tamp = fopen("kosong.txt","w");
    if(p)
    while(fscanf(date, "%[^#]#%[^#]#%[^#]#%[^#]#%[^#]#%[^#]#%[^#]#%[^#]#%[^\n]\n", &cek_nama[dex], &cek_jk[dex], &cek_umur[dex], &cek_kota[dex], &cek_tanggal[dex], &cek_bln[dex], &cek_thn[dex], &cek_alamat[dex], &cek_nohp[dex]) != EOF) 
    {
        if(p-1  != dex)
        {
        fprintf(tamp, "%s#%s#%s#%s#%s#%s#%s#%s#%s\n", cek_nama[dex], cek_jk[dex], cek_umur[dex], cek_kota[dex], cek_tanggal[dex], cek_bln[dex], cek_thn[dex], cek_alamat[dex], cek_nohp[dex]);
        }
        dex++;
    }
    fclose(date);
    fclose(tamp);
    remove("daftar.txt");
    rename("kosong.txt","daftar.txt");
}

//////////// USER /////////////

void tampilan_user()
{
    bingkai(0, 0, 166, 39, 13, 15);
    bingkai(8, 4, 150, 35, 13, 7);
    people();
    logo_user();
    for (int i = 1; i <= 40; i++)
    {
        gotoxy(i + 90, 17);
        printf("%c", 205);
        Sleep(5);
        gotoxy(i + 90, 30);
        printf("%c", 205);
        Sleep(5);
        gotoxy(i + 90, 34);
        printf("%c", 205);

    }
    for (int j = 1; j <= 18; j++)
    {
        gotoxy(92, j + 16);
        printf("%c", 186);
        Sleep(5);
        gotoxy(129, j + 16);
        printf("%c", 186);
    }

    gotoxy(102, 21); printf("1.  D A F T A R");
    gotoxy(102, 23); printf("2.  L O G I N");
    gotoxy(102, 25); printf("3.  K E M B A L I");
    gotoxy(104, 32); printf("Pilih nomor : " );
    // while(true)
    // {
        char pilih[20];
        gotoxy(118, 32);
        int tamp = atoi(valpilih3(pilih));
        if(tamp == 1)
        {
            daftar();
        }
        else if(tamp == 2)
        {
            system("cls");
            login();
        }
        else if(tamp == 3)
        {
            system("cls");
            bingkai(0, 0, 166, 39, 5, 15);
            zamora();
            sepatu();
            bingkai1(24, 4, 13, 15);
            pindah();
        }
}



void daftar()
{
    system("cls");
    bingkai(0, 0, 166, 39, 13, 15);
    bingkai(8, 4, 150, 30, 13, 7);
    logo_daftar();
    setcolor(13, 7);
    gotoxy(27, 8);
    printf("S I L A H K A N   L E N G K A P I   D A T A  A N D A !");
    gotoxy(26, 11);
    printf("%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c", 201, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 187);
    gotoxy(26, 12);
    printf("%c", 186);
    gotoxy(26, 13);
    printf("%c", 186);
    gotoxy(26, 14);
    printf("%c", 186);
    gotoxy(26, 15);
    printf("%c", 186);
    gotoxy(26, 16);
    printf("%c", 186);
    gotoxy(26, 17);
    printf("%c", 186);
    gotoxy(26, 18);
    printf("%c", 186);
    gotoxy(26, 19);
    printf("%c", 186);
    gotoxy(26, 20);
    printf("%c", 186);
    gotoxy(26, 21);
    printf("%c", 186);
    gotoxy(26, 22);
    printf("%c", 186);
    gotoxy(26, 23);
    printf("%c", 186);
    gotoxy(26, 24);
    printf("%c", 186);
    gotoxy(26, 25);
    printf("%c", 186);
    gotoxy(26, 26);
    printf("%c", 186);

    gotoxy(80, 12);
    printf("%c", 186);
    gotoxy(80, 13);
    printf("%c", 186);
    gotoxy(80, 14);
    printf("%c", 186);
    gotoxy(80, 15);
    printf("%c", 186);
    gotoxy(80, 16);
    printf("%c", 186);
    gotoxy(80, 17);
    printf("%c", 186);
    gotoxy(80, 18);
    printf("%c", 186);
    gotoxy(80, 19);
    printf("%c", 186);
    gotoxy(80, 20);
    printf("%c", 186);
    gotoxy(80, 21);
    printf("%c", 186);
    gotoxy(80, 22);
    printf("%c", 186);
    gotoxy(80, 23);
    printf("%c", 186);
    gotoxy(80, 24);
    printf("%c", 186);
    gotoxy(80, 25);
    printf("%c", 186);
    gotoxy(80, 26);
    printf("%c", 186);

    gotoxy(26, 27);
    printf("%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c", 200, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 188);
    gotoxy(29, 12);
    printf("NAMA                : ");
    valName(nama);
    gotoxy(29, 14); 
    printf("JENIS KELAMIN (P/L) : ");
    valjk(jk);
    gotoxy(29, 16);
    printf("UMUR                : ");
    valUmur(umur);
    gotoxy(29, 18);
    printf("TTL                 :             ,    -    -   ");
    gotoxy(51, 18); valKot(kota);
    gotoxy(65, 18); valtanggal(tanggal);
    gotoxy(70, 18); valbul(bln);
    gotoxy(75, 18); valtahun(thn);

    int tamptgl = atoi(tanggal);
    int tampbln = atoi(bln);
    int tampthn = atoi(thn);

    int hasil = tampval(tamptgl, tampbln, tampthn);
        if(hasil == 1) {
            gotoxy(65, 18);
            printf("   -    -   ");
            gotoxy(65, 18); valtanggal(tanggal);
            gotoxy(70, 18); valbul(bln);
            gotoxy(75, 18); valtahun(thn);
         }

    gotoxy(29, 20); 
    printf("ALAMAT              : ");
    valAlamat(alamat);
    gotoxy(29, 22);
    printf("NOMOR HANDPHONE     : ");
    valno(nohp);
    gotoxy(29, 24);
    printf("USERNAME            : ");
    valus(username);
    gotoxy(29, 26);
    printf("PASSWORD            : ");
    valpass(password);
    int id = 0;
    FILE *file, *us, *pass;
     file=fopen("daftar.txt","a");
     fprintf(file,"%s#%s#%s#%s#%s#%s#%s#%s#%s\n",nama, jk, umur, kota, tanggal, bln, thn, alamat, nohp);
     us=fopen("username.txt","a");
     pass= fopen("password.txt","a");
     fprintf(pass,"%s\n",password);
     fprintf(us,"%s\n",username);
     fclose(file);
     fclose(us);
     fclose(pass);
    gotoxy(39, 29);
    printf("AKUN ANDA SUDAH TERDAFTAR ");
    gotoxy(37, 31);
    printf("TEKAN ENTER UNTUK MELANJUTKAN");
    gotoxy(15,35);
    printf("Tekan Esc Untuk Kembali");
    while(true) {
        char tamp = getch();
        if(tamp == 13)
    {
        Sleep(1000);
        login();
        break;
    }
    else if(tamp == 27)
    {
        system("cls");
        tampilan_user();
        break;
    }
    }
    
}

void login()
{
            tampilan_login();        
            setcolor(13, 7);
            for (int i = 0; i < 50; i++)
            {
                gotoxy(33 + i, 15);
                printf("%c", 219); // atas
                gotoxy(33 + i, 21);
                printf("%c", 219); // bawah
            }
            // garis horizon kecil
            for (int i = 0; i < 4; i++)
            {
                gotoxy(29 + i, 16);
                printf("%c", 219); // kiri atas
                gotoxy(29 + i, 20);
                printf("%c", 219); // kiri bawah
                gotoxy(83 + i, 16);
                printf("%c", 219); // kanan atas
                gotoxy(83 + i, 20);
                printf("%c", 219); // kanan bawah
            }
            // garis vertikal samping
            for (int i = 0; i < 4; i++)
            {
                gotoxy(29, 17 + i);
                printf("%c%c", 219, 219); // kiri
                gotoxy(85, 17 + i);
                printf("%c%c", 219, 219); // kanan
            }
            // garis vertikal pendek
            gotoxy(33, 16);
            printf("%c%c", 219, 219); // kiri atas
            gotoxy(33, 20);
            printf("%c%c", 219, 219); // kiri bawah
            gotoxy(81, 16);
            printf("%c%c", 219, 219); // kanan atas
            gotoxy(81, 20);
            printf("%c%c", 219, 219); // kanan bwah
            // garis bawah teks
            for (int i = 0; i < 6; i++)
            {
                gotoxy(65 + i, 17);
                printf("%c", 95);
            }
            for (int i = 0; i < 6; i++)
            {
                gotoxy(65 + i, 19);
                printf("%c", 95);
            }

            // gotoxy(15,36);
            // printf("Tekan Esc Untuk Kembali");
            gotoxy(42, 17);
            printf(" Masukkan Username   : ");
            valus(username);
            gotoxy(42, 19);
            printf(" Masukkan Password   : ");
            valpass(password);

            bool betul = false;
       
            FILE *u = fopen("username.txt","r");
            while(fscanf(u, "%s", userr) != EOF)
            {
                if(strcmp(userr, username) == 0)
                {
                    betul = true;
                    break;
                }
            }
            fscanf(u, "%s", userr);
            fclose(u);
        
            FILE *p = fopen("password.txt","r");
            while(fscanf(p, "%s", pw) != EOF)
            {
                if(strcmp(pw, password) == 0)
                {
                    betul = true;
                    break;
                }
            }
            fscanf(p, "%s", pw);
            fclose(p);

            if((strcmp (username, userr) == 0) && (strcmp (password, pw) == 0))
            {
                for (int i = 1, j = 1; i <= 100; i++)
                {
                    gotoxy(50, 25);
                    printf(" Loading...%d%% ", i);
                    Sleep(25);
                    if (i % 2 == 0)
                    {
                        gotoxy(j + 33, 27);
                        printf("%c", 219);
                        Sleep(8);
                        j++;
                    }
                }
                pesan_back();
            }
            else
            { 
                gotoxy(50, 30);
                printf("Gagal Login");
                Sleep(1000);
                system("cls");
                login();
            }
                char tekan;
                tekan = getch();
             if(tekan == 27)
             {
                 tampilan_user();
             }
             else
             {
                 printf("");
             }
}

void pesan_back(){
        background_color(15);
        bingkai(0, 0, 166, 39, 13, 7);
        bingkai(20, 10, 50, 15, 13, 15);
        gotoxy(35, 15);printf("1.  B E L A N J A");
        gotoxy(35, 19);printf("2.  K E M B A L I");
        setcolor(13, 7);
        gotoxy(85, 6); printf("  .-')      ('-.              ('-.     _   .-')      ('-.     .-') _   ");
        gotoxy(85, 7);printf(" ( OO ).  _(  OO)            ( OO ).-.( '.( OO )_   ( OO ).-.(  OO) ) ");
        gotoxy(85, 8);printf("(_)---\\_)(,------.,--.       / . --. / ,--.   ,--.) / . --. //     '._ ");
        gotoxy(85, 9);printf("/    _ |  |  .---'|  |.-')   | \\-.  \\  |   `.'   |  | \\-.  \\ |'--...__)");
        gotoxy(85, 10);printf("\\  :` `.  |  |    |  | OO ).-'-'  |  | |         |.-'-'  |  |'--.  .--'");
        gotoxy(85, 11);printf(" '..`''.)(|  '--. |  |`-' | \\| |_.'  | |  |'.'|  | \\| |_.'  |   |  |   ");
        gotoxy(85, 12);printf(".-._)   \\ |  .--'(|  '---.'  |  .-.  | |  |   |  |  |  .-.  |   |  |   ");
        gotoxy(85, 13);printf("\\       / |  `---.|      |   |  | |  | |  |   |  |  |  | |  |   |  |   ");
        gotoxy(85, 14);printf(" `-----'  `------'`------'   `--' `--' `--'   `--'  `--' `--'   `--'   ");
        gotoxy(85, 15);printf(" _ .-') _     ('-.     .-') _      ('-.         .-') _                 ");
        gotoxy(85, 16);printf("( (  OO) )   ( OO ).-.(  OO) )    ( OO ).-.    ( OO ) )");
        gotoxy(85, 17);printf(" \\     .'_   / . --. //     '._   / . --. /,--./ ,--,'  ,----.         ");
        gotoxy(85, 18);printf(" ,`'--..._)  | \\-.  \\ |'--...__)  | \\-.  \\ |   \\ |  |\\ '  .-./-')      ");
        gotoxy(85, 19);printf(" |  |  \\  '.-'-'  |  |'--.  .--'.-'-'  |  ||    \\|  | )|  |_( O- )     ");
        gotoxy(85, 20);printf(" |  |   ' | \\| |_.'  |   |  |    \\| |_.'  ||  .     |/ |  | .--, \\     ");
        gotoxy(85, 21);printf(" |  |   / :  |  .-.  |   |  |     |  .-.  ||  |\\    | (|  | '. (_/     ");
        gotoxy(85, 22);printf(" |  '--'  /  |  | |  |   |  |     |  | |  ||  | \\   |  |  '--'  |      ");
        gotoxy(85, 23);printf(" `-------'   `--' `--'   `--'     `--' `--'`--'  `--'   `------'       ");
        gotoxy(85, 24);printf("   _ (`-.            _ (`-.   .-')        ,---.                        ");
        gotoxy(85, 25);printf("  ( (OO  )          ( (OO  ) ( OO ).      |   |                        ");
        gotoxy(85, 26);printf(" _.`     \\ ,-.-')  _.`     \\(_)---\\_)     |   |                        ");
        gotoxy(85, 27);printf("(__...--'' |  |OO)(__...--''/    _ |      |   |                        ");
        gotoxy(85, 28);printf(" |  /  | | |  |  \\ |  /  | |\\  :` `.      |   |                        ");
        gotoxy(85, 29);printf(" |  |_.' | |  |(_/ |  |_.' | '..`''.)     |  .'                        ");
        gotoxy(85, 30);printf(" |  .___.',|  |_.' |  .___.'.-._)   \\     `--'                         ");
        gotoxy(85, 31);printf(" |  |    (_|  |    |  |     \\       /     .--.                         ");
        gotoxy(85, 32);printf(" `--'      `--'    `--'      `-----'      '--'                         ");
        gotoxy(38, 28);
        setcolor(13, 7);
        printf("Pilih nomor : ");
        
        char pil2[20];
        int tamp = atoi(valpilih2(pil2));
         if(tamp ==  1)
        {
            tampilan_produk();
        }
        else if(tamp == 2)
        {
            tampilan_user();
        }
    }

//////////// TAMPILAN PRODUK///////////

void tampilan_produk()
{
    background_color(15);
    bingkai(0, 0, 166, 39, 13, 7);
    bingkai(8, 5, 150, 34, 13, 15);
    setcolor(13,15);
    gotoxy(9, 8); printf("____________________________________________________________________________________________________________________________________________________");
    gotoxy(30, 10); printf("H       A       P       P       Y               S       H       O       P       P       I       N       G");
    gotoxy(9, 12); printf("____________________________________________________________________________________________________________________________________________________");
    gotoxy(50, 16);
    printf("%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c", 201, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 187);
    gotoxy(50, 17);
    printf("%c", 186);
    gotoxy(50, 18);
    printf("%c", 186);
    gotoxy(51, 18);
    printf("%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c", 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 187);
    gotoxy(50, 19);
    printf("%c", 186);
    gotoxy(50, 20);
    printf("%c", 186);
    gotoxy(50, 21);
    printf("%c", 186);
    gotoxy(50, 22);
    printf("%c", 186);
    gotoxy(50, 23);
    printf("%c", 186);
    gotoxy(50, 24);
    printf("%c", 186);
    gotoxy(50, 25);
    printf("%c", 186);
    gotoxy(50, 26);
    printf("%c", 186);
    gotoxy(50, 27);
    printf("%c", 186);
    gotoxy(50, 28);
    printf("%c", 186);
    gotoxy(50, 29);
    printf("%c", 186);
    gotoxy(50, 30);
    printf("%c", 186);
    gotoxy(50, 31);
    printf("%c", 186);

    gotoxy(80, 17);
    printf("%c", 186);
    gotoxy(80, 18);
    printf("%c", 186);
    gotoxy(80, 19);
    printf("%c", 186);
    gotoxy(80, 20);
    printf("%c", 186);
    gotoxy(80, 21);
    printf("%c", 186);
    gotoxy(80, 22);
    printf("%c", 186);
    gotoxy(80, 23);
    printf("%c", 186);
    gotoxy(80, 24);
    printf("%c", 186);
    gotoxy(80, 25);
    printf("%c", 186);
    gotoxy(80, 26);
    printf("%c", 186);
    gotoxy(80, 27);
    printf("%c", 186);
    gotoxy(80, 28);
    printf("%c", 186);
    gotoxy(80, 29);
    printf("%c", 186);
    gotoxy(80, 30);
    printf("%c", 186);
    gotoxy(80, 31);
    printf("%c", 186);

    gotoxy(111, 17);
    printf("%c", 186);
    gotoxy(111, 18);
    printf("%c", 186);
    gotoxy(111, 19);
    printf("%c", 186);
    gotoxy(111, 20);
    printf("%c", 186);
    gotoxy(111, 21);
    printf("%c", 186);
    gotoxy(111, 22);
    printf("%c", 186);
    gotoxy(111, 23);
    printf("%c", 186);
    gotoxy(111, 24);
    printf("%c", 186);
    gotoxy(111, 25);
    printf("%c", 186);
    gotoxy(111, 26);
    printf("%c", 186);
    gotoxy(111, 27);
    printf("%c", 186);
    gotoxy(111, 28);
    printf("%c", 186);
    gotoxy(111, 29);
    printf("%c", 186);
    gotoxy(111, 30);
    printf("%c", 186);
    gotoxy(111, 31);
    printf("%c", 186);

    gotoxy(50, 32);
    printf("%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c", 200, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 188);
    setcolor(5, 15);
    gotoxy(62, 17); printf("M E R K");
    gotoxy(92, 17); printf("C O D E");
    gotoxy(54, 21); printf("   A D I D A S");
    gotoxy(54, 25); printf("   N I K E");
    gotoxy(54, 29); printf("   N E W  B A L A N C E");
    gotoxy(95, 21); printf("1");
    gotoxy(95, 25); printf("2");
    gotoxy(95, 29); printf("3");
    gotoxy(15, 36);printf("Tekan Esc Untuk Kembali");
    gotoxy(69, 35);printf("Masukkan Code Pilihan : ");
    char pilih[20];
    char inp;
    // int tamp = atoi(valpilih3(pilih));
    // gotoxy(15, 38);printf("+++++++++ %d +++++++++  ", tamp);
    // system("pause");
    //     if (tamp == 1)
    //     {
    //         adidas();
    //     }
    //     else if (tamp == 2)
    //     {
    //         nike();
    //     }
    //     else if (tamp ==3)
    //     {
    //         nb();
    //     }
    while(inp=getch() != 27 ) {
        int tamp = atoi(valpilih3(pilih));
        if (tamp == 1)
        {
            adidas();
            break;
        }
        else if (tamp == 2)
        {
            nike();
            break;
        }
        else if (tamp ==3)
        {
            nb();
            break;
        }
    }
    pesan_back();
}

void adidas()
{
    bingkai(0, 0, 166, 39, 13, 7);
    bingkai(8, 0, 150, 39, 13, 15);
    setcolor(13,15);
    gotoxy(16, 2);
    printf("**************** P R O D U K    Z A M O R A ' S    S H O E S ****************");
    gotoxy(15, 4);
    printf("%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c", 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178);
    gotoxy(15, 5);
    printf("%c%c                TYPE PRODUK                 %c%c            HARGA            %c%c                       ",178, 178, 178, 178, 178, 178);
    gotoxy(15, 6);
    printf("%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c", 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178);
    gotoxy(15, 7);
    printf("%c%c                                            %c%c                             %c%c                     ",178, 178, 178, 178, 178, 178);
    gotoxy(15, 8);
    printf("%c%c  1. Adidas Samba Tie Dye White             %c%c        Rp. 1.400.000        %c%c                     ",178, 178, 178, 178, 178, 178);
    gotoxy(15, 9);
    printf("%c%c                                            %c%c                             %c%c                     ",178, 178, 178, 178, 178, 178);
    gotoxy(15, 10);
    printf("%c%c  2. Adidas Samba Classic White             %c%c        Rp. 1.300.000        %c%c                     ",178, 178, 178, 178, 178, 178);
    gotoxy(15, 11);
    printf("%c%c                                            %c%c                             %c%c                     ",178, 178, 178, 178, 178, 178);
    gotoxy(15, 12);
    printf("%c%c  3. Adidas Samba OG Cloud White Core Black %c%c        Rp. 1.300.000        %c%c                     ",178, 178, 178, 178, 178, 178);
    gotoxy(15, 13);
    printf("%c%c                                            %c%c                             %c%c                     ",178, 178, 178, 178, 178, 178);
    gotoxy(15, 14);
    printf("%c%c  4. Adidas Samba OG Silver Greeen          %c%c        Rp.   900.000        %c%c                     ",178, 178, 178, 178, 178, 178);
    gotoxy(15, 15);
    printf("%c%c                                            %c%c                             %c%c                     ",178, 178, 178, 178, 178, 178);
    gotoxy(15, 16);
    printf("%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c", 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178);
    
    gotoxy(29, 21);
    printf("%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c", 201, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 187);
    gotoxy(29, 22);
    printf("%c", 186);
    gotoxy(38,22);
    printf("UKURAN SEPATU YANG TERSEDIA");
    gotoxy(29, 23);
    printf("%c", 186);
    printf("%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c", 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205);
    gotoxy(29, 24);
    printf("%c", 186);
    gotoxy(48, 24);
    printf("1.   37 ");
    gotoxy(29, 25);
    printf("%c", 186);
    gotoxy(29, 26);
    printf("%c", 186);
    gotoxy(48, 26);
    printf("2.   38 ");
    gotoxy(29, 27);
    printf("%c", 186);
    gotoxy(29, 28);
    printf("%c", 186);
    gotoxy(48, 28);
    printf("3.   34 ");
    gotoxy(29, 29);
    printf("%c", 186);
    gotoxy(29, 30);
    printf("%c", 186);
    gotoxy(48, 30);
    printf("4.   40 ");

    gotoxy(74, 22);
    printf("%c", 186);
    gotoxy(74, 23);
    printf("%c", 186);
    gotoxy(74, 24);
    printf("%c", 186);
    gotoxy(74, 25);
    printf("%c", 186);
    gotoxy(74, 26);
    printf("%c", 186);
    gotoxy(74, 27);
    printf("%c", 186);
    gotoxy(74, 28);
    printf("%c", 186);
    gotoxy(74, 29);
    printf("%c", 186);
    gotoxy(74, 30);
    printf("%c", 186);
    gotoxy(29, 31);
    printf("%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c", 200, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 188);

        gotoxy(105, 4); printf("Pilih Nomor Type Produk  : "); scanf("%d",&no_nb);
    if(no_nb == 1) {
        harga = 1400000;
    }else if(no_nb == 2) {
        harga = 1300000;
    }else if(no_nb ==3) {
        harga = 1300000;
    }else if(no_nb == 4) {
        harga = 900000;
    }
    gotoxy(105, 5);printf("Pilih Ukuran             : "); scanf("%d",&ukur_nb);
    gotoxy(105,6);printf("Jumlah Beli              : ");scanf("%d",&jml_nb);
    
    total_beli = harga * jml_nb;
    gotoxy(105,8);printf("Total Jumlah Beli  : %d",total_beli);
    FILE *hubung = fopen("transaksi.txt", "a");
    fprintf(hubung, "%s#%d#%d#%d#%d\n", userr, no_nb, ukur_nb, jml_nb, total_beli);
    fclose(hubung);

    if(no_nb == 1) {
        FILE *hubung1_stock1 = fopen("stock1.txt", "r");
        while ((fscanf(hubung1_stock1, "%d\n", &tamp_stock1)) != EOF);
        fclose(hubung1_stock1);
        if(tamp_stock1 >= jml_nb) {
            tamp_stock1 -= jml_nb;
            FILE *hubung2_stock1 = fopen("stock1.txt", "w");
            fprintf(hubung2_stock1,"%d\n", tamp_stock1);
            fclose(hubung2_stock1);
        }else {
            gotoxy(105,10);printf("++++ STOK HABIS !! ++++ ");
        }
    }if(no_nb == 2) {
        FILE *hubung1_stock2 = fopen("stock2.txt", "r");
        while ((fscanf(hubung1_stock2, "%d\n", &tamp_stock2)) != EOF);
        fclose(hubung1_stock2);
        if(tamp_stock2 >= jml_nb) {
            tamp_stock2 -= jml_nb;
            FILE *hubung2_stock2 = fopen("stock2.txt", "w");
            fprintf(hubung2_stock2,"%d\n", tamp_stock2);
            fclose(hubung2_stock2);
        }else {
            gotoxy(105,10);printf("++++ STOK HABIS !! ++++ ");
        }
    }else if(no_nb == 3) {
        FILE *hubung1_stock3 = fopen("stock3.txt", "r");
        while ((fscanf(hubung1_stock3, "%d\n", &tamp_stock3)) != EOF);
        fclose(hubung1_stock3);
        if(tamp_stock3 >= jml_nb) {
            tamp_stock3 -= jml_nb;
            FILE *hubung2_stock3 = fopen("stock3.txt", "w");
            fprintf(hubung2_stock3,"%d\n", tamp_stock3);
            fclose(hubung2_stock3);
        }else {
            gotoxy(105,10);printf("++++ STOK HABIS !! ++++ ");
        }
    }else if(no_nb == 4) {
        FILE *hubung1_stock4 = fopen("stock4.txt", "r");
        while ((fscanf(hubung1_stock4, "%d\n", &tamp_stock4)) != EOF);
        fclose(hubung1_stock4);
        if(tamp_stock4 >= jml_nb) {
            tamp_stock4 -= jml_nb;
            FILE *hubung2_stock4 = fopen("stock4.txt", "w");
            fprintf(hubung2_stock4,"%d\n", tamp_stock4);
            fclose(hubung2_stock4);
        }else {
            gotoxy(105,10);printf("++++ STOK HABIS !! ++++ ");
        }
    }
            struk();
}

void nike()
{
    bingkai(0, 0, 166, 39, 13, 7);
    bingkai(8, 0, 150, 39, 13, 15);
    setcolor(13,15);
    gotoxy(16, 2);
    printf("**************** P R O D U K    Z A M O R A ' S    S H O E S ****************");
    gotoxy(15, 4);
    printf("%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c", 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178);
    gotoxy(15, 5);
    printf("%c%c                TYPE PRODUK                 %c%c            HARGA            %c%c                       ",178, 178, 178, 178, 178, 178);
    gotoxy(15, 6);
    printf("%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c", 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178);
    gotoxy(15, 7);
    printf("%c%c                                            %c%c                             %c%c                     ",178, 178, 178, 178, 178, 178);
    gotoxy(15, 8);
    printf("%c%c  5.  Nike Dunk Low Retro White Black Panda %c%c        Rp. 1.000.000        %c%c                     ",178, 178, 178, 178, 178, 178);
    gotoxy(15, 9);
    printf("%c%c                                            %c%c                             %c%c                     ",178, 178, 178, 178, 178, 178);
    gotoxy(15, 10);
    printf("%c%c  6.  Nike Dunk Low Champions Court Purple  %c%c        Rp. 1.100.000        %c%c                     ",178, 178, 178, 178, 178, 178);
    gotoxy(15, 11);
    printf("%c%c                                            %c%c                             %c%c                     ",178, 178, 178, 178, 178, 178);
    gotoxy(15, 12);
    printf("%c%c  7.  Nike Dunk Low Polar Blue              %c%c        Rp. 1.400.000        %c%c                     ",178, 178, 178, 178, 178, 178);
    gotoxy(15, 13);
    printf("%c%c                                            %c%c                             %c%c                     ",178, 178, 178, 178, 178, 178);
    gotoxy(15, 14);
    printf("%c%c  8.  Nike Dunk Low Rose Whisper            %c%c        Rp. 1.500.000        %c%c                     ",178, 178, 178, 178, 178, 178);
    gotoxy(15, 15);
    printf("%c%c                                            %c%c                             %c%c                     ",178, 178, 178, 178, 178, 178);
    gotoxy(15, 16);
    printf("%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c", 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178);
    
    gotoxy(29, 21);
    printf("%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c", 201, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 187);
    gotoxy(29, 22);
    printf("%c", 186);
    gotoxy(38, 22);
    printf("UKURAN SEPATU YANG TERSEDIA");
    gotoxy(29, 23);
    printf("%c", 186);
    printf("%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c", 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205);
    gotoxy(29, 24);
    printf("%c", 186);
    gotoxy(48, 24);
    printf("1.   37 ");
    gotoxy(29, 25);
    printf("%c", 186);
    gotoxy(29, 26);
    printf("%c", 186);
    gotoxy(48, 26);
    printf("2.   38 ");
    gotoxy(29, 27);
    printf("%c", 186);
    gotoxy(29, 28);
    printf("%c", 186);
    gotoxy(48, 28);
    printf("3.   39 ");
    gotoxy(29, 29);
    printf("%c", 186);
    gotoxy(29, 30);
    printf("%c", 186);
    gotoxy(48, 30);
    printf("4.   40 ");

    gotoxy(74, 22);
    printf("%c", 186);
    gotoxy(74, 23);
    printf("%c", 186);
    gotoxy(74, 24);
    printf("%c", 186);
    gotoxy(74, 25);
    printf("%c", 186);
    gotoxy(74, 26);
    printf("%c", 186);
    gotoxy(74, 27);
    printf("%c", 186);
    gotoxy(74, 28);
    printf("%c", 186);
    gotoxy(74, 29);
    printf("%c", 186);
    gotoxy(74, 30);
    printf("%c", 186);
    gotoxy(29, 31);
    printf("%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c", 200, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 188);
    
            gotoxy(105, 4); printf("Pilih Nomor Type Produk  : "); scanf("%d",&no_nb);
    if(no_nb == 5) {
        harga = 1000000;
    }else if(no_nb == 6) {
        harga = 1100000;
    }else if(no_nb ==7) {
        harga = 1400000;
    }else if(no_nb == 8) {
        harga = 1500000;
    }
    gotoxy(105, 5);printf("Pilih Ukuran             : "); scanf("%d",&ukur_nb);
    gotoxy(105,6);printf("Jumlah Beli              : ");scanf("%d",&jml_nb);
    
    total_beli = harga * jml_nb;
    gotoxy(105,8);printf("Total Jumlah Beli  : %d",total_beli);
    FILE *hubung = fopen("transaksi.txt", "a");
    fprintf(hubung, "%s#%d#%d#%d#%d\n", userr, no_nb, ukur_nb, jml_nb, total_beli);
    fclose(hubung);

    if(no_nb == 5) {
        FILE *hubung1_stock1 = fopen("stock5.txt", "r");
        while ((fscanf(hubung1_stock1, "%d\n", &tamp_stock1)) != EOF);
        fclose(hubung1_stock1);
        if(tamp_stock1 >= jml_nb) {
            tamp_stock1 -= jml_nb;
            FILE *hubung2_stock1 = fopen("stock5.txt", "w");
            fprintf(hubung2_stock1,"%d\n", tamp_stock1);
            fclose(hubung2_stock1);
        }else {
            gotoxy(105,10);printf("++++ STOK HABIS !! ++++ ");
        }
    }if(no_nb == 6) {
        FILE *hubung1_stock2 = fopen("stock6.txt", "r");
        while ((fscanf(hubung1_stock2, "%d\n", &tamp_stock2)) != EOF);
        fclose(hubung1_stock2);
        if(tamp_stock2 >= jml_nb) {
            tamp_stock2 -= jml_nb;
            FILE *hubung2_stock2 = fopen("stock6.txt", "w");
            fprintf(hubung2_stock2,"%d\n", tamp_stock2);
            fclose(hubung2_stock2);
        }else {
            gotoxy(105,10);printf("++++ STOK HABIS !! ++++ ");
        }
    }else if(no_nb == 7) {
        FILE *hubung1_stock3 = fopen("stock7.txt", "r");
        while ((fscanf(hubung1_stock3, "%d\n", &tamp_stock3)) != EOF);
        fclose(hubung1_stock3);
        if(tamp_stock3 >= jml_nb) {
            tamp_stock3 -= jml_nb;
            FILE *hubung2_stock3 = fopen("stock7.txt", "w");
            fprintf(hubung2_stock3,"%d\n", tamp_stock3);
            fclose(hubung2_stock3);
        }else {
            gotoxy(105,10);printf("++++ STOK HABIS !! ++++ ");
        }
    }else if(no_nb == 8) {
        FILE *hubung1_stock4 = fopen("stock8.txt", "r");
        while ((fscanf(hubung1_stock4, "%d\n", &tamp_stock4)) != EOF);
        fclose(hubung1_stock4);
        if(tamp_stock4 >= jml_nb) {
            tamp_stock4 -= jml_nb;
            FILE *hubung2_stock4 = fopen("stock8.txt", "w");
            fprintf(hubung2_stock4,"%d\n", tamp_stock4);
            fclose(hubung2_stock4);
        }else {
            gotoxy(105,10);printf("++++ STOK HABIS !! ++++ ");
        }
    }
            struk();

}

void nb()
{
    bingkai(0, 0, 166, 39, 13, 7);
    bingkai(8, 0, 150, 39, 13, 15);
    setcolor(13,15);
    gotoxy(16, 2);
    printf("**************** P R O D U K    Z A M O R A ' S    S H O E S ****************");
    gotoxy(15, 4);
    printf("%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c", 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178);
    gotoxy(15, 5);
    printf("%c%c                TYPE PRODUK                 %c%c            HARGA            %c%c                       ",178, 178, 178, 178, 178, 178);
    gotoxy(15, 6);
    printf("%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c", 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178);
    gotoxy(15, 7);
    printf("%c%c                                            %c%c                             %c%c                     ",178, 178, 178, 178, 178, 178);
    gotoxy(15, 8);
    printf("%c%c  9.  New Balance 327 Grey                  %c%c        Rp.   750.000        %c%c                     ",178, 178, 178, 178, 178, 178);
    gotoxy(15, 9);
    printf("%c%c                                            %c%c                             %c%c                     ",178, 178, 178, 178, 178, 178);
    gotoxy(15, 10);
    printf("%c%c  10. New Balance 550 White Grey            %c%c        Rp. 1.000.000        %c%c                     ",178, 178, 178, 178, 178, 178);
    gotoxy(15, 11);
    printf("%c%c                                            %c%c                             %c%c                     ",178, 178, 178, 178, 178, 178);
    gotoxy(15, 12);
    printf("%c%c  11. New Balance 530 White Silver Navy     %c%c        Rp. 1.300.000        %c%c                     ",178, 178, 178, 178, 178, 178);
    gotoxy(15, 13);
    printf("%c%c                                            %c%c                             %c%c                     ",178, 178, 178, 178, 178, 178);
    gotoxy(15, 14);
    printf("%c%c  12. New Balance 530 Ivory                 %c%c        Rp. 1.500.000        %c%c                     ",178, 178, 178, 178, 178, 178);
    gotoxy(15, 15);
    printf("%c%c                                            %c%c                             %c%c                     ",178, 178, 178, 178, 178, 178);
    gotoxy(15, 16);
    printf("%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c", 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178, 178);
    
    gotoxy(29, 21);
    printf("%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c", 201, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 187);
    gotoxy(29, 22);
    printf("%c", 186);
    gotoxy(38, 22);
    printf("UKURAN SEPATU YANG TERSEDIA");
    gotoxy(29, 23);
    printf("%c", 186);
    printf("%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c", 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205);
    gotoxy(29, 24);
    printf("%c", 186);
    gotoxy(48, 24);
    printf("1.   37 ");
    gotoxy(29, 25);
    printf("%c", 186);
    gotoxy(29, 26);
    printf("%c", 186);
    gotoxy(48, 26);
    printf("2.   38 ");
    gotoxy(29, 27);
    printf("%c", 186);
    gotoxy(29, 28);
    printf("%c", 186);
    gotoxy(48, 28);
    printf("3.   39 ");
    gotoxy(29, 29);
    printf("%c", 186);
    gotoxy(29, 30);
    printf("%c", 186);
    gotoxy(48, 30);
    printf("4.   40 ");

    gotoxy(74, 22);
    printf("%c", 186);
    gotoxy(74, 23);
    printf("%c", 186);
    gotoxy(74, 24);
    printf("%c", 186);
    gotoxy(74, 25);
    printf("%c", 186);
    gotoxy(74, 26);
    printf("%c", 186);
    gotoxy(74, 27);
    printf("%c", 186);
    gotoxy(74, 28);
    printf("%c", 186);
    gotoxy(74, 29);
    printf("%c", 186);
    gotoxy(74, 30);
    printf("%c", 186);
    gotoxy(29, 31);
    printf("%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c%c", 200, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 205, 188);
    
        gotoxy(105, 4); printf("Pilih Nomor Type Produk  : "); scanf("%d",&no_nb);
    if(no_nb == 9) {
        harga = 750000;
    }else if(no_nb == 10) {
        harga = 1000000;
    }else if(no_nb ==11) {
        harga = 1300000;
    }else if(no_nb == 12) {
        harga = 1500000;
    }
    gotoxy(105, 5);printf("Pilih Ukuran             : "); scanf("%d",&ukur_nb);
    gotoxy(105,6);printf("Jumlah Beli              : ");scanf("%d",&jml_nb);
    
    total_beli = harga * jml_nb;
    gotoxy(105,8);printf("Total Jumlah Beli  : %d",total_beli);
    FILE *hubung = fopen("transaksi.txt", "a");
    fprintf(hubung, "%s#%d#%d#%d#%d\n", userr, no_nb, ukur_nb, jml_nb, total_beli);
    fclose(hubung);

    if(no_nb == 9) {
        FILE *hubung1_stock1 = fopen("stock9.txt", "r");
        while ((fscanf(hubung1_stock1, "%d\n", &tamp_stock1)) != EOF);
        fclose(hubung1_stock1);
        if(tamp_stock1 >= jml_nb) {
            tamp_stock1 -= jml_nb;
            FILE *hubung2_stock1 = fopen("stock9.txt", "w");
            fprintf(hubung2_stock1,"%d\n", tamp_stock1);
            fclose(hubung2_stock1);
        }else {
            gotoxy(105,10);printf("++++ STOK HABIS !! ++++ ");
        }
    }if(no_nb == 10) {
        FILE *hubung1_stock2 = fopen("stock10.txt", "r");
        while ((fscanf(hubung1_stock2, "%d\n", &tamp_stock2)) != EOF);
        fclose(hubung1_stock2);
        if(tamp_stock2 >= jml_nb) {
            tamp_stock2 -= jml_nb;
            FILE *hubung2_stock2 = fopen("stock10.txt", "w");
            fprintf(hubung2_stock2,"%d\n", tamp_stock2);
            fclose(hubung2_stock2);
        }else {
            gotoxy(105,10);printf("++++ STOK HABIS !! ++++ ");
        }
    }else if(no_nb == 11) {
        FILE *hubung1_stock3 = fopen("stock11.txt", "r");
        while ((fscanf(hubung1_stock3, "%d\n", &tamp_stock3)) != EOF);
        fclose(hubung1_stock3);
        if(tamp_stock3 >= jml_nb) {
            tamp_stock3 -= jml_nb;
            FILE *hubung2_stock3 = fopen("stock11.txt", "w");
            fprintf(hubung2_stock3,"%d\n", tamp_stock3);
            fclose(hubung2_stock3);
        }else {
            gotoxy(105,10);printf("++++ STOK HABIS !! ++++ ");
        }
    }else if(no_nb == 12) {
        FILE *hubung1_stock4 = fopen("stock12.txt", "r");
        while ((fscanf(hubung1_stock4, "%d\n", &tamp_stock4)) != EOF);
        fclose(hubung1_stock4);
        if(tamp_stock4 >= jml_nb) {
            tamp_stock4 -= jml_nb;
            FILE *hubung2_stock4 = fopen("stock12.txt", "w");
            fprintf(hubung2_stock4,"%d\n", tamp_stock4);
            fclose(hubung2_stock4);
        }else {
            gotoxy(105,10);printf("++++ STOK HABIS !! ++++ ");
        }
    }
            struk();
}

void struk()
{
    char user_tamp[20];
    bingkai(0, 0, 166, 39, 13, 7);
    bingkai(8, 0, 150, 39, 13, 15);
    setcolor(13,15);
    //tampil struk
    for(int a=0; a<30; a++)
    {
        gotoxy(27, 3+a); printf("%c%c",219,219);
        gotoxy(136,3+a); printf("%c%c",219,219);
    }
    
    for(int a=0; a<110; a++)
    {
        gotoxy(27+a, 3); printf("%c",219);
        gotoxy(27+a,32); printf("%c",219);
    }
        setcolor(0, 15);
    for(int a=0; a<107; a++)
    {   
        gotoxy(29+a, 7); printf("%c",196);
    }
    gotoxy(70,5); printf("S T R U K    B E L A N J A");
    gotoxy(75,6); printf("ZAMORA'S SHOES");

    //isi struk
    gotoxy(98,9);printf("Total");
    int a=0;
    FILE *isi = fopen("transaksi.txt", "r");
    while(fscanf(isi, "%[^#]#%d#%d#%d#%d\n", user_tamp, &no_nb, &ukur_nb, &jml_nb, &total_beli)!=EOF){
        if(strcmp(user_tamp, userr)==0){
            gotoxy(55,11+a);printf("%s", user_tamp);
            gotoxy(65,11+a);printf("%d", no_nb);
            gotoxy(79,11+a);printf("%d",ukur_nb);
            gotoxy(85,11+a);printf("%d", jml_nb);
            gotoxy(97,11+a);printf("%d", total_beli);
        }
        a++;
    }
    fclose(isi);
    getch();
    tampilan_produk();
}

////////////// INFORMASI //////////////

void info()
{
    gotoxy(8, 2);
    setcolor(13, 15);
    printf("========================================= S   T   O   R   E        I   N   F   O   R   M   A   T   I   O   N =========================================");
    Sleep(1000);
    for (int i = 1; i <= 148; i++)
    {
        setcolor(13, 7);
        gotoxy(i + 8, 8);
        printf("%c", 205);
        Sleep(5);
        gotoxy(i + 8, 31);
        printf("%c", 205);
    }
    sepatu1(14,11);
    sepatu1(113,11);
    gotoxy(34, 6);
    setcolor(13, 7);
    printf("***** S E L A M A T   D A T A N G   D I   S T O R E   R E S M I   Z A M O R A ' S   S H O E S *****");
    Sleep(1000);
    gotoxy(56, 10);
    setcolor(13, 7);
    printf("Sepatu Anda ingin terlihat indah saat di pandang ?");
    Sleep(1000);
    gotoxy(56, 12);
    setcolor(13, 7);
    printf("Segeralah beli di store ZAMORA'S SHOES !!!");
    Sleep(1000);
    gotoxy(56, 14);
    setcolor(13, 7);
    printf("ZAMORA'S SHOES menyediakan beberapa macam merk loh...");
    Sleep(1000);
    gotoxy(56, 16);
    setcolor(13, 7);
    printf("Diantaranya yaitu Adidas, Nike, dan New Balance");
    Sleep(1000);
    gotoxy(61, 18);
    setcolor(13, 7);
    printf("'Mmmm... Kak untuk cewek gabisa ya?' ");
    Sleep(2000);
    gotoxy(57, 20);
    setcolor(13, 7);
    printf(" ");
    Sleep(1000);
    gotoxy(43, 21);
    setcolor(13, 7);
    printf("TENANG !!! Jangan khawatir beb, ZAMORA'S SHOES menyediakan model UNISEX kok...");
    Sleep(1000);
    gotoxy(35, 23);
    setcolor(13, 7);
    printf("Apa yang perlu diragukan lagi? Harganya murah, Kualitasnya Bagus, di jamin 100%% ORIGINAL beb!");
    Sleep(1000);
    gotoxy(23, 25);
    setcolor(13, 7);
    printf("Sepatu ini bisa kalian pakai sekolah, kuliah, travelling atau sehari-hari agar terlihat mewah dan berwarna setiap hari! ");
    Sleep(1000);
    gotoxy(48, 27);
    setcolor(13, 7);
    printf("Dengan sepatu dari ZAMORA'S SHOES, hari-harimu tampil cerah seketika");
    Sleep(1000);
    gotoxy(52, 29);
    setcolor(13, 7);
    printf("Tunggu apa lagi? Yuk lihat modelnya dan segera check out! ;)");
    Sleep(1000);
    gotoxy(77, 33);
    setcolor(13, 7);
    printf("TERIMA KASIH");
    Sleep(2000);
    gotoxy(68, 35);
    setcolor(13, 7);
    printf("***** SELAMAT BERBELANJA *****");
    Sleep(1000);
    esc();
}

void esc()
{
    char tekan;

    gotoxy(15, 35);
    setcolor(13, 15);
    printf("Tekan Esc untuk kembali");
    tekan = getche();
    if (tekan == 27)
    {
        system("cls");
        bingkai(0, 0, 166, 39, 5, 15);
        zamora();
        sepatu();
        bingkai1(24, 4, 13, 15);
        pindah();
    }
    else
    {
        gotoxy(38, 35);
        printf(" ");
        esc();
    }
}

void main()
{
    // bingkai(0, 0, 166, 39, 5, 15);
    // welcome();
    // zamora();
    // sepatu();
    // bingkai1(24, 4, 13, 15);
    // pindah();
    // daftar();
    tampilan_produk();
 }
