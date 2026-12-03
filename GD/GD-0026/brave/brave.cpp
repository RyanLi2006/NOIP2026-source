#include<bits/stdc++.h>
#define ll long long
#define fr(i,a,b) for(int i=a;i<=b;i++)
#define rf(i,a,b) for(int i=a;i>=b;i--)
using namespace std;
char Begin;
ll read(){
	ll num=0,f=1;
	char ch;ch=getchar();
	while((ch<48||ch>57)&&ch!='-')ch=getchar();
	if(ch=='-')ch=getchar(),f=-1;
	while(ch>47&&ch<58){
		num=(num<<1)+(num<<3)+(ch^48);
		ch=getchar();
	}return num*f;
}
const int N=5e5+15;
int n,m;
ll a[N],b[N],s[N];
int f[N][35],g[N][35];
int ask(ll x){
	int l=1,r=n;
	while(l<=r){
		int mid=(l+r)>>1;
		if(b[mid]<=x)l=mid+1;
		else r=mid-1;
	}return l-1;
}
int tt;
void solve(){
	tt++;
	n=read(),m=read();
	fr(i,1,n)a[i]=read();
	fr(i,1,n)b[i]=read();
	fr(i,1,n)s[i]=s[i-1]+a[i];
	b[0]=-1e18,b[n+1]=1e18;
	a[0]=a[n+1]=s[n+1]=1e18,s[0]=0;
	fr(i,0,30)f[n][i]=n+1;
	fr(i,0,30)g[0][i]=0;
	rf(i,n-1,0)fr(k,0,30){
		if(a[i+1]>=(1ll<<k))f[i][k]=i+1;
		else f[i][k]=f[i+1][k];
	}
	fr(i,1,n)fr(k,0,30){
		if(a[i]>=(1ll<<k))g[i][k]=i;
		else g[i][k]=g[i-1][k];
	}
	while(m--){
		ll p=read();
		ll u=read(),t=read();
		int x=0,l,r;
		int o=l=r=ask(u);
		while(t>0){
			int uu=l,vv=r;
			while(f[o][x]<=n&&a[f[o][x]]<=s[f[o][x]-1]-s[r]+p)x++;
			if(u+t<b[r])break;
			if(f[o][x]>n){
				if(u+t>=b[n]){p+=s[n]-s[r];break;}
				u+=t;p+=s[ask(u)]-s[r];break;
			}
			if(u+t<b[f[o][x]]){u+=t;p+=s[ask(u)]-s[r];break;}
			p+=s[f[o][x]-1]-s[r],t-=b[f[o][x]]-u,u=b[f[o][x]],r=f[o][x]-1;
			while(g[o][x]&&a[g[o][x]]<=s[l]-s[g[o][x]]+p)x++;
			if(u-t>b[l])break;
			if(!g[o][x]){
				if(u-t<=b[1]){p+=s[l];break;}
				u-=t;
				int id=ask(u);
				p+=s[l]-s[ask(u)];
				if(b[id]==u)p+=a[id];
				break;
			}
			if(u-t>b[g[o][x]]){
				u-=t;
				int id=ask(u);
				p+=s[l]-s[ask(u)];
				if(b[id]==u)p+=a[id];
				break;
			}
			p+=s[l]-s[g[o][x]],t-=u-b[g[o][x]],u=b[g[o][x]],l=g[o][x];
			if(uu==l&&vv==r)break;
		}
		printf("%lld",p);
		if(m)putchar(32);
	}puts("");
}
char End;
int main(){
	cerr<<(&End-&Begin)/1024/1024<<endl;
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ll id=read(),Q=read();
	while(Q--)solve();
}