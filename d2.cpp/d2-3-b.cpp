#include <iostream>
using namespace std;
int arr[5];
int main(){
	int n; 
	cin>>n;
	if(n>99999)
	{return 0;}
	else{
	int cnt=0;
	while(n){
		
		arr[cnt]=n%10;
		n=n/10;
		cnt++;
	}
	for(int i=cnt-1;i>=0;i--){
		cout<<arr[i]<<" ";
	}
}
	return 0;
}

