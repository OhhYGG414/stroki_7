#include"Header.h"

bool Check_word_on_letters(const std::string& word)
{
    size_t length = word.length();
    for (int32_t i = 0; i < length; ++i)
    {
        if (!isdigit(word[i]))
        {
            return false;
        }
    }
    return true;
}

int32_t Check_word_on_0(const std::string& word)
{
    int32_t counter{};
    size_t length = word.length();
    for (int32_t i = 0; i < length; ++i)
    {
        if (word[i] == '0')
        {
            ++counter;
        }
    }
    if (counter == 0)
    {
        return false;
    }
    return counter;
}

void Filling_string(const std::string& str, const std::string& delimiters, std::string& line)
{
    size_t first_element{};
    size_t last_element = str.find_first_of(delimiters, first_element);
    size_t pos{};
    int32_t max_amount = -1;
    std::string bestWord;
    std::string Before_bestWord;

    while (first_element != std::string::npos)
    {
        std::string word = str.substr(first_element, last_element - first_element);
        if (Check_word_on_letters(word))
        {
            int32_t amount = Check_word_on_0(word);
            if (amount > max_amount)
            {
                max_amount = amount;
                bestWord = word;
            }
            else if (amount == max_amount)
            {
                Before_bestWord = bestWord;
                bestWord = word;
            }
        }

        if (last_element == std::string::npos)
        {
            break;
        }

        first_element = str.find_first_not_of(delimiters, last_element + 1);
        last_element = str.find_first_of(delimiters, first_element);
    }

    if (!Before_bestWord.empty())
    {
        line = Before_bestWord;
    }
    else
    {
        line = bestWord;
    }
}

