#include<bits/stdc++.h>
#define int unsigned long long
#define debug cerr<<"!!!!!!!!!!!!!!!!!\n"
using namespace std;
int read(){
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch<='9'&&ch>='0'){
		x=x*10+ch-'0';
		ch=getchar();
	}
	return x*f;
}
int c,T;
int gcd(int x,int y){
	while(y!=0){
		int t=x%y;
		x=y,y=t;
	}
	return x;
}
int lcm(int x,int y){
	return x*y/gcd(x,y);
}
void sol(){
	int a=read(),b=read();
	int ans=lcm(a,b);
	if(a>b) swap(a,b);
	int t=b-a;
	if(a==b){
		cout<<a<<'\n';
		return;
	}
	for(int g=1;g*g<=t;g++){
		if(t%g!=0) continue;
		int x=g-(a%g);
		ans=min(ans,(a+x)*(b+x)/g);
		int gg=t/g;
		if(gg==g) continue;
		x=gg-(a%gg);
		ans=min(ans,(a+x)*(b+x)/gg);
	}
	cout<<ans<<'\n';
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read(),T=read();
	while(T--){
		sol();
	}
	return 0;
}
