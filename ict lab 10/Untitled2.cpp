#include <iostream>
using namespace std;

class Book {
private:
    string title;
    float price;

public:
    void setTitle(string t) {
        title = t;
    }
    void setPrice(float p) {
        price = p;
    }
    string getTitle() {
        return title;
    }
    float getPrice() {
        return price;
    }
};

int main() {
    Book b;

    b.setTitle("C++ Programming");
    b.setPrice(1200);

    cout << "Book Title: " << b.getTitle() << endl;
    cout << "Updated Price: " << b.getPrice() << endl;

    return 0;
}

