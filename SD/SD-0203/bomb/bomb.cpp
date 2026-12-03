#include<bits/stdc++.h>
using namespace std;
const int N=200100;
int n,a[N],b[N],w[N],r[N],q;
vector<int>g[N];
int read(){
	int x=0;
	char c=getchar();
	while(c<'0'||c>'9'){
		c=getchar();
	}
	while(c<='9'&&c>='0'){
		x=x*10+c-'0';
		c=getchar();
	}
	return x;
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,T;
	c=read();T=read();
	while(T--){
		n=read();
		int sum=0;
		for(int i=1;i<=n;i++){
			sum+=a[i];
			a[i]=read();
			b[i]=read();
		}
		for(int i=1;i<=n;i++){
			int u,v;
			u=read();v=read();
			g[u].push_back(v);
			g[v].push_back(u);
		} 
		for(int i=1;i<=q;i++){
			w[i]=read();
			r[i]=read();
		}
		while(q--){
			cout<<sum<<" ";
		}   
	}
	return 0;
}
/*
AFO 2028.11.28 
*/
