#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b,g[100],x,p;
void dfs(int t,int m,int kk){
	if(m>=kk){
		x=min(x,m);
		return ;
	}
	if(t>p)return ;
	dfs(t+1,m,kk);
	dfs(t+1,g[t]*m,kk);
}
int f(int a,int b){
	int h=abs(a-b),i=2,l=h;
	if(h<a && h<b)h=ceil(min(a,b)*1.0/h)*h;
	p=0,x=1e9;
	g[++p]=1;
	while(h!=1 && i*i<=l){
		while(h%i==0)g[++p]=i,h/=i;
		i++;
	}
	if(h!=1)g[++p]=h;
	dfs(1,1,min(a,b));
	return min(x*(x+abs(a-b))/__gcd(x,x+abs(a-b)),a*b/__gcd(a,b));
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		int h=abs(a-b);
		cout<<f(a,b)<<endl;
	}
	return 0;
} 
