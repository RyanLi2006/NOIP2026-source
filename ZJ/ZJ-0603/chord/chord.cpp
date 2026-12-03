#include<bits/stdc++.h>
using namespace std;
int gys(int a,int b){
	while(not(a%b==0||b%a==0)){
		if(a>=b)	a=a%b;
		else	b%=a;
	}
	if(a>b)	return b;
	else	return a;
}
void chord(){
	long long a,b;
	cin>>a>>b;
	int f=0;
	if(b>a){
		a=a+b;
		b=a-b;
		a-=b;
	}
	long long mi=a*b/gys(a,b);
	while(b<=a/2+a%2){
		long long x=gys(a,b);
		if(a%b==0){
			cout<<a<<endl;
			f=1;
			break;
		}else if(b>=a/2+a%2&&b<=a-b){
			if(2*(a-b)<mi)	mi=2*(a-b);
			cout<<mi<<endl;
			f=1;
			break;
		}
		if(a*b/x<mi)	mi=a*b/x;
		a++;
		b++;
	}
	if(f==0)	cout<<mi<<endl;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	for(int i=0;i<t;i++)	chord();
	return 0;
}