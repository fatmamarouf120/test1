#include <iostream>
using namespace std;
class person
{
private:
    string name;
    int age;
public:
    person(string n,int a)
    {
        name = n;
        age=a;
    }
  void get()
  {
        cout << "name : " << name << endl;
        cout << "age : " << age << endl;
    }
};
class student : public person
{
private:
    int id;
    int grade;
public:
    student(string n,int a, int i,int g) : person(n,a)
    {
        id = i;
        grade=g;
    }
    void get()
    {
    person::get();
        cout << "id = " << id << endl;
        cout << "grade = " << grade << endl;
    }
};
int main()
{
    
    student ob1("fatma", 20,29039390,99);
   ob1.get();
    return 0;
}