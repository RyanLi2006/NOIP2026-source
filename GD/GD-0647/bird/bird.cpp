#include<bits/stdc++.h>
#define int long long
using namespace std;
char buf[1<<20],*p1,*p2;
#define gc() (p1==p2&&(p2=(p1=buf)+fread(buf,1,1<<20,stdin)),p1==p2?EOF:*p1++)
inline int read(){
	int k=0,f=1;char c=gc();
	for(;!isdigit(c);c=gc()) if(c=='-') f=-1;
	for(;isdigit(c);c=gc()) k=k*10+(c^48);
	return k*f;
}
const int N=20,mod=1e9+7;
int n,p,a[N];
int qpow(int a,int x){
	int r=1;
	while(x){
		if(x&1) r=r*a%mod;
		a=a*a%mod;
		x>>=1; 
	}
	return r;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	int c,T;
	c=read(),T=read();
	while(T--){
		n=read(),p=read();
		int s=0;
		for(int i=1;i<=n;i++) a[i]=read(),s+=a[i];
		cout<<qpow(p,s)<<'\n';
	}
	return 0;
}

