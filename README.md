# Simple Banking System (C)

A lightweight console-based banking simulation built in C. This project demonstrates the manipulation of complex data types (Structures) and memory management without the use of external databases.

## 🚀 Features
* **User Authentication:** Secure login using Account ID and PIN.
* **Data Structure:** Uses an array of `structs` to manage multiple user accounts in memory.
* **Core Banking Operations:**
    * Check Balance
    * Deposit Funds
    * Withdraw Funds (with validation for insufficient funds)
* **Pointer Logic:** Utilizes pass-by-reference to modify account data efficiently.

## 🛠️ Technical Highlights
This project was built to practice core C programming concepts:
* **Structures (`struct`):** To model real-world entities (Bank Accounts).
* **Pointers:** Used to pass data to functions to allow modification (`->` operator).
* **Arrays:** To create a local database of users.
* **Control Flow:** Loops and Switch-Case statements for the menu system.

## 💻 How to Run

1.  **Clone the repository**
    ```bash
    git clone [https://github.com/hirahoussam/Simple-Banking-System-C.git](https://github.com/hirahoussam/Simple-Banking-System-C.git)
    ```
2.  **Compile the code**
    You can use GCC or any standard C compiler:
    ```bash
    gcc main.c -o bank_app
    ```
3.  **Run the application**
    ```bash
    ./bank_app
    ```

## 🧪 Test Data
Since this project uses volatile memory (RAM only), use these hardcoded credentials to test the login:

| Name | Account ID | PIN | Initial Balance |
| :--- | :--- | :--- | :--- |
| **khalid** | 101 | 1234 | $500.00 |
| **houssam** | 102 | 5678 | $1000.50 |
| **yassine** | 103 | 9999 | $25.00 |

## 🔮 Future Improvements
* [ ] Add File I/O to save data permanently.
* [ ] Implement a "Create Account" feature.
* [ ] Add transaction history logs.

---
*Created by Houssam Hira*