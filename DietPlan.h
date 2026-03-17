#ifndef DIETPLAN_H
#define DIETPLAN_H

#include <iostream>
#include <fstream>
#include <string>

using std::string;
using std::ostream;
using std::ifstream;

class DietPlan
{
public:

	// constructor
	DietPlan(int calories = 0, string name = "", string date = "");

	//copy constructor
	DietPlan(const DietPlan& copy);

	// destructor
	~DietPlan();

	//getter
	int getGoalCalories() const;
	string getPlanName() const;
	string getDate() const;

	//setters
	void setGoalCalories(int calories);
	void setPlanName(string name);
	void setDate(string date);


	void editGoal();

private:

	int mGoalCalories;
	string mPlanName;
	string mDate;

};

//overload (looked up help for these)
ostream& operator<<(ostream& os, const DietPlan& plan);
ifstream& operator>>(ifstream& input, DietPlan& plan);

#endif