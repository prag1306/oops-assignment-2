/* Write a program where two different class objects share data using a friend
function. For example, a class Student and a class Sports share marks and
scores. Explain why the friend function was needed instead of a member function. */
#include <iostream>
using namespace std;

// Forward declaration
class Sports;

class Student {
private:
    int marks;  // private data member

public:
    void setMarks(int m) {
        marks = m;
    }

    // Declare the friend function
    friend void totalPerformance(Student s, Sports sp);
};

class Sports {
private:
    int score;  // private data member

public:
    void setScore(int s) {
        score = s;
    }

    // Declare the same friend function
    friend void totalPerformance(Student s, Sports sp);
};

// Friend function definition
void totalPerformance(Student s, Sports sp) {
    int total = s.marks + sp.score;  // Accessing private data of both classes
    cout << "Marks from academics: " << s.marks << endl;
    cout << "Score from sports: " << sp.score << endl;
    cout << "Overall performance (Total): " << total << endl;
}

int main() {
    Student st;
    Sports sp;

    st.setMarks(85);
    sp.setScore(15);

    totalPerformance(st, sp); // Friend function called

    return 0;
}
