# 🔐 File Encryptor & Decryptor

A simple **C++ file encryption and decryption system** that uses a secret key from a `.env` file to protect your data.  
It can **encrypt** a text file into unreadable data and **decrypt** it back to its original form.

---

## 🧠 How It Works (Simple Flow)

```
User Input → main.cpp → ProcessManagement → IO.cpp → ReadEnv.cpp → Cryption.cpp → Output File
```

### Step-by-step:
1. **main.cpp** → Takes user input (action: encrypt/decrypt and file name).
2. **ProcessManagement** → Adds the work (task) into a queue.
3. **IO.cpp** → Opens the file safely in read/write mode.
4. **ReadEnv.cpp** → Reads the secret key from `.env`.
5. **Cryption.cpp** → Encrypts or decrypts the file using that key.
6. **Output File** → The encrypted/decrypted content is saved back.

---

## 🧩 Features
✅ Encrypt any text file using a numeric key  
✅ Decrypt the same file back to readable form  
✅ Reads secret key from `.env` (no hardcoding!)  
✅ Simple to use on Windows with MinGW (g++)  
✅ Works fully offline  

---

## 📁 Project Structure

```
File Encryptor/
├── main.cpp
├── makefile
├── .env
├── src/
│   ├── encryptDecrypt/
│   │   └── Cryption.cpp
│   ├── fileHandling/
│   │   ├── IO.cpp
│   │   └── ReadEnv.cpp
│   └── processes/
│       ├── ProcessManagement.cpp
│       └── Task.hpp
└── README.md
```

---

---
### ⚙️ CLONING THE REPOSITORY
---

To clone the **File Encryptor & Decryptor** project, use the command below:

```
git clone https://github.com/harikishankommu/file-encryptor-decryptor.git
```

After cloning, move into the project directory:

```
cd file-encryptor-decryptor
```

This will download the complete source code to your local system.


## ⚙️ How to Build & Run

### 🧱 Build
If you’re using **MinGW (Windows)**:
```bash
g++ -std=c++17 -g main.cpp src/processes/ProcessManagement.cpp src/fileHandling/IO.cpp src/fileHandling/ReadEnv.cpp src/encryptDecrypt/Cryption.cpp -o encrypt_decrypt.exe
```

### ▶️ Run
To **encrypt** a file:
```bash
encrypt_decrypt.exe encrypt data.txt
```

To **decrypt** the same file:
```bash
encrypt_decrypt.exe decrypt data.txt
```

---

## 🔑 .env File Example

Create a `.env` file in the project root:
```
KEY=5
```

This number (5) is used as the encryption/decryption key.  
> Make sure it’s the same for both encrypt and decrypt.

---

## 💡 Example

**Input file (`data.txt`):**
```
HELLO
```

**After encryption (with key=5):**
```
MJQQT
```

**After decryption (same key=5):**
```
HELLO
```

---

## 🧰 Common Issues

| Problem | Reason | Fix |
|----------|---------|------|
| File not decrypting correctly | Wrong key in `.env` | Use same key for encrypt & decrypt |
| File empty after run | Not opened in binary mode | Check `ios::binary` in Cryption.cpp |
| “File not open” error | Wrong file path | Use full or correct relative path |
| Linker errors | Not all source files compiled | Use full g++ command or makefile |

---

## 👨‍💻 Author
**K. Hari Kishan**  
Built as a learning project for understanding file handling, process management, and basic cryptography in C++.

---

## 📜 License
This project is open-source and free to use for educational purposes.
