#include<bits/stdc++.h>
using namespace std;
#define int long long
int a,b;
int gcd(int a,int b){return b?gcd(b,a%b):a;}
int lcm(int a,int b){return b/gcd(a,b)*a;}
int f(int x){return lcm(a+x,b+x);}
int g(int c){
	if(a%c) return f(c-a%c);
	return f(0);
}
void sol(){
	cin>>a>>b; 
	int d=abs(a-b),ans=a*b/gcd(a,b);
	for(int i=1;i*i<=d;i++)
		if(d%i==0) 
			ans=min(ans,min(g(i),g(d/i)));
	cout<<ans<<endl;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t; cin>>c>>t;
	while(t--) sol();
} 
