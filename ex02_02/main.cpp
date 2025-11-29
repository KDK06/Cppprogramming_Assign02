#include <iostream>
#include <string>
using namespace std;

class Book {
private:
    string title;
    int price;
public:
    Book() { title = " ", price = 0; }

    Book(string t, int p) { title = t; price = p; }

    void set(string t, int p) { this->title = t;this->price = p; }

    string info() { return title + "/" + to_string(price); }

    string getTitle() { return title; }

    int getPrice() { return price; }



    //없는 멤버함수와 생성자를 구현하시오. 

};

class BookManager {
private:
    Book* list;
    int size;
public:
    BookManager(int n) {
        list = NULL; 
        size = 0;
        if (n > 0) {
        list = new Book[n];
        size = n;
        }
    }
    ~BookManager() { delete[] list; }
    void inputAll();
    void printAll();
    void search(string key);

    //없는 멤버함수와 생성자를 구현하시오.
};

void BookManager::inputAll() {
    if (!list) return;
    for (int i = 0;i < size;i++) {
        string ti; int pr;
        cout << "[" << i << "] 제목 가격: ";
        cin >> ti >> pr;
        list[i].set(ti, pr);
    }
}

void BookManager::printAll() {
    if (list == NULL) return;
    Book* p = list;
    for (int i = 0;i < size;i++) {
        cout << i << ")" << p->info() << endl;
        p++;
    }
}

void BookManager::search(string key) {
    if (list == NULL)  return; 
    bool found = false;
    for (int i = 0;i < size;i++) {
        if (list[i].getTitle().find(key) != string::npos) {
            cout << i << ") " << list[i].info() << endl;
            found = true;
        }
    }
    if (!found)cout << "검색 결과 없음" << endl;
}




int main() {
    int n;
    cout << "도서 권수? ";
    cin >> n;

    BookManager bm(n);

    while (1) {
        int cmd;
        cout << "\n메뉴) 1입력 2전체출력 3제목검색 0종료 > ";
        cin >> cmd;

        if (cmd == 0) {
            cout << "종료합니다.\n";
            break;
        }
        else if (cmd == 1) bm.inputAll();
        else if (cmd == 2) bm.printAll();
        else if (cmd == 3) {
            string key;
            cout << "검색어? ";
            cin >> key;
            bm.search(key);
        }
        else cout << "잘못된 메뉴입니다.\n";
    }

    return 0;
}



