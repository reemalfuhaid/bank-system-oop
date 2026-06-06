#pragma once
#include <iostream>
#include "clsScreen.h"
#include "clsCurrency.h"
#include "clsInputValidate.h"
class clsFindCurrencyScreen : protected clsScreen
{
private:

    static void _PrintCurrencyinfo(clsCurrency Currency)
    {
        cout << "\nCurrency Card:";
        cout << "\n___________________";
        cout << "\nCountry        : " << Currency.Country();
        cout << "\nCurrency Code  : " << Currency.CurrencyCode();
        cout << "\nCurrency Name  : " << Currency.CurrencyName();
        cout << "\nRate           : " << Currency.Rate();
        cout << "\n___________________\n";
    }

    static void _ShowResults(clsCurrency Currency)
    {
        if (!Currency.IsEmpty())
        {
            cout << "\nCurrency Found :)\n";
            _PrintCurrencyinfo(Currency);
        }
        else
        {
            cout << "\nCurrency Not Found :(";
        }
    }



public: 

    static void ShowFindCurrencyScreen()
    {

        _DrawScreenHeader("\t  Find Currency Screen");
        short Answer = 1;
        string CurrencyCode = "";
        string CountryCode = "";
       
        cout << "\nFind by [1] Code or [2] Country ?  ";
        cin >> Answer;
 
        if (Answer == 1)
        {
            cout << "Enter Currency Code: ";
            CurrencyCode = clsInputValidate::ReadString();
            clsCurrency Currency = clsCurrency::FindByCountry(CurrencyCode);
            _ShowResults(Currency);

        }
        else
        {
            cout << "Enter Currency Country: ";
            CountryCode = clsInputValidate::ReadString();
            clsCurrency Currency = clsCurrency::FindByCountry(CountryCode);
            _ShowResults(Currency);
        }
        
        
       
      
       

      

    }

};

