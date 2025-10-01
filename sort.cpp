#include <iostream> 
#include <string>
#include <vector>
#include "sort.h"

using namespace std;

namespace sorting {
        // functor (sorting by length of word)
        bool SortByLength::operator()(const string& a, const string& b) const {
			return a.size() < b.size();
	}

        bool sortDescending(int a, int b) {
		return a > b;
	}

}
