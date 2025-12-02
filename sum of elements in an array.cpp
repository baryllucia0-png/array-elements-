#include <iostream>
using namespace std;
int sumArrayElements(int arr[], int size){
	int sum=0;
	for(int i=0; i< size; i++){
		sum += arr[i];
	}
	return sum;
}
int main(){
	int array[]={1,2,3,4,5};
	int size = sizeof(array) / sizeof(array[0]);
	
	int sum=sumArrayElements(array,size);
	cout<<"sum of array elements: "<<sum<<endl;
	
	return 0;
}
