#include <iostream>
using namespace std;
int a[5][5];
int max(int [][5],int n,int m)

int min(int a[][5],int n){
	int b=0;
	int c=0;
	for(int i=0;i<5;i++){
		for(int j=0;j<5;j++){
		if(a[c][b]>a[j][i])
		{b=i;
		c=j;}
		}
	
	}
	return (b,c);
}
int main(){
	
	return 0;
}
