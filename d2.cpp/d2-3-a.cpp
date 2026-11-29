#include <iostream>
using namespace std;
 int main(){
 	int a;
 	cout<<"请输入一个不多于5位的正整数："<<endl;
	 cin>>a;
	 if(a>=10000) 
	 {cout<<"它是一个五位数"<<endl;}
	 else{if(a>=1000)
	 {cout<<"它是一个四位数"<<endl;} 
	 else{if(a>=100)
	 {cout<<"它是一个三位数"<<endl;}
	 else{if(a>=10)
	 {cout<<"它是一个两位数"<<endl;}
	 else{if(a>=0)
	 {cout<<"它是一个一位数"<<endl;}
	 }
	 }
	 }
	 } 
	return 0;
}
