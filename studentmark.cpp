
#include<iostream>
#include<string>
using namespace std;

int main()
{
    string name;
    int rollno;
    int marks[5];

    cout<<"ENter student name :";
    cin>>name;

    cout<<"ENter student roll number :";
    cin>>rollno;

    cout<<"\nenter marks of 5 subjects\n";

    for(int i=0;i<5;i++)
    {
        cout<<"subject "<<i+1<<":";
        cin>>marks[i];
    }

    cout<<"student details :\n";

    cout<<"\nstudent name :"<<name<<endl;

    cout<<"\nstudent roll number :"<<rollno<<endl;

    cout<<"\nmarks of 5 subjects :\n";

    for(int i=0;i<5;i++)
    {
        cout<<"subject "<<i+1<<": "<<marks[i]<<endl;
    }

    return 0;
}
