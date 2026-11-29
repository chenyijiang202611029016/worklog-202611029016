#include <iostream>
using namespace std;
int a[4]; 
int main (){
	for(int i=0;i<4;i++){
		cin>>a[i];
	}
	for(int i=0;i<3;i++){
		for(int j=0;j<3-i;j++){
			if(a[j]>a[j+1]){
				int t=a[j];
				a[j]=a[j+1];
				a[j+1]=t;
			}
		}
	}
	for(int k=0;k<4;k++){
		cout<<a[k]<<" ";
	}
	return 0;
}  
