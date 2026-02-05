# Password Protection System (Cipher–Decipher)

## Overview
This project demonstrates a simple password protection mechanism using a
cipher–decipher technique. The goal is to show secure thinking by ensuring
passwords are never stored in plain text.

## How It Works
- User enters a password
- Password is encrypted using a secret key (character shifting)
- Only the encrypted version is stored
- Decryption uses the same key to retrieve the original password

## Encryption Logic
Each character of the password is shifted forward using a fixed key.

EncryptedChar = OriginalChar + Key

## Decryption Logic
The encrypted characters are shifted back using the same key.

OriginalChar = EncryptedChar - Key

## Security Note
This project is for educational purposes only.
It demonstrates the concept of encryption and secure password handling,
not real-world cryptographic security.

## Language Used
C++
