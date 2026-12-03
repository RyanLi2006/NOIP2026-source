#include <bits/stdc++.h>
using namespace std;
const double L=0.95;
double start;
int c,t;
long long a,b,sum;
bool is(){
	double now=clock()*1.0/CLOCKS_PER_SEC; 
	return now-start>L;
	}
bool find(int s){
    for(int i=2;i<=s/2;i++)
	     if(s%i==0)return 0;
	return 1;
	}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	start=clock()*1.0/CLOCKS_PER_SEC;
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		cin>>a>>b;
		if(b>a)swap(a,b); 
		if(a%b==0){cout<<a<<endl;continue;}
		long long cha=a-b;
			if(cha==1){sum=a*b;cout<<sum<<endl;continue;}
			long long x,ji,ji1;
			if(b>cha){
				ji=b;ji1=a;
				x=b%cha;
				b+=x;a+=x;
				long long d=a/cha+1,e=b/cha+1;
				long long j=b/cha;
				if(ji==cha*j){sum=min(ji1*ji,ji1*j);cout<<sum<<endl;continue;}
				else {sum=min(cha*d*e,ji*ji1);cout<<sum<<endl;continue;}
			}
			if(b<cha){
				if(find(cha)){x=cha-b;sum=a+x;cout<<sum<<endl;continue;}
				long long j=2;
				x=cha-b;
				while(b<cha/j){j++;}
				if(b>cha/j)j--;
				while(cha%j!=0){j--;}
				if(j==1||b==cha/j){sum=min(a+x,a*b);cout<<sum<<endl;continue;}
				else {x=cha/j-b;sum=min(a+x,a*b);cout<<sum<<endl;continue;}
				}
		}
	return 0;
	}
