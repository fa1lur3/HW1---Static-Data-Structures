#include "myArray.h"
#include <iostream>
using namespace std;
class myStack: public myArray{
	int *top=0,*ceil=0;
	
	public:
	myStack(int len):myArray(len){
		top=getFirst()-1;
		ceil=top+len;
	}
	void push(int data){
		if(top<ceil){
			top++;
			*top=data;
		}
		else
			cout<<"stack is full\n";
	}
	int peek(){
		return *top;
	}
	int pop(){
		if (top>=getFirst()){
			int temp=*top;
			top--;
			return temp;
		}
		else{
			cout<<"stack underflow\n";
			return -1;
		}
	}
};