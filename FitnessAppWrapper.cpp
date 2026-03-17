#include "FitnessAppWrapper.h"
#include <iostream>

using std::cin;
using std::cout;
using std::endl;

int FitnessAppWrapper::displayMenu()
{
	int choice = 0;

	cout << "Main Menu" << endl;
    cout << "1. Load weekly diet plan from file" << endl;
    cout << "2. Load weekly exercise plan from file" << endl;
    cout << "3. Store weekly diet plan to file" << endl;
    cout << "4. Store weekly exercise plan to file" << endl;
    cout << "5. Display weekly diet plan" << endl;
    cout << "6. Display weekly exercise plan" << endl;
    cout << "7. Edit weekly diet plan" << endl;
    cout << "8. Edit weekly exercise plan" << endl;
    cout << "9. Exit" << endl;
    cout << "Enter choice: ";
    cin >> choice; // c in is like scanf!

    return choice;
}

void FitnessAppWrapper::loadDailyPlan(ifstream& fileStream, DietPlan& plan)
{
    fileStream >> plan;
}

void FitnessAppWrapper::loadDailyPlan(ifstream& fileStream, ExercisePlan& plan)
{
    fileStream >> plan;
}

void FitnessAppWrapper::loadWeeklyPlan(ifstream& fileStream, DietPlan weeklyPlan[])
{
    for (int i = 0; i < 7 && fileStream; i++) // 7 diet plans
    {
        loadDailyPlan(fileStream, weeklyPlan[i]);
    }
}

void FitnessAppWrapper::loadWeeklyPlan(ifstream& fileStream, ExercisePlan weeklyPlan[])
{
    for (int i = 0; i < 7 && fileStream; i++) // 7 exercise plans
    {
        loadDailyPlan(fileStream, weeklyPlan[i]);
    }
}

void FitnessAppWrapper::displayDailyPlan(DietPlan& plan)
{
    cout << plan << endl;
}

void FitnessAppWrapper::displayDailyPlan(ExercisePlan& plan)
{
    cout << plan << endl;
}

void FitnessAppWrapper::displayWeeklyPlan(DietPlan weeklyPlan[])
{
    for (int i = 0; i < 7; i++)
    {
        displayDailyPlan(weeklyPlan[i]);
        cout << endl;
    }
}

void FitnessAppWrapper::displayWeeklyPlan(ExercisePlan weeklyPlan[])
{
    for (int i = 0; i < 7; i++)
    {
        displayDailyPlan(weeklyPlan[i]);
        cout << endl;
    }
}

void FitnessAppWrapper::storeDailyPlan(ofstream& fileStream, DietPlan& plan)
{
    fileStream << plan;
}

void FitnessAppWrapper::storeDailyPlan(ofstream& fileStream, ExercisePlan& plan)
{
    fileStream << plan;
}

void FitnessAppWrapper::storeWeeklyPlan(ofstream& fileStream, DietPlan weeklyPlan[])
{
    for (int i = 0; i < 7; i++)
    {
        storeDailyPlan(fileStream, weeklyPlan[i]);
    }
}

void FitnessAppWrapper::storeWeeklyPlan(ofstream& fileStream, ExercisePlan weeklyPlan[])
{
    for (int i = 0; i < 7; i++)
    {
        storeDailyPlan(fileStream, weeklyPlan[i]);
    }
}

void FitnessAppWrapper::runApp()
{
    int choice = 0;

    // load plans at startup so the plans dont get reset
    ifstream dietFile("dietPlans.txt");
    ifstream exerciseFile("exercisePlans.txt");

    if (dietFile.is_open())
    {
        loadWeeklyPlan(dietFile, dietPlans);
        dietFile.close();
    }
    else
    {
        cout << "Could not open dietPlans.txt" << endl;
    }

    if (exerciseFile.is_open())
    {
        loadWeeklyPlan(exerciseFile, exercisePlans);
        exerciseFile.close();
    }
    else
    {
        cout << "Could not open exercisePlans.txt" << endl;
    }


    do
    {
        choice = displayMenu();

        switch (choice)
        {
        case 1:
        {
            ifstream dietFile("dietPlans.txt");
            loadWeeklyPlan(dietFile, dietPlans);
            dietFile.close();
            cout << "Weekly diet plans loaded." << endl;
            break;
        }
        case 2:
        {
            ifstream exerciseFile("exercisePlans.txt");
            loadWeeklyPlan(exerciseFile, exercisePlans);
            exerciseFile.close();
            cout << "Weekly exercise plans loaded." << endl;
            break;
        }
        case 3:
        {
            ofstream dietFile("dietPlans.txt");
            storeWeeklyPlan(dietFile, dietPlans);
            dietFile.close();
            cout << "Weekly diet plans stored." << endl;
            break;
        }
        case 4:
        {
            ofstream exerciseFile("exercisePlans.txt");
            storeWeeklyPlan(exerciseFile, exercisePlans);
            exerciseFile.close();
            cout << "Weekly exercise plans stored." << endl;
            break;
        }
        case 5:
            displayWeeklyPlan(dietPlans);
            break;

        case 6:
            displayWeeklyPlan(exercisePlans);
            break;

        case 7:
        {
            int day = 0;
            cout << "Which diet plan would you like to edit? (1-7): ";
            cin >> day;

            if (day >= 1 && day <= 7)
            {
                displayDailyPlan(dietPlans[day - 1]);
                dietPlans[day - 1].editGoal();
            }
            else
            {
                cout << "Invalid day." << endl;
            }
            break;
        }
        case 8:
        {
            int day = 0;
            cout << "Which exercise plan would you like to edit? (1-7): ";
            cin >> day;

            if (day >= 1 && day <= 7)
            {
                displayDailyPlan(exercisePlans[day - 1]);
                exercisePlans[day - 1].editGoal();
            }
            else
            {
                cout << "Invalid day." << endl;
            }
            break;
        }
        case 9:
        {
            ofstream dietFile("dietPlans.txt");
            ofstream exerciseFile("exercisePlans.txt");

            storeWeeklyPlan(dietFile, dietPlans);
            storeWeeklyPlan(exerciseFile, exercisePlans);

            dietFile.close();
            exerciseFile.close();

            cout << "Plans saved. Exiting application." << endl;
            break;
        }
        default:
            cout << "Invalid choice. Try again." << endl;
        }

    } while (choice != 9);
}