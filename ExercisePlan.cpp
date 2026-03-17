#include "ExercisePlan.h"

using std::cout;
using std::cin;
using std::endl;
using std::getline;

ExercisePlan::ExercisePlan(int steps, string name, string date)
{
    mGoalSteps = steps;
    mPlanName = name;
    mDate = date;
}

ExercisePlan::ExercisePlan(const ExercisePlan& copy)
{
    mGoalSteps = copy.mGoalSteps;
    mPlanName = copy.mPlanName;
    mDate = copy.mDate;
}

ExercisePlan::~ExercisePlan()
{
}

int ExercisePlan::getGoalSteps() const
{
    return mGoalSteps;
}

string ExercisePlan::getPlanName() const
{
    return mPlanName;
}

string ExercisePlan::getDate() const
{
    return mDate;
}

void ExercisePlan::setGoalSteps(int steps)
{
    mGoalSteps = steps;
}

void ExercisePlan::setPlanName(string name)
{
    mPlanName = name;
}

void ExercisePlan::setDate(string date)
{
    mDate = date;
}

void ExercisePlan::editGoal()
{
    int newGoal;

    cout << "Enter new step goal!" << endl;
    cin >> newGoal;

    mGoalSteps = newGoal;

    cout << "Updated exercise plan!" << endl;
    cout << *this << endl;
}

ostream& operator<<(ostream& os, const ExercisePlan& plan)
{
    os << plan.getPlanName() << endl;
    os << plan.getGoalSteps() << endl;
    os << plan.getDate() << endl;
    os << endl;

    return os;
}

ifstream& operator>>(ifstream& input, ExercisePlan& plan)
{
    string name = "";
    int steps = 0;
    string date = "";
    string blankLine = "";

    getline(input, name);

    if(!(input >> steps)) return input;

    input.ignore(100, '\n');
    getline(input, date);
    getline(input, blankLine);

    plan.setPlanName(name);
    plan.setGoalSteps(steps);
    plan.setDate(date);

    return input;
}