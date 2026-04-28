#include <iostream> //Commit 2
using namespace std;

class LayangLayang {
private:
    float d1, d2, sisi;

public:
    void input() {
        cout << "=== Input Layang-Layang ===" << endl;
        cout << "Diagonal 1: "; cin >> d1;
        cout << "Diagonal 2: "; cin >> d2;
        cout << "Sisi      : "; cin >> sisi;
    }

    float luas() {
        return (d1 * d2) / 2;
    }

    float keliling() {
        return 2 * (sisi + sisi);
    }

    void output() {
        cout << "Luas Layang-Layang    : " << luas() << endl;
        cout << "Keliling Layang-Layang: " << keliling() << endl;
    }

    friend void kelilingBelahKetupat(LayangLayang &l);
};

class BelahKetupat {
private:
    float d1, d2, sisi;

public:
    void input() {
        cout << "=== Input Belah Ketupat ===" << endl;
        cout << "Diagonal 1: "; cin >> d1;
        cout << "Diagonal 2: "; cin >> d2;
        cout << "Sisi      : "; cin >> sisi;
    }

    float luas() {
        return (d1 * d2) / 2;
    }

    float keliling() {
        return 4 * sisi;
    }

    void output() {
        cout << "Luas Belah Ketupat    : " << luas() << endl;
        cout << "Keliling Belah Ketupat: " << keliling() << endl;
    }
};

// Friend function dari LayangLayang
void kelilingBelahKetupat(LayangLayang &l) {
    cout << "Keliling via friend: " << 2 * (l.sisi + l.sisi) << endl;
}

int main() {
    LayangLayang ll;
    BelahKetupat bk;

    ll.input();
    ll.output();

    bk.input();
    bk.output();

    kelilingBelahKetupat(ll);

    return 0;
}