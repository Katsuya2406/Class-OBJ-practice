#include <iostream>
 
using namespace std;
 
class Person{

protected:

    string name;

    int age;

    char gender;


public: 

    Person (string n, int a, char g){

        name = n;

        age = a;

        gender = g;

    }

    virtual void displayInfo(){

        cout << "Name: " << name << endl;

        cout << "Age: " << age << endl;

        cout << "Gender: " << gender << endl;

    }

};
 
class Student:public Person{

    private:

    double grade;

    static int count;

    public:

    Student (string n, int a, char g, double gr):Person(n,a,g){

        grade = gr;

    }

    void displayInfo()override{

        count++; 

        cout << "Student No. " << count << endl;

        Person::displayInfo();

        cout << "Grade: " << grade << endl;

        cout << "===================================" << endl;

    }

};

int Student::count = 0;
 
 
class Teacher:public Person{

    private:

    double salary;

    public:

    Teacher (string n, int a, char g, double sl):Person(n,a,g){

        salary = sl;

    }

    void displayInfo()override{

        cout << "Teacher Details: " << endl;

        Person::displayInfo();

        cout << "Salary: " << salary << endl;

        cout << "===================================" << endl;

    }

};
 
int main()

{

   Student A("Payad", 19, 'M', 99.99);

   A.displayInfo();

   Student B("Cruz", 100, 'M', 98.99);

   B.displayInfo();

   Teacher C("Jeff", 29, 'M', 1989.99);

   C.displayInfo();
 
    return 0;

}
 