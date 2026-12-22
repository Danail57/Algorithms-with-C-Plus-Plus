/*Даден е списък от символни низове. Да се напише
програма, която  намира броя на низовете, 
започващи с дадена буква и създава нов списък, 
съдържащ само тези низове*/

#include <iostream>
#include <string>
#include <vector>
using namespace std;

class WordsArray {
private:
	vector<string>words;

public:
	void input_words()
	{
		int n;
		cout << "How many words you will write: ";
		cin >> n;

		words.clear();
		for (int i = 0; i < n; i++)
		{
			string word;
			cout << "Word " << i + 1 << ": ";
			cin >> word;
			words.push_back(word);
		}
	}

	vector<string> get_started_with(char symbol, int& count)
	{
		vector<string> result;
		count = 0;
		for (int i = 0; i < words.size(); i++)
		{
			if (!words[i].empty() && words[i][0] == symbol)
			{
				result.push_back(words[i]);
				count++;
			}
		}
		return result;
	}
};

int main()
{
	WordsArray array;
	array.input_words();
	char symbol;
	cout << "Write a letter to search: ";
	cin >> symbol;

	int count;
	vector<string> result = array.get_started_with(symbol, count);

	cout << "Number of words: " << count << endl;

	cout << "New list:" << endl;

	for (int i = 0; i < result.size(); i++)
	{
		cout << result[i] << endl;
	}

	return 0;
}
