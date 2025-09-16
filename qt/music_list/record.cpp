#include <fstream>
#include <iostream>
#include <ostream>
#include <record.h>
#include <string>
#include <vector>
#include <sstream>

Record::Record(std::string artist, std::string album, unsigned int song_number, unsigned int year, unsigned int download_number): 
	artist(artist),
	album(album),
	song_number(song_number),
	year(year),
	download_number(download_number)
{}

void Record::Print(){
	std::cout<<artist<<std::endl<<album<<std::endl<<song_number<<std::endl<<year<<std::endl<<download_number<<std::endl;
}

void RecordHolder::ReadFromFile(std::string file_path){
	std::vector<Record> new_records;

	std::ifstream file(file_path);
	std::string line;

	int counter = 1;

	std::string artist;
	std::string album;
	int song_number;
	int year;
	int download_number;

	// Json better
	while(std::getline(file, line)){
		if(counter%6 == 1){
			artist = line;
		}
		if(counter%6 == 2){
			album = line;
		}
		if(counter%6 == 3){
			song_number = std::stoi(line);
		}
		if(counter%6 == 4){
			year = std::stoi(line);
		}
		if(counter%6 == 5){
			download_number = std::stoi(line);

			new_records.push_back(Record(artist, album, song_number, year, download_number));
		}

		counter += 1;
	}

	this->records = new_records;
}

void RecordHolder::ReadFromString(std::string value){
    std::vector<Record> new_records;

    std::stringstream str_stream(value);
    std::string line;

    int counter = 1;

    std::string artist;
    std::string album;
    int song_number;
    int year;
    int download_number;

    // Json better
    while(std::getline(str_stream, line)){
        if(counter%6 == 1){
            artist = line;
        }
        if(counter%6 == 2){
            album = line;
        }
        if(counter%6 == 3){
            song_number = std::stoi(line);
        }
        if(counter%6 == 4){
            year = std::stoi(line);
        }
        if(counter%6 == 5){
            download_number = std::stoi(line);

            new_records.push_back(Record(artist, album, song_number, year, download_number));
        }

        counter += 1;
    }

    this->records = new_records;
}

RecordHolder::RecordHolder(){
}

void RecordHolder::PrintRecords(){
	for (int i=0; i<records.size(); i++){
		records[i].Print();
		std::cout<<std::endl;
	}
}
