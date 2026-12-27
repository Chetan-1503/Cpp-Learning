#include <iostream>
using namespace std;

class weight {
public:
    float w1, w2;

    void info() {
        cout << "Enter your weight in kg and gram = ";
        cin >> w1 >> w2;
    }

    void show() {
        cout << "The weight difference  is " << w1 << " kg and " << w2 << " grams" << endl;
    }

    weight operator-(weight &v) {
        weight temp;
        temp.w1 = w1 - v.w1;
        temp.w2 = w2 - v.w2;
        return temp;
    }
};

int main() {
    weight w1, w2, w3;
    w1.info();
    w2.info();
    w3 = w1 - w2;
    w3.show();
    return 0;
}
