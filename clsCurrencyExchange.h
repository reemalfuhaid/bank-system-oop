#pragma once
#include <iostream>
#include "clsScreen.h"
#include <iomanip>
#include "clsInputValidate.h"
#include "clsListCurrenciesScreen.h"
#include "clsFindCurrencyScreen.h"
#include "clsUpdateCurrencyRateScreen.h"
#include "clsCurrencyCalculatorScreen.h"

class clsCurrencyExchange : protected clsScreen
{
private:

    enum enCurrenciesExchangeOptions 
    {
        eListCurrencies = 1, eFindCurrencies = 2, eUpdateRate = 3, eCurrencyCalculator = 4, eMainMenu = 5
    };

    static short _ReadCurrencyExchangeOption()
    {
        cout << setw(37) << left << "" << "Choose what do you want to do? [1 to 5]? ";
        short Choice = clsInputValidate::ReadShortNumberBetween(1, 5, "Enter Number between 1 to 5? ");
        return Choice;
    }

    static void _GoBackToCurrenciesExchangeMenu()
    {
        cout << "\nPress Any Key To Go Back To Currencies Exchange Menu...";
        system("pause>0");
        CurrencyExchangeMenu();
    }

    static void _ShowListCurrenciesScreen()
    {
        clsListCurrenciesScreen::ShowCurrenciesList();
    }

    static void _ShowFindCurrenciesScreen()
    {
        clsFindCurrencyScreen::ShowFindCurrencyScreen();
    }

    static void _ShowUpdateRateScreen()
    {
        clsUpdateCurrencyRateScreen::UpdateCurrencyRateScreen();
    }

    static void _ShowCurrencyCalculatorScreen()
    {
        clsCurrencyCalculatorScreen::ShowCurrencyCalculatorScreen();
    }

    static void _PreformCurrencyExchangeOption(short Option)
    {
        switch (Option)
        {
        case enCurrenciesExchangeOptions::eListCurrencies:
        {
            system("cls");
            _ShowListCurrenciesScreen();
            _GoBackToCurrenciesExchangeMenu();
            break;
        }

        case enCurrenciesExchangeOptions::eFindCurrencies:
        {
            system("cls");
            _ShowFindCurrenciesScreen();
            _GoBackToCurrenciesExchangeMenu();
            break;
        }

        case enCurrenciesExchangeOptions::eUpdateRate:
        {
            system("cls");
            _ShowUpdateRateScreen();
            _GoBackToCurrenciesExchangeMenu();
            break;
        }

        case enCurrenciesExchangeOptions::eCurrencyCalculator:
        {
            system("cls");
            _ShowCurrencyCalculatorScreen();
            _GoBackToCurrenciesExchangeMenu();
            break;
        }

        case enCurrenciesExchangeOptions::eMainMenu:
        {

        }

            
        }
    }





public:
	static void CurrencyExchangeMenu()
	{
        system("cls");
        _DrawScreenHeader(" Currency Exchange Main Screen");

        cout << setw(37) << left << "" << "===========================================\n";
        cout << setw(37) << left << "" << "\t\t Currency Exchange Menu\n";
        cout << setw(37) << left << "" << "===========================================\n";
        cout << setw(37) << left << "" << "\t[1] List Currencies.\n";
        cout << setw(37) << left << "" << "\t[2] Find Currencies.\n";
        cout << setw(37) << left << "" << "\t[3] Update Rate.\n";
        cout << setw(37) << left << "" << "\t[4] Currency Calculator.\n";
        cout << setw(37) << left << "" << "\t[5] Main Menu.\n";
        cout << setw(37) << left << "" << "===========================================\n";

        _PreformCurrencyExchangeOption((enCurrenciesExchangeOptions)_ReadCurrencyExchangeOption());

	}

};


