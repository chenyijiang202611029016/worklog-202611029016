#include <iostream>
using namespace std;
bool zx(int x){
	for(int i=2;i*i<=x;i++)
		if(x%i==0) return 0;
		return 1; 
}
int main(){
	int n,a;
	while (1){
		cin>>n;
		if(n==0) break;
		for (a=n/2;a>=1;a--)
			if(zx(a)&&zx(n-a)) break;
			cout<<a<<" "<<n-a<<endl;
	} 
	return 0;
}
