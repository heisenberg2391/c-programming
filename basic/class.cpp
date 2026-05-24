#include <iostream>   // For input/output
#include <string>     // For using string data type
using namespace std;

/*
===============================
        WHAT IS A CLASS?
===============================
A class is a blueprint or template for creating objects.
It contains:
1) DATA   -> variables (called data members)
2) BEHAVIOR -> functions (called member functions)
*/

// -----------------------------
// Defining a CLASS
// -----------------------------
class Student
{
private:  
    // PRIVATE means: Only accessible inside the class
    int rollNumber;
    float marks;

public:
    // PUBLIC means: Accessible from anywhere in the program
    string name;

    /*
    ===============================
        CONSTRUCTOR
    ===============================
    A constructor is a special function:
    - Same name as the class
    - Runs automatically when object is created
    - Used to initialize data
    */

    Student()   // Default Constructor
    {
        rollNumber = 0;
        marks = 0.0;
        name = "Not Set";
    }

    // ==============================
    // PARAMETERIZED CONSTRUCTOR
    // ==============================
    Student(int r, float m, string n)
    {
        rollNumber = r;
        marks = m;
        name = n;
    }

    // ==============================
    // SETTER FUNCTIONS (mutators)
    // ==============================
    void setRollNumber(int r)
    {
        rollNumber = r;
    }

    void setMarks(float m)
    {
        marks = m;
    }

    // ==============================
    // GETTER FUNCTIONS (accessors)
    // ==============================
    int getRollNumber()
    {
        return rollNumber;
    }

    float getMarks()
    {
        return marks;
    }

    // ==============================
    // NORMAL MEMBER FUNCTION
    // ==============================
    void display()
    {
        cout << "\nStudent Details:\n";
        cout << "Name: " << name << endl;
        cout << "Roll Number: " << rollNumber << endl;
        cout << "Marks: " << marks << endl;
    }
};

// -----------------------------
// MAIN FUNCTION
// -----------------------------
int main()
{
    /*
    ===============================
        OBJECT CREATION
    ===============================
    Object = real instance of a class
    */

    Student s1;   // Object created using default constructor

    // Setting values using setters
    s1.setRollNumber(101);
    s1.setMarks(88.5);
    s1.name = "Prince";

    // Display object data
    s1.display();

    /*
    =======================================
    Creating Object using Parameterized Constructor
    =======================================
    */
    Student s2(102, 92.3, "Raj");

    s2.display();

    /*
    =======================================
    Accessing Private Data using Getters
    =======================================
    */
    cout << "\nMarks of s2 using getter: " << s2.getMarks() << endl;

    /*
    =======================================
    ARRAY OF OBJECTS
    =======================================
    */
    Student classRoom[2];

    classRoom[0].setRollNumber(201);
    classRoom[0].setMarks(75);
    classRoom[0].name = "Aman";

    classRoom[1].setRollNumber(202);
    classRoom[1].setMarks(85);
    classRoom[1].name = "Rohit";

    cout << "\n--- Classroom Students ---";
    classRoom[0].display();
    classRoom[1].display();

    /*
    =======================================
    DYNAMIC OBJECT (using pointer)
    =======================================
    */
    Student* s3 = new Student(301, 90, "Dynamic Student");
    s3->display();   // Arrow operator used with pointer

    delete s3; // Free allocated memory

    /*
    ===============================
        END OF PROGRAM
    ===============================
    */
    return 0;
}
 