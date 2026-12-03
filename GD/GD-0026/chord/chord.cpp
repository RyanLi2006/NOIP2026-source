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
const int N=2e6+15;
int p[N],cnt;
int s[N],len;
bool bz[N];
ll n,m,d,ans;
void dg(int x,ll X){
	if(x==0){
		ll p=(X-n%X)%X;
		ll a=n+p,b=m+p;
		ll S=a/__gcd(a,b)*b;
		if(ans>S)ans=S;
		return;
	}
	dg(x-1,X);
	while(d/X%s[x]==0)
		X*=s[x],dg(x-1,X);
}
void work(){
	n=read(),m=read(),ans=n*m;
	if(n>m)n^=m^=n^=m;
	if(n==m){printf("%lld\n",n);return;}
	d=m-n,len=0;
	for(int i=1;p[i]*p[i]<=d;i++){
		if(d%p[i])continue;
		s[++len]=p[i];
		while(d%p[i]==0)d/=p[i];
	}if(d>1)s[++len]=d;
	d=m-n;dg(len,1);
	printf("%lld\n",ans);
}
char End;
int main(){
	cerr<<(&End-&Begin)/1024/1024<<endl;
	fr(i,2,2e6){
		if(!bz[i])p[++cnt]=i;
		for(int j=1;j<=cnt&&p[j]*i<=2e6;j++){
			bz[p[j]*i]=1;
			if(i%p[j]==0)break;
		}
	}
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ll id=read(),Q=read();
	while(Q--)work();
}