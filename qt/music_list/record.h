#ifndef RECORD_H
#define RECORD_H

#include <string>
#include <vector>

class Record{
	public: 
		std::string artist;
		std::string album;
		unsigned int song_number;
		unsigned int year;
		unsigned int download_number;

		Record(std::string artist, std::string album, unsigned int song_number, unsigned int year, unsigned int download_number);
		
		void Print();
};

class RecordHolder{
	public:
        RecordHolder();

		std::vector<Record> records;

		void ReadFromFile(std::string path);
        void ReadFromString(std::string value);
		void PrintRecords();
};


#endif
