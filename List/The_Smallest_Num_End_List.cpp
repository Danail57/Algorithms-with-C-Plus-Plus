/*Даден е списък, чиито елементи са цели числа. Да се напише
програма,  която намира най-малкото число и го 
поставя в края на списъка.*/

#include <iostream>
#include <vector>

using namespace std;

class NumberList {
private:
	vector<int> numbers;

public:
	NumberList(const vector<int>& nums) : numbers(nums) {}

	void move_min_to_back()
	{
		if (numbers.empty())
		{
			cout << "List should not be empty." << endl;
			return;
		}

		int min_value = numbers[0];
		int min_index = 0;
		int current_index = 0;

		for (int value : numbers)
		{
			if (value < min_value)
			{
				min_value = value;
				min_index = current_index;
			}
			current_index++;
		}

		if (min_index < static_cast<int>(numbers.size()) - 1)
		{
			numbers.erase(numbers.begin() + min_index);
			numbers.push_back(min_value);
		}
	}

	void print() const
	{
		for (int value : numbers)
		{
			cout << value << " ";
		}
		cout << endl;
	}
};

int main()
{
	int n;
	cout << "Number of elements: ";
	cin >> n;

	if (n <= 0)
	{
		cout << "Invalid number of elements." << endl;
		return 1;
	}

	vector<int> values(n);

	cout << "Write " << n << " numbers: " << endl;
	for (auto& x : values)
	{
		cin >> x;
	}

	NumberList list(values);
	list.move_min_to_back();
	list.print();

	return 0;
}
