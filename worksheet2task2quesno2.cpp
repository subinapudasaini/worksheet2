#include <iostream>
#include <string>

using namespace std;

class Product {
protected:
    int product_code;

public:
    Product(int code) : product_code(code) {}

    void show() const {
        cout << "Product Code: " << product_code << endl;
    }
};

class Book : public Product {
private:
    string book_title;

public:
    Book(int code, const string& title) : Product(code), book_title(title) {}

    void show() const {
        cout << "Product Code: " << product_code << endl;
        cout << "Book Title: " << book_title << endl;
    }
};

void f(const Product* obj1, const Product* obj2) {
    obj1->show();
    obj2->show();
}

int main() {
    Product prod(1);
    Book book(2, "The Great Gatsby");

    prod.show();
    cout << endl;
    book.show();
    cout << endl;

    f(&prod, &book);

    return 0;
}
