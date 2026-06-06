#pragma once

#include <iostream>
#include "clsScreen.h"
#include "clsUser.h"
#include <iomanip>
#include "clsMainScreen.h"
#include "Global.h"
#include <fstream>


class clsLoginScreen :protected clsScreen
{

private:

    static  bool _Login()
    {
        bool LoginFailed = false;

        signed short LoginFailsCount = 0;

        string Username, Password;
        do
        {
      
          

            if (LoginFailed)
            {
                LoginFailsCount++;
                cout << "\nInvalid Username/Password!\n\n";
                cout << "You have " << (3 - LoginFailsCount) << " Trail(s) left\n\n";
            }

            if (LoginFailsCount == 3)
            {
                cout << "\nYou are locked after 3 failed trials..\n";
                return false;
            }

            cout << "Enter Username? ";
            cin >> Username;

            cout << "Enter Password? ";
            cin >> Password;

            CurrentUser = clsUser::Find(Username, Password);

            LoginFailed = CurrentUser.IsEmpty();

        } while (LoginFailed);

        CurrentUser.RegisterLogIn();
        clsMainScreen::ShowMainMenue();
        
        return true;

    }


public:


    static bool ShowLoginScreen()
    {
        system("cls");
        _DrawScreenHeader("\t  Login Screen");
        return _Login();
       

    }

};

