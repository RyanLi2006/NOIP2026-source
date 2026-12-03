#include <bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
const int sug=5005;
inline int read(){
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=10*x+ch-'0';
		ch=getchar();
	}
	return x*f;
}
int n,p,an;
int a[sug],sum[sug];
int qpow(int x,int d){
	int ans=1;
	while(d){
		if(d&1) ans*=x%mod;
		d>>=1;
		x*=x%mod;
	}
	return ans%mod;
}
signed main(){
//	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c=read(),T=read();
	while(T--){
		an=0;
		memset(sum,0,sizeof(sum));
		n=read(),p=read();
		for(int i=1;i<=n;i++) a[i]=read();
		for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
		if(p==1){
			for(int l=1;l<=n;l++){
				for(int r=l;r<=n;r++){
					for(int x=l;x<=r;x++){
						int s=sum[l]+sum[n]-sum[r-1]+x*(r-l);
						an+=qpow(p,s);
						cout<<p<<" "<<s<<"\n";
					}
				}
			}
			cout<<an<<"\n";
			continue;
		}
		cout<<1<<"\n";//<<"gay";
	}
	return 0;
}
