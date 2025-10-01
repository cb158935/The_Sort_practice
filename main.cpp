#include <iostream>
#include <algorithm>
#include "sort.h"

using namespace std;
using namespace sorting;

int main(){
	cout << "Sort Demo Program\n\n";

	// Sorting intagers
	vector<int> nums {5, 12, 2, 9, 20, 7};

	cout << "Original numbers: ";
	displayVector(nums);

	// defaulkt sort algorithm
	sort(nums.begin(), nums.end());
	cout << "Sorted accending: ";
	displayVector(nums);

	// sort using custom function
	sort(nums.begin(), nums.end(), sortDescending);
	cout << "Sort decending: ";
	displayVector(nums);

	cout << "\n";

	// Sorting Strings
	vector<string> words {"bunny", "wolf", "cat", "fox", "hamster"};

	cout << "Original words: ";
	displayVector(words);

	// sort alphabetical
	sort(words.begin(), words.end());
	cout << "Sorted alphabetically: ";
	displayVector(words);

	// sort by length
	sort(words.begin(), words.end(), SortByLength());
        cout << "Sorted by length: ";
        displayVector(words);

	// reverse alphabetical words using lambda expression
	sort(words.begin(), words.end(),
		[](const string& a, const string& b){
			return a > b;
		}
	);

	cout << "Sorted reverse alphabetically: ";
	displayVector(words);

	cout << "\n";

	// sort vector with pairs (fruits with prices)
	vector<pair<string, double> > pets {
		{"bunny", 849.99},
		{"wolf", 1499.99},
		{"cat", 1199.99},
		{"fox", 1349.99},
		{"hamster", 799.99}
	};

	cout << "Original fruit pairs: ";
	for (auto& p : pets){
		cout << "(" << p.first << ", " << p.second << ") ";
	}
	cout << endl;

	// sort by price (or second value) lambda
	sort(pets.begin(), pets.end(),
		[](auto& priceA, auto& priceB) {
			return priceA.second < priceB.second;
		}
	);

	cout << "Sorted by price: ";
	for (auto& p : pets){
		cout << "(" << p.first << ", " << p.second << ") ";
	}

	cout << endl;
}
