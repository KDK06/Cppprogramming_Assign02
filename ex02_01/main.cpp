#include <iostream>
using namespace std;

class Statistic {
private:
    int* arr = NULL;
    int size = 0;
public:
    Statistic(int n);
    ~Statistic();
    void inputAll();
    int sum();
    double avg();
    int max();
    //Statistic의 코드를 채워넣으시오 

};

Statistic::Statistic(int n) {
    if (n > 0)
        arr = new int[n]; this->size = n;
}

Statistic::~Statistic() {
    delete[] arr;
}


void Statistic::inputAll() {
    if (arr == NULL) { 
        cout << "배열이 없습니다"<< endl; 
    return; 
    }

    for (int i = 0 ; i < size ; i++) {
        cout << "[" << i <<"] 정수: ";
        cin >> arr[i];
    }
}

int Statistic::sum() {
    if (arr == NULL) return 0;
    int sum = 0;
    for (int i = 0;i < this->size;i++)
        sum += arr[i];
    return sum;
}

double Statistic::avg() {
    if (!arr || size == 0)return 0.0;
    long long sum = 0;
    for (int i = 0;i < size;i++) sum += arr[i];
    return (double)(sum) / size;
}

int Statistic::max() {
    if (!arr || size == 0) {
        cout << "데이터 없음" << endl;
        return 0;
    }
    int max = 0;
    for (int i = 0;i < size;i++) {
        if (arr[i] > arr[max]) max = i;
    }
    return arr[max];
}

int main() {
    int n;
    cout << "자료 개수 n? ";
    cin >> n;

    Statistic st(n);

    while (1) {
        int cmd;
        cout << "\n메뉴) 1입력 2결과출력 0종료 > ";
        cin >> cmd;

        if (cmd == 0) {
            cout << "종료합니다.\n";
            break;
        }
        else if (cmd == 1) st.inputAll();
        else if (cmd == 2) {
            cout << "합계: " << st.sum() << endl;
            cout << "평균: " << st.avg() << endl;
            cout << "최댓값: " << st.max() << endl;
        }
        else cout << "잘못된 메뉴입니다.\n";
    }

    return 0;
}