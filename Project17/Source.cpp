#include <iostream>
#include <vector>
#include <string>
using namespace std;



int main()
{
	srand(time(0));

	vector<int>vec{ 1, 2, 3, 4, 5 };

	for (auto ptr = vec.begin(); ptr != vec.end(); ptr++)
	{
		cout << *ptr << "\t";
	}
	cout << endl;
	vec.push_back(100);
	vec.push_back(50);
	vec.push_back(60);
	vec.push_back(70);
	vec.push_back(80);
	vec.push_back(90);
	for (auto ptr = vec.begin(); ptr != vec.end(); ptr++)
	{
		cout << *ptr << "\t";
	}
	cout << endl;
	vec.insert(vec.begin(), 200);
	vec.insert(vec.begin(), 300);
	vec.insert(vec.begin(), 400);
	vec.insert(vec.begin(), 500);
	vec.insert(vec.begin(), 600);
	for (auto ptr = vec.begin(); ptr != vec.end(); ptr++)
	{
		cout << *ptr << "\t";
	}
	cout << endl;

};