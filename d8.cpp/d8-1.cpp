#include <iostream>
using namespace std;
struct stu{
	string name;
	int s[3];
	int total;
	float avg;
}; 
int read(stu stus[]){
	int n;
	cin>>n;
	for(int i=0;i<n;i++){
		cin>>stus[i].name>>stus[i].s[0]>>stus[i].s[1]>>stus[i].s[2];
		stus[i].total=stus[i].s[0]+stus[i].s[1]+stus[i].s[2];
		stus[i].avg=stus[i].total/3.0;
	}
	return n;
}
void printstus(stu stus[],int n){
	for(int i=0;i<n;i++){
		cout<<stus[i].name<<" "<<stus[i].s[0]<<" "<<stus[i].s[1]<<" "<<stus[i].s[2]<<endl;
	}
}
void px(stu stus[],int n){
	for(int i=0;i<n-1;i++){
		for(int j=0;j<n-1-i;j++){
			if(stus[j].avg<stus[j+1].avg)
			{stu t=stus[j];
			stus[j]=stus[j+1];
			stus[j+1]=t;}
		}
	}
}
int main(){
	int n;
	stu S[100];
	n=read(S);
	px(S,n);
	printstus(S,n);
	return 0;
}
