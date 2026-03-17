#ifndef EXERCISEPLAN_H
#define EXERCISEPLAN_H

#include <iostream>
#include <fstream>
#include <string>

using std::string;
using std::ostream;
using std::ifstream;

class ExercisePlan
{
public:

	//constructor
	ExercisePlan(int steps = 0, string name = "", string date = "");

	//copy constructor
	ExercisePlan(const ExercisePlan& copy);

	//destructor
	~ExercisePlan();

	//getters
	int getGoalSteps() const;
	string getPlanName() const;
	string getDate() const;

	//setters
	void setGoalSteps(int steps);
	void setPlanName(string name);
	void setDate(string date);

	void editGoal();

private:
	int mGoalSteps;
	string mPlanName;
	string mDate;
};

//overload
ostream& operator<<(ostream& os, const ExercisePlan& plan);
ifstream& operator>>(ifstream& input, ExercisePlan& plan);

#endif