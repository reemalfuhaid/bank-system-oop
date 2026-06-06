#pragma once
#include <iostream>
#include "clsScreen.h"
#include "clsCurrency.h"
#include "clsInputValidate.h"

class clsUpdateCurrencyRateScreen : protected clsScreen
{

private:

	static float _ReadRate()
	{
		float NewRate = 0;
		cout << "\nEnter New Rate: ";

		NewRate = clsInputValidate::ReadFloatNumber();

		return NewRate;

	}

	static void _PrintCurrencyinfo(clsCurrency Currency)
	{
		cout << "\nCurrency Card:";
		cout << "\n___________________";
		cout << "\nCountry             : " << Currency.Country();
		cout << "\nCurrency Code       : " << Currency.CurrencyCode();
		cout << "\nCurrency Name       : " << Currency.CurrencyName();
		cout << "\nRate(1$) =          : " << Currency.Rate();
		cout << "\n___________________\n";
	}

	static void _UpdateRate(clsCurrency Currency)
	{
		float Rate = 0;
		cout << "\nUpdate Currency Rate:";
		cout << "\n------------------------\n";
		cout << "Enter New Rate: ";
		Rate = clsInputValidate::ReadFloatNumber();

		Currency.UpdateRate(Rate);
	}


public:

	static void UpdateCurrencyRateScreen()
	{
		char Answer = 'n';

		string CurrencyCode = "";
		_DrawScreenHeader("\t  Update Currency Rate Screen");

		cout << "\nPlease Enter Currency Code: ";
		CurrencyCode = clsInputValidate::ReadString();

		while (!clsCurrency::IsCurrencyExist(CurrencyCode))

		{
			cout << "Currency Code Not Found, Choose Another One:";
			CurrencyCode = clsInputValidate::ReadString();
		}

		clsCurrency Currency = clsCurrency::FindByCode(CurrencyCode);

		_PrintCurrencyinfo(Currency);

		cout << "Are You Sure You Want To Update Rate of This Currency? Y/N ?";
		cin >> Answer;

		if (Answer == 'y' || Answer == 'Y')
		{
			cout << "\nUpdate Currency Rate:";
			cout << "\n------------------------\n";
			cout << "Enter New Rate: ";
			Currency.UpdateRate(_ReadRate());

			cout << "\nRate Updated Successfully :)";
			_PrintCurrencyinfo(Currency);

		}
		
	}


};

