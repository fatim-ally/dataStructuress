#include <cstddef>
#include <iostream>
using namespace std;
//studentList and courseList assignment 
struct Student{
    int serial_num;
    Student* next;
};
struct Course{
    int course_num;
    Course* nextCourse;
    Student* head;
};
Course* head = nullptr;

void insertCourse(int course_num){
    Course* newCourse = new Course;
    newCourse->course_num = course_num;
    newCourse->head = nullptr;
    newCourse->nextCourse = head;
    head = newCourse;
}
void deleteCourse(int course_num){
    Course* cur = head;
    Course* prev = nullptr;
    while(cur!=nullptr && cur->course_num!=course_num){
        prev = cur;
        cur=cur->nextCourse;
    }
    if(cur==nullptr){
        cout<<"Course not found";
        return;
    }
    Student* st = cur->head;
    while(st!=nullptr){
       Student* temp = st;
       st = st->next;
       delete temp;
    }
    if(prev=nullptr){
        head = cur->nextCourse;
    }
    else{
        prev->nextCourse = cur->nextCourse;
    }
    delete cur;
    cout<< "Course deleted" << endl;
}
void searchCourse(int cNo){
    Course* temp = head;
    while(temp != nullptr){
        if(temp->course_num == cNo){
            cout<<"Course Found!";
            return;
        }
        temp = temp->nextCourse;
    }
    cout<<"Course couldnt be found" << endl;
}