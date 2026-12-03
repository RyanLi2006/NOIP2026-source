#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b;
int read(){
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-')f=-1;
		ch=getchar(); 
	}
	while(ch>='0'&&ch<='9'){
		x=(x<<3)+(x<<1)+(ch^48);
		ch=getchar();
	}
	return x*f;
}
int lcm(int a,int b){
	int g=__gcd(a,b);
	return a/g*b;
}
void sol1(int a,int b){
	int mn=lcm(a,b),al=a,ar=b;
	if(a>b)swap(a,b);
	for(int i=1;i<=b-a;i++){
		int now=lcm(a+i,b+i);
		if(now<mn){
			mn=now;
			al=a+i,ar=b+i;
		}
		
	}
	cout<<mn<<'\n';
}
void sol2(int a,int b){
	if(a>b)swap(a,b);
	int m=b-a;
	int mn=lcm(a,b),al=a,ar=b;
	int i=1;
	while(i*m<=a)i++;
	cout<<i*(i+1)*m<<'\n';
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read();t=read();
	while(t--){
		a=read();b=read();
		if(c>=1&&c<=9||c>=13&&c<=15||c==0){
			sol1(a,b);continue;
		}
		if(c>=10&&c<=12){
			cout<<a*b<<'\n';continue;
		}
		if(c>=16&&c<=18){
			sol2(a,b);continue;
		}
	}
	return 0;
} 
