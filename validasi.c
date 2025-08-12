#include <stdio.h>
#include <conio.h>
#include <string.h>

char *valus(char *user)
{
    char input;
    char tamp[100] = {};
    int idx = 0;

    while ((input = getch()) != 13 || idx < 6)
    {
        if (idx <8 && ((idx == 0 && (input >= 'A' && input <= 'Z')) || (idx > 0 && (input != tamp[idx - 1] || input != tamp[idx - 2]) && (((input >= 'a' && input <= 'z'))))))
        {
            printf("%c", input);
            tamp[idx] = input;
            idx++;
        }
        else if (input == 8 && idx != 0)
        {
            printf("\b \b");
            tamp[idx - 1] = '\0';
            idx--;
        }
    }
    strcpy(user, tamp);
}

char *valpass(char *pass)
{
    char input;
    char tamp[100] = {};
    int idx = 0;

    while ((input = getch()) != 13)
    {
        if (idx >=0 && idx <=5 && input != 13 && input != 8 && input != 32 && input >= '0' && input <= '9')
        {
            printf("*");
            tamp[idx] = input;
            idx++;
        }
        else if (input == 8 && idx != 0)
        {
            printf("\b \b");
            tamp[idx - 1] = '\0';
            idx--;
        }
    }
    strcpy(pass, tamp);
}

char *valno(char *no)
{
    char inp;
    char kumpulan[20] = {};
    int idx = 0;
    while ((inp = getch()) != 13 || idx < 12)
    {
        if (inp >= '0' && inp <= '9' && idx < 12 )
        {

            if (idx == 0 && inp == '0')
            {
                printf("%c", inp);
                kumpulan[idx] = inp;
                idx++;
            }
            else if (idx == 1 && (inp == '8'))
            {
                printf("%c", inp);
                kumpulan[idx] = inp;
                idx++;
            }
            else if (idx == 2 && (inp == '7' || inp == '9' || inp == '5' || inp == '3' || inp == '2' || inp == '1'))
            {
                printf("%c", inp);
                kumpulan[idx] = inp;
                idx++;
            } 
            else if (idx == 3 && (inp == '9' || inp == '8' || inp == '7' || inp == '6' || inp == '4' || inp == '3' || inp == '2' || inp == '1'))
            {
                printf("%c", inp);
                kumpulan[idx] = inp;
                idx++;
            }
            else if (idx > 3)
            {
                printf("%c", inp);
                kumpulan[idx] = inp;
                idx++;
            }
        }
        else if (inp == 8 && idx != 0)
        {
            printf("\b \b");
            kumpulan[idx - 1] = '\0';
            idx--;
        }
    }
    strcpy(no,kumpulan);
}

char *valpilih(char *pilih)
{
    char inp;
    char kumpulan[100] = {};
    int idx = 0;
    while ((inp = getch()) != 13 || idx < 1)
    {
        if (idx < 1 && (inp >= '1' && inp <= '4'))
        {
            printf("%c", inp);
            kumpulan[idx] = inp;
            idx++;
        }
        else if (inp == 8 && idx != 0)
        {
            printf("\b \b");
            idx--;
            kumpulan[idx] = '\0';
        }
    }
    return strcpy(pilih, kumpulan);
}

char *valpilih3(char *pilih)
{
    char inp;
    char kumpulan[100] = {};
    int idx = 0;
    while ((inp = getch()) != 13 || idx < 1)
    {
        if (idx < 1 && (inp >= '0' && inp <= '3'))
        {
            printf("%c", inp);
            kumpulan[idx] = inp;
            idx++;
        }
        else if (inp == 8 && idx != 0)
        {
            printf("\b \b");
            kumpulan[idx] = '\0';
            idx--;
        }
    }
    return strcpy(pilih, kumpulan);
}

char *valpilih2(char *pilih)
{
    char inp;
    char kumpulan[100] = {};
    int idx = 0;
    while ((inp = getch()) != 13 || idx < 1)
    {
        if (idx < 1 && (inp >= '1' && inp <= '2'))
        {
            printf("%c", inp);
            kumpulan[idx] = inp;
            idx++;
        }
        else if (inp == 8 && idx != 0)
        {
            printf("\b \b");
            kumpulan[idx] = '\0';
            idx--;
        }
    }
    return strcpy(pilih, kumpulan);
}


// char *valesc(char *pilih)
// {
//     char inp;
//     char kumpulan[100] = {};
//     while ((inp = getch()) != 27 )
//     {
//         kumpulan = '0';
//     }
//     return strcpy(pilih, kumpulan);
// }

char *valjk(char *jenis)
{
    char inp;
    char kumpulan[20] = {};
    char idx = 0;
    while ((inp = getch()) != 13 || idx < 1)
    {
        if (idx < 1)
        {
            if(inp == 'l' || inp == 'L')
            {
                printf("Laki-Laki", inp);
                kumpulan[idx] = inp;
                idx++;
            }
            else if(inp == 80 || inp == 112)
            {
                printf("Perempuan", inp);
                kumpulan[idx] = inp;
                idx++;
            }
            else if (inp == 8 && idx != 0)
            {
                printf("\b \b");
                kumpulan[idx - 1] = '\0';
                idx--;
            }
        }
    }
    strcpy(jenis,kumpulan);
}

char  *valName(char *name){
    char nama[100] = {},input;
    int idx = 0;
    while((input = getch()) != 13 || idx < 6 || nama[idx-1] == 32){
        if(idx < 24 && input != 13 && (((input >= 'a' && input <= 'z' && idx != 0 && input != nama[idx -1] ) && nama[idx-1] != ' ')
            ||((input >= 'A' && input <= 'Z' ) && input != nama[idx - 1] && (idx == 0 || nama[idx-1] == ' ') )
            || input == 32 && idx > 2 && (nama[idx-1] != input || nama[idx-2] != input )))
        {
            printf("%c",input);
            nama[idx] = input;
            idx++;
        }
        else if(input == 8 && idx != 0){
            printf("\b \b");
            nama[idx] = '\0';
            idx--;
        }
    }
    return strcpy(name,nama);
}

char  *valAlamat(char *alamat){
    char alm[100] = {},input;
    int idx = 0;
    while((input = getch()) && input != 13 || idx < 8 || alm[idx-1] == 32){
        if(idx < 24 && input != 13 && ((input >= 'a' && input <= 'z' && idx != 0 && input != alm[idx -1] ) && alm[idx-1] != ' '
            || input >= 'A' && input <= 'Z' && input != alm[idx - 1] && (idx == 0 || alm[idx-1] == ' ') 
            || input == 32 && idx > 2 && alm[idx-1] != input  ))
        {
            printf("%c",input);
            alm[idx] = input;
            idx++;
        }
        else if(input == 8 && idx != 0){
            printf("\b \b");
            alm[idx] = '\0';
            idx--;
        }
    }
    return strcpy(alamat,alm);
}

char *valKot(char *kota)
{
    char kot[100] = {}, inp;
    int idx = 0;
    while((inp = getch()) && inp != 13 || idx < 6 || kot[idx-1] == 32){
        if(idx < 12 && inp != 13 && ((inp >= 'a' && inp <= 'z' && idx != 0 && inp != kot[idx -1] ) && kot[idx-1] != ' '
            || inp >= 'A' && inp <= 'Z' && inp != kot[idx - 1] && (idx == 0 || kot[idx-1] == ' ') 
            || inp == 32 && idx > 2 && kot[idx-1] != inp  ))
        {
            printf("%c",inp);
            kot[idx] = inp;
            idx++;
        }
        else if(inp == 8 && idx != 0){
            printf("\b \b");
            kot[idx] = '\0';
            idx--;
        }
    }
    return strcpy(kota,kot);
}

char *valUmur(char *usia){
    char umur[100] = {},input;
    int idx = 0;
    while((input = getch()) && input != 13 || idx < 2){
        if(idx < 2 && (input >= '1' && input <= '9' || input == '0' && idx != 0)){
            printf("%c",input);
            umur[idx] = input;
            idx++;
        }
        else if(input == 8 && idx != 0){
            printf("\b \b");
            umur[idx] = '\0';
            idx--;
        }
    }
    return strcpy(usia,umur);
}

void *valtanggal(char *tgl){
    char kumpulan[20] = {}, inp;
    int idx = 0;
    while((inp = getch()) != 13 || idx < 2){
        if(inp >='0' && inp <= '9' && idx < 2)
        {
            if(idx == 0 && (inp == '0' || inp == '1' || inp == '2' || inp == '3'))
            {
                printf("%c", inp);
                kumpulan[idx] =  inp;
                idx++;
            }
            else if((idx == 1 && kumpulan[idx-1] != '3' && (inp >= '0' && inp <= '9')) || (idx == 1 && kumpulan[idx-1] == '3' && (inp >= '0' && inp <='1')))
            {
                printf("%c", inp);
                kumpulan[idx] =  inp;
                idx++;
            }
        }
        else if(inp == 8 && idx !=0)
        {
            printf("\b \b");
            kumpulan[idx-1] = '\0';
            idx--;
        }
    }
     strcpy(tgl,kumpulan);
}

void *valbul( char *bulan){
    char kumpulan[20] = {}, inp;
    int idx = 0;
    while((inp = getch()) != 13 || idx < 2){
        if(inp >='0' && inp <= '9' && idx < 2)
        {
            if(idx == 0 && (inp == '0' || inp == '1'))
            {
                printf("%c", inp);
                kumpulan[idx] =  inp;
                idx++;
            }
            else if( idx == 1 && ((kumpulan[idx-1] == '0' && (inp >= '1' && inp <='9')) ||  (kumpulan[idx-1] == '1' && (inp >= '0' && inp <='2'))))
            {
                printf("%c", inp);
                kumpulan[idx] =  inp;
                idx++;
            }
        }
        else if(inp == 8 && idx !=0)
        {
            printf("\b \b");
            kumpulan[idx-1] = '\0';
            idx--;
        }
    }
     strcpy(bulan,kumpulan);
}

void *valtahun( char *tahun){
    char kumpulan[20] = {}, inp;
    int idx = 0;
    while((inp = getch()) != 13 || idx < 4){
        if(inp >='0' && inp <= '9' && idx < 4)
        {
            if(idx == 0 && (inp == '2'))
            {
                printf("%c", inp);
                kumpulan[idx] =  inp;
                idx++;
            }
            else if( idx == 1 && (inp == '0'))
            {
                printf("%c", inp);
                kumpulan[idx] =  inp;
                idx++;
            }
            else if(idx == 2 && (inp == '0'))
            {
                printf("%c", inp);
                kumpulan[idx] =  inp;
                idx++;
            }
            else if(idx > 2)
            {
                printf("%c", inp);
                kumpulan[idx] =  inp;
                idx++;
            }
        }
        else if(inp == 8 && idx !=0)
        {
            printf("\b \b");
            kumpulan[idx-1] = '\0';
            idx--;
        }
    }
     strcpy(tahun,kumpulan);
}

int tampval(int tgl, int bln, int thn)
{   
    int hasil = 0;
    if((((bln%2 == 0) && bln != 2) && bln < 8 ) || bln > 7 && (bln%2 == 1)) {
         if(tgl <= 30) {
            return 0;
         }else {
            for(int i = 0; i <= 5; i++) {
                if(i%2==1) {
                    gotoxy(65, 18);printf("               ");Sleep(500);
                }else {
                    gotoxy(65, 18);printf("Inputan Invalid");Sleep(500);
                }
            }
            hasil = 1;
         }
    }else if((bln%2 == 1) && bln < 8 || bln > 7 && (bln%2 == 0)) {
        if(tgl <= 31) {
                return 0;
        }else {
                        for(int i = 0; i <= 5; i++) {
                if(i%2==1) {
                    gotoxy(65, 18);printf("               ");Sleep(500);
                }else {
                    gotoxy(65, 18);printf("Inputan Invalid");Sleep(500);
                }
            }
            hasil = 1;
        }
    }else if(bln == 2 && thn%4 == 1) {
        if(tgl <= 28) {
                return 0;
        }else {
                        for(int i = 0; i <= 5; i++) {
                if(i%2==1) {
                    gotoxy(65, 18);printf("               ");Sleep(500);
                }else {
                    gotoxy(65, 18);printf("Inputan Invalid");Sleep(500);
                }
            }
            hasil = 1;
        }    
    }else if(bln == 2 && thn%4 == 0) {
        if(tgl <= 29) {
                 return 0;
        }else {
                       for(int i = 0; i <= 5; i++) {
                if(i%2==1) {
                    gotoxy(65, 18);printf("               ");Sleep(500);
                }else {
                    gotoxy(65, 18);printf("Inputan Invalid");Sleep(500);
                }
            }
            hasil = 1;
       }   
    }    
    return hasil;
}

// void main(){
//     char tgl[20];
//     char bln[20];
//     char thn[20];

//     int tamptgl, tampbln, tampthn;

//     printf("Masukkan : ");
//     printf("\n tanggal : ");
//     tamptgl = atoi(valtanggal(tgl));
//     printf("\n bulan : ");
//     tampbln = atoi(valbul(bln));
//     printf("\n tahun : ");
//     tampthn = atoi(valtahun(thn));

//     tampval(tamptgl, tampbln, tampthn);
// }