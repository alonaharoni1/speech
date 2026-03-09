# include <iostream>
# include <fstream>

class OStream {
public:
	virtual void write(const char* str) {}
};

class FileStream : public OStream {
public:
	void write(const char* str) override {
		std::ofstream out_file("some_file.txt");
		if (!out_file.is_open()) {
			std::cerr << "Error opening the file!" << std::endl;
		}
		out_file << str << std::endl;
		out_file.close();
	}
};

class COutStream : public OStream {
public:
	void write(const char* str) override {
		std::cout << str << std::endl;
	}
};

int main() { // Example usage of the classes
	COutStream cout_stream;
	FileStream file_stream;
	OStream* stream = &cout_stream;
	stream->write("Hello World to output!");
	stream = &file_stream;
	stream->write("Hello World to file!");
	return 0;
}