#include <iostream>
#include <thread>
using namespace std;
void a() {
    cout << "Yo!" << endl;
    this_thread::sleep_for(chrono::seconds(2));
    cout << "Yo!" << endl;
}

int main() {
    cout << "Hello Wooorld!" << endl;
    thread t(a);
    t.join();

    cout << "Press Enter to exit...";
    cin.get();

    return 0;
}

