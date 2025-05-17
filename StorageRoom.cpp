#include "StorageRoom.h"

using namespace std;


vector<string> StorageRoom::getStoragebox(const std::string& filename)const {


	ifstream file;
	string line;
	string text;
	string limit = ",";

	size_t start = 0;
	size_t limitFinder = 0;
	bool limitIsFound = false;

	vector<string> storageLine;

	file.open(filename);

	while (file) {

		getline(file, text);
		do {
			while (limitFinder < text.size() && limitIsFound != true) {

				if (text.find(limit))
					limitIsFound = true;
				else
					limitFinder++;

				if (limitFinder == text.size()) {
					throw logic_error("no limit fond.");
				}
			}

			limitFinder = text.find(limit);
			storageLine.push_back(text.substr(start, limitFinder - start));
			limitFinder++;
			start = limitFinder;

		} while (limitFinder < text.size());

	}

	file.close();
	return storageLine;
}
