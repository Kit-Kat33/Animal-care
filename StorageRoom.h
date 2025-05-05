#ifndef STORAGE_ROOM_H

#define  STORAGE_ROOM_H


#include <string>
#include <vector>
#include <fstream>

class StorageRoom
{


private:

	
	std::vector<std::string> _storageLine;
	std::vector<std::vector<std::string>> _storageBox;

public:

	void getStoragebox(const std::string& filename)const;

};

#endif
