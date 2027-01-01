/*Даден е списък, чиито елементи са цели числа. Да се
напише програма,  която намира най-голямото число в
списъка и го поставя в началото на списъка.*/

#include <iostream>
#include <vector>

using namespace std;

class NumberList {
private:
	vector<int> numbers;

public:
	NumberList(const vector<int>& nums) : numbers(nums) {}

	void move_max_to_front()
	{
		if (numbers.empty())
		{
			cout << "List should not be empty." << endl;
			return;
		}

		int max_value = numbers[0];
		int max_index = 0;
		int current_index = 0;

		for (int value : numbers)
		{
			if (value > max_value)
			{
				max_value = value;
				max_index = current_index;
			}
			current_index++;
		}

		if (max_index > 0)
		{
			numbers.erase(numbers.begin() + max_index);
			numbers.insert(numbers.begin(), max_value);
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
	list.move_max_to_front();
	list.print();

	return 0;
}
