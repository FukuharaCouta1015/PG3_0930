#include <iostream>
#include <thread>

using namespace std;

void PrintThread(uint32_t num)
{
    cout << "thread" << num << endl;
}

int main()
{

    // マルチスレッドではある
    thread t1(PrintThread, 1);
    t1.join(); // スレッドt1開始＆終了待ち

    thread t2(PrintThread, 2);
    t2.join(); // スレッドt2開始＆終了待ち

    thread t3(PrintThread, 3);
    t3.join(); // スレッドt3開始＆終了待ち

    return 0;
}
