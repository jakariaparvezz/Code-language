#include <iostream>
using namespace std;

#define capacity 7
int stack[capacity];
int top = -1;

void push(int n){
    if (top < capacity -1)
    {
        top = top + 1;
        stack[top] = n;
        cout << "Sucssesfully added item:" << n <<endl;
    }
    else{
        cout <<"Could not insert your data "<< n << " ,The Stack is full.!!\n";
    }  
}

int pop(){

    if(top >=0 ){
    int data = stack[top];
    top = top -1;
    return data;
    } else{
        cout << "Stack is Empty.!!";
    }
}

void peek(){
    if (top >= 0)
    {
        cout << "Top of the Stack :" << stack[top] << endl;
    }
    cout << "Stack is Empty.!!";
}

int main(){

    for (int i = 0; i < 10; i++)
    {
        int d;
        cin >> d;
        push(d);
        pop();
    }
    
     peek();

    return 0;
}