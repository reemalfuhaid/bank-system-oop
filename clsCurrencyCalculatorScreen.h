#pragma once
#include <iostream>
#include "clsScreen.h"
#include "clsCurrency.h"
#include "clsInputValidate.h"

class clsCurrencyCalculatorScreen : protected clsScreen
{
  
private:

	static clsCurrency _GetCurrency(string Message)
	{
		string CurrencyCode = "";
		cout << Message;
		cin >> CurrencyCode;

		while (!clsCurrency::IsCurrencyExist(CurrencyCode))
		{
			cout << "\nCurrency is Not Found, Choose Another\n";
			CurrencyCode = clsInputValidate::ReadString();
		}

		clsCurrency Currency = clsCurrency::FindByCode(CurrencyCode);

		return Currency;
	}

	static float _ReadAMount()
	{
		float Amount = 0;
		cout << "\nEnter Amount: ";
		cin >> Amount;
		return Amount;
	}

	static void _PrintCurrencyCard(clsCurrency Currency, string Title = "Currency Card:")
	{
		cout << "\n" << Title << "\n";
		cout << "_________________________________\n";
		cout << "\nCountry      : " << Currency.Country();
		cout << "\nCode         : " << Currency.CurrencyCode();
		cout << "\nName         : " << Currency.CurrencyName();
		cout << "\nRate(1$) =   : " << Currency.Rate();
		cout << "\n_________________________________\n\n";
	}

	static void _PrintCalculationsResult(float Amount, clsCurrency Currency1, clsCurrency Currency2)
	{
		float AmountINUSD = 0;
		float AmountInCurrnecy2 = 0;
		_PrintCurrencyCard(Currency1, "Convert From: ");

		AmountINUSD = Currency1.ConvertToUSD(Amount);

		cout << Amount << " " << Currency1.CurrencyCode() 
			<< " = " << AmountINUSD << " USD\n";

		if (Currency2.CurrencyCode() == "USD")
		{
			return;
		}

		cout << "\nConverting From USD To: \n";

		_PrintCurrencyCard(Currency2, "To:");
		AmountInCurrnecy2 = Currency1.ConvertToOtherCurrency(Amount, Currency2);


		cout << Amount << " " << Currency1.CurrencyCode()
			<< " = " << AmountInCurrnecy2 << " " << Currency2.CurrencyCode() << "\n";




	}


public:

	static void ShowCurrencyCalculatorScreen()
	{
		float Amount = 0;
		char Answer = 'Y';

		while (Answer == 'Y' || Answer == 'y')
		{
			system("cls");
			
			clsCurrency CurrencyFrom = _GetCurrency("\nPlease Enter Currency 1 Code: ");

			clsCurrency CurrencyTo= _GetCurrency("\nPlease Enter Currency 2 Code: ");

			Amount = _ReadAMount();

			_PrintCalculationsResult(Amount, CurrencyFrom, CurrencyTo);

			cout << "\n\nDo you want to preform another calculation? (Y/N)?";
			cin >> Answer;
		}

	}

};

