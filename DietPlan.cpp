#include "DietPlan.h"

using std::cout;
using std::cin;
using std::endl;
using std::getline;

DietPlan::DietPlan(int calories, string name, string date)
{
	mGoalCalories = calories;
	mPlanName = name;
	mDate = date;
}

DietPlan::DietPlan(const DietPlan& copy)
{
	mGoalCalories = copy.mGoalCalories;
	mPlanName = copy.mPlanName;
	mDate = copy.mDate;
}

DietPlan::~DietPlan()
{ }

int DietPlan::getGoalCalories() const
{
	return mGoalCalories;
}

string DietPlan::getPlanName() const
{
	return mPlanName;
}

string DietPlan::getDate() const
{
	return mDate;
}

void DietPlan::setGoalCalories(int calories)
{
	mGoalCalories = calories;
}

void DietPlan::setPlanName(string name)
{
	mPlanName = name;
}

void DietPlan::setDate(string date)
{
	mDate = date;
}

void DietPlan::editGoal()
{
	int newGoal;

	cout << "Enter new calorie goal!" << endl;
	cin >> newGoal;

	mGoalCalories = newGoal;

	cout << "Updated diet plan!" << endl;
	cout << *this << endl;
}

ostream& operator<<(ostream& os, const DietPlan& plan) // looked up help for the overloading
{
	os << plan.getPlanName() << endl;
	os << plan.getGoalCalories() << endl;
	os << plan.getDate() << endl;
	os << endl;

	return os;
}

ifstream& operator>>(ifstream& input, DietPlan& plan) // looked up help for the overloading
{
	string name = "";
	int calories = 0;
	string date = "";
	string blankLine = "";

	getline(input, name);

	if (!(input >> calories)) return input;

	input.ignore(100, '\n'); //had help with this
	getline(input, date);
	getline(input, blankLine);

	plan.setPlanName(name);
	plan.setGoalCalories(calories);
	plan.setDate(date);

	return input;
}
