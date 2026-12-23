/*Даден е списък от символни низове. Да се напише 
програма, която  намира броя на низовете със зададена
дължина и създава нов списък, съдържащ само низовете
с дължина, по-малка от зададената.*/

#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main()
{
	int n;
	cout << "How many strings you will write? ";
	cin >> n;

	vector<string>words(n);
	for (auto& word : words)
	{
		
		cout << "Word: ";
		cin >> word;
	}
	size_t target_length;
	cout << "Write a target len: ";
	cin >> target_length;
	
	int same_count_words = 0;
	vector<string> exact_length_words;
	vector<string> shorter_words;

	for (const auto& word : words)
	{
		if (word.length() == target_length)
		{
			same_count_words++;
			exact_length_words.push_back(word);
		}
		if (word.length() < target_length)
		{
			shorter_words.push_back(word);
		}
	}
	
	cout << "Count of strings with length " << target_length << ": " << same_count_words << "\n";
	for (const auto& word : exact_length_words)
	{
		cout << " - " << word << "\n";
	}
	
	cout << "Strings with length less than " << target_length << ":\n";
	if (shorter_words.empty())
	{
		cout << "No such words\n";
	}
	else
	{
		for (const auto& word : shorter_words)
		{
			cout << word << "\n";
		}
	}
	return 0;
}
