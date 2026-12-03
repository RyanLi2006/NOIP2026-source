#include<bits/stdc++.h>

using namespace std;
inline int read(){
	int x=0;
	int f=1;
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
const int mod=1e9+7;
const int N=6000;
/*
0 0
1 l!=r
2 l->r
3 l<-r
*/
int n;
int p;
int a[N];
int g[N];
void add(int &x,int y){
	x+=y;
	if(x>=mod)x-=mod;
	return;
}
int ksm(int a,int b){
	int ret=1;
	while(b){
		if(b&1)(ret*=a)%=mod;
		(a*=a)%=mod;
		b>>=1;
	}
	return ret;
}
void solve(){
	n=read();
	p=read();
	for(int i=1;i<=n;i++)a[i]=read();
	g[1]=1;
	g[0]=1;
	for(int i=2;i<=n;i++){
		for(int j=1;j<=i-1;j++){
			add(g[i],g[j-1]*g[i-j-1]%mod);
		}
	}
	cout<<g[n]<<"\n";
	return;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c=read();
	int T=read();
	while(T--)solve();
	return 0;
}

