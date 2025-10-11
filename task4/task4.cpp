#include <iostream>
#include <string>

const unsigned int in_num = 5248754;
const unsigned int max_digits = 11;

int main()
{
    char result[max_digits] = {0};
    result[max_digits - 1] = '\0';

    unsigned int current_num = in_num;
    unsigned int counter2 = 0;

    while (current_num > 0)
    {
        unsigned int last_digit = current_num % 10;
        current_num = current_num / 10;

        result[max_digits - 2 - counter2] = '0' + last_digit;
        counter2++;
    }

    // Тепер створюємо std::string із масиву символів:
    std::string str_result(result + (max_digits - 1 - counter2));

    std::cout << "Original number: " << in_num << std::endl;
    std::cout << "String result: " << str_result << std::endl;

    return 0;
}

