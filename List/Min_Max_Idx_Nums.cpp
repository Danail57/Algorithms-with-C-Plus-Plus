/*Даден е списък, чиито елементи са цели числа. 
Да се напише програма, която намира най-малкото 
и най-голямото число в списъка и техните номера.*/

#include <iostream>
#include <vector>
using namespace std;

class Number {
private:
	vector <int> numbers;

public:
	explicit Number(const vector<int>& nums) : numbers(nums)
	{
		if (numbers.empty())
		{
			throw invalid_argument("List should not be empty");
		}
	}

	void print_min_max_num()
	{
		int min_value = numbers[0];
		int min_index = 0;

		int max_value = numbers[0];
		int max_index = 0;

		int current_index = 0;
		for (int value : numbers)
		{
			if (value < min_value)
			{
				min_value = value;
				min_index = current_index;
			}
			if (value > max_value)
			{
				max_value = value;
				max_index = current_index;
			}
			current_index++;
		}
		cout << "The smallest number: " << min_value
			<< " is on index " << min_index << endl;
		cout << "The largest number: " << max_value
			<< " is on index " << max_index << endl;
	}
};

int main()
{
	int n;
	cout << "Number of elements: ";
	cin >> n;
	vector <int> values(n);

	cout << "Write " << n << " numbers: " << endl;
	for (auto& x : values)
	{
		cin >> x;
	}

	Number num(values);
	num.print_min_max_num();
	return 0;
}
