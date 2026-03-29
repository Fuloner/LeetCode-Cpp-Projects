#include <iostream>
using namespace std;

class CPU
{
public:
    int rank;
    double frequency;
    int voltage;
    CPU(int rank, double frequency, int voltage)
    {
        this->rank = rank;
        this->frequency = frequency;
        this->voltage = voltage;
        cout << "create a CPU!" << endl;
    }
    CPU(const CPU& C)
    {
        this->rank = C.rank;
        this->frequency = C.frequency;
        this->voltage = C.voltage;
        cout << "create a CPU by copy!" << endl;
    }
    ~CPU()
    {
        cout << "desturct a CPU!" << endl;
    }
    void showinfo()
    {
        cout << "cpu parameter:" << endl;
        cout << "rank:" << rank << endl;
        cout << "frequency:" << frequency << endl;
        cout << "voltage:" << voltage << endl;
    }
};

class RAM
{
public:
    int volumn;
    RAM(int volumn)
    {
        this->volumn = volumn;
        cout << "create a RAM!" << endl;
    }
    RAM(const RAM& R)
    {
        this->volumn = R.volumn;
        cout << "create a RAM by copy!" << endl;
    }
    ~RAM()
    {
        cout << "desturct a RAM!" << endl;
    }
    void showinfo()
    {
        cout << "ram parameter:" << endl;
        cout << "volumn:" << volumn << " GB" << endl;
    }
};

class CDROM
{
public:
    int speed;
    CDROM(int speed)
    {
        this->speed = speed;
        cout << "create a CDROM!" << endl;
    }
    CDROM(const CDROM& C)
    {
        this->speed = C.speed;
        cout << "create a CDROM by copy!" << endl;
    }
    ~CDROM()
    {
        cout << "desturct a CDROM!" << endl;
    }
    void showinfo()
    {
        cout << "cdrom parameter:" << endl;
        cout << "speed:" << speed << endl;
    }
};

class COMPUTER
{
    CPU cpu;
    RAM ram;
    CDROM cdrom;
public:
    COMPUTER() : cpu(1,2,100), ram(1), cdrom(16)
    {
        cout << "no para to create a COMPUTER!" << endl;
    }
    COMPUTER(int rank, double frequency, int voltage, int volumn, int speed) : cpu(rank, frequency, voltage), ram(volumn), cdrom(speed)
    {
        cout << "create a COMPUTER with para!" << endl;
    }
    COMPUTER(const COMPUTER& C) : cpu(C.cpu), ram(C.ram), cdrom(C.cdrom)
    {
        cout << "create a COMPUTER by copy!" << endl;
    }
    ~COMPUTER()
    {
        cout << "destruct a COMPUTER!" << endl;
    }
    void showinfo()
    {
        cpu.showinfo();
        ram.showinfo();
        cdrom.showinfo();
    }
};

int main()
{
    COMPUTER cpt1(6, 4.0, 200, 60, 32);  //测试带参数构造
    cout << "cpt1's parameter:" << endl;
    cpt1.showinfo();
    cout << "------------------------------" << endl;
    COMPUTER cpt2; //测试不带参数构造
    cout << "cpt2's parameter:" << endl;
    cpt2.showinfo();
    cout << "------------------------------" << endl;
    COMPUTER cpt3(cpt1); //测试复制构造
    cout << "cpt3's parameter:" << endl;
    cpt3.showinfo();
    cout << "------------------------------" << endl;
}

