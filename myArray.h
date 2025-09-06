#ifndef MYARRAY_H
#define MYARRAY_H
#include <cstdlib>
class myArray{
	int *first=0;
	
	public:
	int* getFirst(){
		return first;
	}
	myArray(int len){
		first=(int*)malloc(sizeof(int)*len);
	}
	int& operator[](int i){
		return *(first+i);
	}
	~myArray(){
		free(first);
	}
};
#endif