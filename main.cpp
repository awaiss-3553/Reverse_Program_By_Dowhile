#include <iostream>

using namespace std;

int main()
{
    int num;
    cout << "Enter your number: ";
    cin >> num;

    int rev = 0;

    do
    {
        int last_digit = num % 10;
                rev = (rev * 10) + last_digit; // 2. Purane reverse ko 10 se multiply kar ke naya digit add kiya

        num = num / 10;             // 3. Asal number ko chota kiya (e.g., 123 se 12 banaya)
    }
    while (num > 0); // Jab tak number khatam (0) nahi ho jata, loop chalta rahe

    cout << "Reversed Number: " << rev << endl;

    return 0;
}
