#include <iostream>
using namespace std;
int main(){
	int a;
	int b;
	char c;
	cin>>a;
	cin>>b;
	cin>>c;
	if(c=='+'){
		cout<<a+b<<endl;
	}
	else{
		if(c=='-'){
		cout<<a-b<<endl;
	}
		else{
			if(c=='*'){
				cout<<a*b<<endl;
			}
			else{
				if(c=='/'){
					if(b==0){
						cout<<"Divided by zero!"<<endl;
					}
					else{
					cout<<a/b<<endl;
					}
				}
				else{
					cout<<"Invalid operator! "<<endl;
				}
			}
		}
	} 
	return 0;
}
