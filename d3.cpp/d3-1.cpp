#include <iostream>
using namespace std;
int main(){
	int i,j,n,k=1;
	for(i=2;i<101;i++){
		for(j=2;j*j<=i;j++)
		if(i%j==0)break;
		if(j*j>i){
			cout<<i<<" ";
			if(k++%5==0)cout<<endl;
		}
	}
	return 0;
}
