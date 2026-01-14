#include <iostream>
using namespace std;
class Bank {
private:
    int balance = 1000;
public:
    int getBalance() {
        return balance;
    }
};
int main() {
    Bank b;
    cout << b.getBalance();
    return 0;
}
