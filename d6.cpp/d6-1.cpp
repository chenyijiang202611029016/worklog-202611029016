#include <iostream>
using namespace std;
int MAX(int a[],int n){
	int b=0;
	for(int i=0;i<n;i++)
	{if(a[b]<a[i])
	{b=i;}
	}
	return b;
}
int MIN(int a[],int n){
	int b=0;
	for(int i=0;i<n;i++){
		if(a[b]>a[i])
		{b=i;}
	}
	return b;
}
int main(){
	int n;
	cout<<"输入数组元素个数n："<<endl;
	cin>>n;
	int A[1000];
	cout<<"输入n个整数"<<endl; 
	for(int i=0;i<n;i++){
		cin>>A[i];
	}
	cout<<"原始的"<<n<<"个数据"<<endl;
	for(int i=0;i<n;i++){
		cout<<A[i]<<" "<<endl;
	}
	cout<<endl;
	int maxfind=MAX(A,n);
	int minfind=MIN(A,n);
	cout<<"最大值在数组当中的位置为："<<maxfind+1<<endl;
	cout<<"最小值在数组当中的位置为："<<minfind+1<<endl;
	cout<<"最大值为："<<A[maxfind]<<endl;
	cout<<"最小值为："<<A[minfind]<<endl;
	return 0;
}
