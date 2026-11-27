#include <iostream>
using namespace std;


class Stack{
     private:
        int sizeArray;
        int top;
        int * items; 
     public:   


    Stack()
    {
        this->sizeArray=5;
        this->top=-1;
        this->items=new int[sizeArray];
    }

    void push(int data){
        if(top >= sizeArray -1){//5
        cout<<"Stack is FUll"<< endl;
        return ; //Early Exit
        }
        top++; 
        items[top]=data;
    }
    int pop(){

      if(top == -1){
        return 0;
        }

        int x =items[top];
        items[top]=0;
        top--;
        return x;
    }
    void display(void){
        for(int i=top; i>=0; i--){
            cout<<items[i]<<endl;
        }
    }
    int gettop(){
        return top;
    }
    ~Stack()
    {
        delete [] items;
        items=nullptr;
        //dtor
    }
};

int factorial(int n){
    Stack s1;

    int current = n;
    for(int i=1;i<=n;i++){
        s1.push(current);
        current--;
    }
    if(n<=1){
            return 1;
    }
    int fact=0;
    while(s1.gettop()!=0){
        fact=s1.pop() * s1.pop();
        s1.push(fact);
    }
    return fact;
}

int main(){
    cout<<factorial(5)<<endl;
}