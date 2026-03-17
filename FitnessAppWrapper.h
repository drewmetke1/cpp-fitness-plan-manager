#ifndef FITNESSAPPWRAPPER_H
#define FITNESSAPPWRAPPER_H

#include "DietPlan.h"
#include "ExercisePlan.h"
#include <fstream>

using std::ifstream;
using std::ofstream;

class FitnessAppWrapper
{
public:
    void runApp();
    int displayMenu();

private:
    DietPlan dietPlans[7];
    ExercisePlan exercisePlans[7];

    ifstream dietIn;
    ifstream exerciseIn;
    ofstream dietOut;
    ofstream exerciseOut;

    // loading
    void loadDailyPlan(ifstream& fileStream, DietPlan& plan);
    void loadDailyPlan(ifstream& fileStream, ExercisePlan& plan);

    void loadWeeklyPlan(ifstream& fileStream, DietPlan weeklyPlan[]);
    void loadWeeklyPlan(ifstream& fileStream, ExercisePlan weeklyPlan[]);

    // displaying
    void displayDailyPlan(DietPlan& plan);
    void displayDailyPlan(ExercisePlan& plan);

    void displayWeeklyPlan(DietPlan weeklyPlan[]);
    void displayWeeklyPlan(ExercisePlan weeklyPlan[]);

    // storing
    void storeDailyPlan(ofstream& fileStream, DietPlan& plan);
    void storeDailyPlan(ofstream& fileStream, ExercisePlan& plan);

    void storeWeeklyPlan(ofstream& fileStream, DietPlan weeklyPlan[]);
    void storeWeeklyPlan(ofstream& fileStream, ExercisePlan weeklyPlan[]);
};

#endif