#include <iostream>
#include <fstream>
#include <cstring>

using namespace std;

const int MAX_BOOKS = 10;
const int MAX_TITLE_LENGTH = 150;

bool checkTitle(const char* fileName, const char* title) {
    ifstream file(fileName, ios::binary);
    if (!file) {
        cout << "Unable to open file " << endl;
        return false;
    }

    char buffer[MAX_TITLE_LENGTH];
    while (file.read(buffer, MAX_TITLE_LENGTH)) {
        if (strcmp(buffer, title) == 0) {
            file.close();
            return true;
        }
    }

    file.close();
    return false;
}


void writeTitles(const char* fileName, const char* titles[], int numTitles) {
    ofstream file(fileName, ios::binary);
    if (!file) {
        cout << "Unable to open file" << endl;
        return;
    }

    for (int i = 0; i < numTitles; ++i) {
        file.write(titles[i], strlen(titles[i]));
        file.write("\0", 1);
    }

    file.close();
}

int main() {
    char titles[MAX_BOOKS][MAX_TITLE_LENGTH];
    char fileName[100];

    cout << "Enter the titles of 10 books:" << endl;
    for (int i = 0; i < MAX_BOOKS; ++i) {
        cout << "Title " << i + 1 << ": ";
        cin.getline(titles[i], MAX_TITLE_LENGTH);
    }

    cout << "Enter the name of the binary file to save the titles: ";
    cin.getline(fileName, 100);

    writeTitles(fileName, (const char**)titles, MAX_BOOKS);

    char searchTitle[MAX_TITLE_LENGTH];
    cout << "Enter a title to search in the file: ";
    cin.getline(searchTitle, MAX_TITLE_LENGTH);

    if (checkTitle(fileName, searchTitle)) {
        cout << "Title found in the file." << endl;
    } else {
        cout << "Title not found in the file." << endl;
    }

    return 0;
}
