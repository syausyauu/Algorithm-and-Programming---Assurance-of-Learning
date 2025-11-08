#include<stdio.h>
#include<string.h>


// Fungsi untuk membalikkan string
void reverse(char* str) {
    int length = strlen(str);
    int i, j;

    // Menukar karakter dari awal dan akhir string
    for (i = 0, j = length - 1; i < j; i++, j--) {
        char temp = str[i];
        str[i] = str[j];
        str[j] = temp;
    }
}

// Fungsi untuk invers kapitalisasi
void inverseCapitalize(char* str) {
    int length = strlen(str);
    int i;

    // Mengecek setiap karakter dan mengubah kapitalisasinya
    for (i = 0; i < length; i++) {
        if (str[i] >= 'a' && str[i] <= 'z') {
            str[i] = str[i] - 32;  // Mengubah huruf kecil menjadi kapital
        } else if (str[i] >= 'A' && str[i] <= 'Z') {
            str[i] = str[i] + 32;  // Mengubah huruf kapital menjadi kecil
        }
    }
}



int main(){
	
	 char input[100];

    // Menerima input dari pengguna
    printf(" ");
    fgets(input, sizeof(input), stdin);

    // Menghapus karakter newline dari input jika ada
    if (input[strlen(input) - 1] == '\n') {
        input[strlen(input) - 1] = '\0';
    }

    // Memanggil fungsi untuk membalikkan string dan invers kapitalisasi
    reverse(input);
    inverseCapitalize(input);

    // Menampilkan hasil
    printf(" %s\n", input);

	
	return 0;
}
