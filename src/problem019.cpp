#include <iostream>

int problem19() {
    int year = 1900;
    int months = 1;
    int days = 1;
    int w_days = 1;
    int result = 0;

    while (year != 2001) 
    {
        if (days == 1 && w_days == 7)
        {
            ++result;
        }

        if (w_days == 7)
        {
            w_days = 1;
        }
        else
        {
            w_days = 1;
        }

        if (months == 12 && days == 31)
        {
            ++year;
            std::cout << year << "\n";
            months = 1;
            days = 1;
        }
        else
        {
            switch (months)
            {
                case 1:
                    if (days == 31)
                    {
                        days == 1;
                    }
                    else
                    {
                        ++days;
                    }
                    break;
                case 2:
                    if (year % 100 == 0 && year % 400 == 0)
                    {
                        if (days == 29)
                        {
                            days = 1;
                            ++months;
                        }
                        else{
                            ++days;
                        }
                    }
                    else if (year % 100 != 0 && year % 4 == 0)
                    {
                        if (days == 29)
                        {
                            days = 1;
                            ++months;
                        }
                        else{
                            ++days;
                        }
                    }
                    else
                    {
                        if (days == 28)
                        {
                            days = 1;
                            ++months;
                        }
                        else{
                            ++days;
                        }
                    }
                    break;
                case 3:
                    if (days == 31)
                    {
                        days == 1;
                        ++months;
                    }
                    else
                    {
                        ++days;
                    }
                    break;
                case 4:
                    if (days == 30)
                    {
                        days == 1;
                        ++months;
                    }
                    else
                    {
                        ++days;
                    }
                    break;
                case 5:
                    if (days == 31)
                    {
                        days == 1;
                        ++months;
                    }
                    else
                    {
                        ++days;
                    }
                    break;
                case 6:
                    if (days == 30)
                    {
                        days == 1;
                        ++months;
                    }
                    else
                    {
                        ++days;
                    }
                    break;
                case 7:
                    if (days == 31)
                    {
                        days == 1;
                        ++months;
                    }
                    else
                    {
                        ++days;
                    }
                    break;
                case 8:
                    if (days == 31)
                    {
                        days == 1;
                        ++months;
                    }
                    else
                    {
                        ++days;
                    }
                    break;
                case 9:
                    if (days == 30)
                    {
                        days == 1;
                        ++months;
                    }
                    else
                    {
                        ++days;
                    }
                    break;
                case 10:
                    if (days == 31)
                    {
                        days == 1;
                        ++months;
                    }
                    else
                    {
                        ++days;
                    }
                    break;
                case 11:
                    if (days == 30)
                    {
                        days == 1;
                        ++months;
                    }
                    else
                    {
                        ++days;
                    }
                    break;
                case 12:
                    if (days == 31)
                    {
                        days == 1;
                        ++months;
                    }
                    else
                    {
                        ++days;
                    }
                    break;
                
            }
        }
    }

    return result;

}


int main() {
    int result = problem19();
    std::cout << result << "\n";
}
