#include<bits/stdc++.h>
#define ll long long
#define fr(i,a,b) for(int i=a;i<=b;i++)
#define rf(i,a,b) for(int i=a;i>=b;i--)
using namespace std;
char Begin;
ll read(){
	ll num=0;
	char ch;ch=getchar();
	while(ch<48||ch>57)ch=getchar();
	while(ch>47&&ch<58){
		num=(num<<1)+(num<<3)+(ch^48);
		ch=getchar();
	}return num;
}
const int N=5005;
const int mod=1e9+7;
int fac[N],ifac[N],inv[N];
void Add(int&x,int y){x+=y;x-=(x<mod?0:mod);}
void Sub(int&x,int y){x-=y;x+=(x<0?mod:0);}
int n,m,id,a[N],ans;
namespace Subtask1{
	int p[10],s[10];
	bool chk(int K){
		fr(i,1,n){
			if(K>>i&1)continue;
			if(!p[i])return 0;
			if(i>p[i]&&s[i]-s[p[i]-1])return 0;
			if(i<p[i]&&s[p[i]]-s[i-1])return 0;
			fr(k,i+1,p[i])if(p[k]<=i)return 0;
			fr(k,p[i]+1,i)if(p[k]>=i)return 0;
		}
		return 1;
	}
	void check(int V){
		int P=0;
		fr(i,1,n)if(p[i]==a[i])P|=1<<i;
		for(int K=P;;K=(K-1)&P){
			s[0]=1;
			fr(i,1,n)s[i]=K>>i&1;
			fr(i,1,n)s[i]+=s[i-1];
			if(chk(K))
				return Add(ans,V);
			if(!K)break;
		}
	}
	void dg(int x,int V){
		if(x==0)return check(V);
		fr(i,0,n){
			p[x]=i;
			dg(x-1,V);
			V=1ll*V*m%mod;
		}
	}
	void work(){
		dg(n,1);
		printf("%d\n",ans);
	}
}
void work(){
	n=read(),m=read(),ans=0;
	fr(i,1,n)a[i]=read();
	return Subtask1::work();
}
char End;
int main(){
	cerr<<(&End-&Begin)/1024/1024<<endl;
	inv[0]=inv[1]=fac[0]=fac[1]=ifac[0]=ifac[1]=1;
	fr(i,2,5000){
		inv[i]=1ll*(mod-mod/i)*inv[mod%i]%mod;
		fac[i]=1ll*fac[i]*i%mod;
		ifac[i]=1ll*ifac[i-1]*inv[i]%mod;
	}
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	id=read();int T=read();
	while(T--)work();
}