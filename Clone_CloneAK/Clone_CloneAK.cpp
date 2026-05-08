#include <iostream>
#include <string>
#include <ctime>
#include<vector>
class Person
{
private:
    std::string m_name;
    double m_height;
    int m_age;
    int m_cloneDepth;

    void deform()
    {
        std::vector<std::string> Name_List ={"Adrein","Alex","Aiden","Maya"
        , "Greg","Lame","Trolled","Err0r","WEEEndow","-_-"};


        int roll_which = rand() % 100;
        if (roll_which <= 25) {
            m_name = Name_List[rand() % 10];
        }
        else if (roll_which <= 50) {
            m_height *= rand() % 10;
        }
        else if (roll_which <= 90) {
            m_age += rand() % 10;
        }
        else {
            std::reverse(m_name.begin(), m_name.end());
        }
    }

    void applyCloneError()
    {
        int corruptChance = m_cloneDepth * 10;

        if (corruptChance > 100)
            corruptChance = 100;

        int roll = rand() % 100;

        if (roll < corruptChance)
        {
            deform();
        }
    }

public:
    Person(const std::string& name, double height, int age)
        : m_name(name), m_height(height), m_age(age), m_cloneDepth(0)
    {
    }

    Person(const Person& other)
        : m_name(other.m_name),
        m_height(other.m_height),
        m_age(other.m_age),
        m_cloneDepth(other.m_cloneDepth + 1)
    {
        applyCloneError();
    }

    Person& operator=(const Person& other)
    {
        if (this == &other)
            return *this;

        m_name = other.m_name;
        m_height = other.m_height;
        m_age = other.m_age;
        m_cloneDepth = other.m_cloneDepth + 1;

        applyCloneError();

        return *this;
    }

    void print() const
    {
        std::cout << "Name: " << m_name
            << ", Height: " << m_height
            << ", Age: " << m_age
            << ", Clone Depth: " << m_cloneDepth
            << '\n';
    }
};

int main()
{
    srand(time(nullptr));

    Person original("Alice", 170.0, 25);
    original.print();

    Person clone1 = original;
    clone1.print();

    Person clone2 = clone1;
    clone2.print();

    Person clone3 = clone2;
    clone3.print();

    Person clone4 = clone3;
    clone4.print();

    Person clone5 = clone4;
    clone5.print();

    Person clone6 = clone5;
    clone6.print();




    //fun test
    Person clone7 = clone6;
    clone7.print();

    Person clone8 = clone7;
    clone8.print();

    Person clone9 = clone8;
    clone9.print();

    Person clone10 = clone9;
    clone10.print();

    Person clone11 = clone10;
    clone11.print();
   
}