#include <iostream>
using namespace std;
class  student{
public:
string name ;
int rollno;
int marks[5] ;
int grade;
void getdata(){
    cout<<"enter the name of student "<<name<<endl;
    cin>>name;
    cout<<"rollno of the student is "<<rollno<<endl;
    cin>>rollno;
  
    for(int i=0; i<5; i++){
        cout<<"the student get marks"<<marks<<endl;
        cout<<"subject"<<i+1<<":";
        cin>>marks[i];
    }
cout<<endl;
    cout<<"enter the grade of the student "<<grade<<endl;
    cin>>grade;
}
void display(){
    cout<<"the name of the student is "<<name<<endl;
    cout<<"the roll no of the student is "<<rollno<<endl;
  
    for(int i=0; i<5; i++){
        cout<<"the marks of the student is "<<marks<<endl;
        cout<<marks[i]<<"";
    }
    cout<<endl;
    cout<<"the grade of the student is "<<grade<<endl;
}
};
// void search(display){

// }


int main(){
student stud;
stud.getdata();
stud.display();
    return 0;
}
