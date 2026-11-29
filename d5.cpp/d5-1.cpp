#include <iostream>
using namespace std;
//判断素数 
bool sushu(int n){
	if(n<4) return 1;
	for(int i=2;i*i<=n;i++){
		if(n%i==0) return 0;
	}
	return 1;
}
//判断回文数 
bool huiwen(int n){
	int k=0,m=0;
	m=n;
	while(n){
		k=k*10+n%10;
		n/=10;
	}
	return (m==k);
}
int main(){
	int n=0,a;
	cin>>a;
//规定输入的数范围在11到1000之间 
	if(a<11||a>1000){
		cout<<"数据不合法，请重新输入！"<<endl; 
		return 0;
	}
//判断既是素数又是回文数的i输出，并将几个数的n也输出 
	for(int i=11;i<=a;i++){
		if(sushu(i)&&huiwen(i)){
			n++;
			cout<<i<<endl;
		}
	}
	cout<<"n="<<n<<endl;
	return 0;
} 
