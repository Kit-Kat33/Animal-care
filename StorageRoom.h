#ifndef STORAGE_ROOM_H

#define  STORAGE_ROOM_H


#include <string>
#include <vector>
#include <fstream>

class StorageRoom
{


private:

	std::vector<std::vector<std::string>> _storageBox;

public:

	std::vector<std::string> getStoragebox(const std::string& filename)const;


};

#endif
