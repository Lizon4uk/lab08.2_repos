#include <iostream>
#include <string>
using namespace std;

//Обробляє символи до першого пробілу
string ProcessBeforeSpace(const string& s) 
{
    string result;
    size_t start = 0;
    int finish = s.find(' '); // шукаємо перший пробіл

    if (finish == -1) // якщо пробілу немає
        finish = s.length();

    // перебираємо символи від початку до першого пробілу
    while (start < (size_t)finish) {
        char c = s[start];
        // залишаємо тільки цифри і літери
        if ((c >= '0' && c <= '9') || ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z'))) {
            // великі літери перетворюємо на малі
            if (c >= 'A' && c <= 'Z') c = c + ('a' - 'A');
            result += c;
        }
        start++;
    }

    return result;
}

int main() {
    string str;
    cout << "Enter string:" << endl;
    getline(cin, str);

    string processed = ProcessBeforeSpace(str);
    cout << "Processed string: " << processed << endl;

    return 0;
}