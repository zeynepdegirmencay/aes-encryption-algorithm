#include <iostream>
#include <string>
#include <cstring>

using namespace std;


void sifrelenmis_sifre(unsigned char* plain_text, int text_length) {
    const unsigned char anahtar[] = "GizliBirAnahtar33";
    for (int i = 0; i < text_length; ++i) {
        plain_text[i] ^= anahtar[i % strlen((const char*)anahtar)];
        plain_text[i] ^= anahtar[(i + 1) % strlen((const char*)anahtar)];
    }
}


void desifrelenmis_sifre(unsigned char* encrypted_text, int text_length) {
    const unsigned char anahtar[] = "GizliBirAnahtar33";
    for (int i = 0; i < text_length; ++i) {
        encrypted_text[i] ^= anahtar[i % strlen((const char*)anahtar)];
        encrypted_text[i] ^= anahtar[(i + 1) % strlen((const char*)anahtar)];
    }
}

int main() {
    int secim;
    string text;

    cout << "1. Metni Sifrele" << endl;
    cout << "2. Sifreli Metni Coz" << endl;
    cout << "Seciminizi yapin: ";
    cin >> secim;

    cin.ignore();

    switch (secim) {
        case 1:
            cout << "Sifrelenecek metni girin: ";
            getline(cin, text);

            
            sifrelenmis_sifre(reinterpret_cast<unsigned char*>(&text[0]), text.length());

            cout << "Sifrelenmis metin: " << text << endl;
            break;

        case 2:
            cout << "Cozulecek sifreli metni girin: ";
            getline(cin, text);

            
            desifrelenmis_sifre(reinterpret_cast<unsigned char*>(&text[0]), text.length());

            cout << "Cozulmus metin: " << text << endl;
            break;

        default:
            cout << "Gecersiz secim!" << endl;
            break;
    }

    return 0;
}