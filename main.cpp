#include "myArray.h"
#include "myStack.h"
#include <iostream>
using namespace std;
int main(){
	myArray arr(5);
	for(int i=0;i<5;i++){
		arr[i]=i+1;
	}
	for(int i=0;i<5;i++){
		cout<<arr[i]<<endl;
	}
	cout<<endl;
	myStack sta(3);
	for(int i=0;i<4;i++){
		sta.push(i);
		cout<<sta.peek()<<endl;
	}
	for(int i=0;i<4;i++){
		cout<<sta.pop()<<endl;
	}
	cin.get();
	return 0;
}