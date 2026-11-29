#include <iostream> 
using namespace std;
int main(){
	int a,b,c,d;
	cout<<"请输入一个不多于5位的正整数："<<endl;
	cin>>a;
	b=a,c=0;
	while(b){
		d=b%10;
		c=c*10+d;
		b=b/10;
	}
	cout<<c<<endl;
	return 0;
	}
