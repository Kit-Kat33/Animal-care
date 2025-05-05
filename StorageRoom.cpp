#include "StorageRoom.h"
 
using namespace std;


void StorageRoom::getStoragebox(const std::string& filename)const {

	ifstream file;
	string line;
	string text;
	string limit = ",";

	size_t start = 0;
	size_t limitFinde = 0;

	

	file.open(filename);
	
	if (file){


		getline(file, text);

			if (text.find(limit)) {


			}
		
	}


}
