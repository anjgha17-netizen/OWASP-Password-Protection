#include <iostream>
#include <string>
using namespace std;

// Encrypt password
string encrypt(string password, int key) {
    string encrypted = "";
    for (char c : password) {
        encrypted += char(c + key);
    }
    return encrypted;
}

// Decrypt password
string decrypt(string encryptedPassword, int key) {
    string decrypted = "";
    for (char c : encryptedPassword) {
        decrypted += char(c - key);
    }
    return decrypted;
}

int main() {
    string password;
    int key = 4; // Secret encryption key

    cout << "Enter password: ";
    cin >> password;

    string encryptedPassword = encrypt(password, key);
    cout << "Encrypted password stored as: " << encryptedPassword << endl;

    string decryptedPassword = decrypt(encryptedPassword, key);
    cout << "Decrypted password: " << decryptedPassword << endl;

    return 0;
}
