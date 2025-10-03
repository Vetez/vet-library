#include <string>

class BookData
{
struct book
{
	std::string book_title;
	std::string book_author;
	int register_date;
	int expire_date;
};

public:
	void register_book();
};