#include <iostream>
#include <vector>
#include <string>
#include <limits>
using namespace std;

template<typename T>
class Stack {
private:
    vector<T> data;
public:
    void push(const T& v) {
        data.push_back(v);
    }
    bool pop() {
        if (data.empty()) return false;
        data.pop_back();
        return true;
    }
    bool empty() const {
        return data.empty();
    }
    const T& top() const {
        return data.back();
    }
    void print() const {
        if (data.empty()) {
            cout << "Stack is empty\n";
            return;
        }
        for (const auto& s : data) cout << s << "\n";
    }
    T longest() const {
        if (data.empty()) return T();
        T best = data[0];
        for (const auto& s : data)
            if (s.size() > best.size()) best = s;
        return best;
    }
};

string read_string(int maxLen) {
    string s;
    while (true) {
        getline(cin, s);
        if (!s.empty() && s.size() <= maxLen) return s;
        cout << "Enter string (1-" << maxLen << " chars): ";
    }
}

int read_int(int a, int b) {
    int x;
    while (!(cin >> x) || x < a || x > b) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Enter [" << a << "-" << b << "]: ";
    }
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    return x;
}

int main() {
    Stack<string> st;
    while (true) {
        cout << "\n1 push\n2 pop\n3 show\n4 longest\n0 exit\n";
        int c = read_int(0, 4);

        switch (c) {
        case 0: return 0;
        case 1: {
            cout << "Enter string (max 30 chars): ";
            string s = read_string(30);
            st.push(s);
            break;
        }
        case 2:
            cout << (st.pop() ? "Popped\n" : "Stack empty\n");
            break;
        case 3:
            st.print();
            break;
        case 4:
            cout << "Longest: " << st.longest() << "\n";
            break;
        }
    }
}