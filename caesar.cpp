#include <iostream>
#include <string>
#include <cctype>

using namespace std;

//Function to encrypt a string using a simple Caesar cipher
string encryptCaesar(string plaintext, int key){
    string ciphertext = "";

    //Normalizing the key
    key = (key % 26 + 26) % 26;
    for(char c : plaintext){
        if(isalpha(c)){
            char base = islower(c) ? 'a' : 'A';
            ciphertext += (c - base + key) % 26 + base;
        }else{
            ciphertext += c; // Non-alphabetic characters remain unchanged
        }

    }
    return ciphertext;
}

string decryptCaesar(string ciphertext, int key){
    string plaintext = "";

    //Normalizing key
    key = (key % 26 + 26) % 26;
    for(char c : ciphertext){
        if(isalpha(c)){
            char base = islower(c) ? 'a' : 'A';
            plaintext += (c - base - key) % 26 + base;
        }else{
            plaintext += c;
        }
    }
    return plaintext;
}

int main(){
    string message;
    int key = 15;


    cout<<"Enter your message to encrypt: ";
    getline(cin, message);

   string encrypted = encryptCaesar(message, key);
   string decrypted = decryptCaesar(encrypted, key);

   cout<<"Original Message:  "<< message <<endl;
   cout<<"Using key:         "<< key << endl;
   cout<<"============================="<< endl;
   cout<<"Encrypted Cipher;  "<<encrypted<< endl;
   cout<<"Decrypted Plain;   "<<decrypted<< endl;


    return 0;
}