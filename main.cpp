#include <iostream>
using namespace std;

int StringToNumber(char* str) 
{
    int result = 0;
    int sign = 1;
    int i = 0;

    if (str[0] == '-') 
    {
        sign = -1;
        i++;
    }

    for (; str[i] != '\0'; i++) 
    {
        if (str[i] >= '0' && str[i] <= '9') 
        {
            result = result * 10 + (str[i] - '0');
        } 
        else 
        {
            cout << "Помилка: некоректний символ '" << str[i] << "' у рядку!" << endl;
            return 0;
        }
    }

    return result * sign;
}

char* NumberToString(int number) 
{
    bool negative = (number < 0);
    if (negative) number = -number;

    char buffer[20];
    int i = 0;

    do 
    {
        buffer[i++] = (number % 10) + '0';
        number /= 10;
    } 
    while (number > 0);

    if (negative) 
    {
        buffer[i++] = '-';
    }

    buffer[i] = '\0';

    for (int j = 0; j < i / 2; j++) 
    {
        char tmp = buffer[j];
        buffer[j] = buffer[i - j - 1];
        buffer[i - j - 1] = tmp;
    }

    char* result = new char[i + 1];
    strcpy(result, buffer);
    return result;
}

int main() {
    const int N = 50;
    char str1[N];

    cout << "Введіть число у вигляді рядка: ";
    cin.getline(str1, N);

    int num = StringToNumber(str1);
    cout << "Конвертоване число: " << num << endl;

    char* str2 = NumberToString(num);
    cout << "Знову рядок: " << str2 << endl;

    delete[] str2; 
}
