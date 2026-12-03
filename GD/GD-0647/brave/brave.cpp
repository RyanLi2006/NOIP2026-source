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
inline void write(int x){
	if(x<0){putchar('-');x=-x;}
	if(x>9) write(x/10);
	putchar(x%10+'0');
}
const int N=6e5+5;
int n,q,a[N],x[N],d[N];
bool dead[N];
inline void work(){
	int b,y,r;
	b=read(),y=read(),r=read();
	int val=b,pos=y,dir=1,now=0,on=lower_bound(x+1,x+n+1,y)-x-1;
	int zl=on+1,zr=on-1;
	while(now<=r){
//		cout<<on<<' '<<dir<<' '<<val<<' '<<now<<'\n'; 
		int st=on+dir;
		if(abs(x[st]-pos)+now>r) break;
		now+=abs(x[st]-pos);
		on=st,pos=x[st];
		if(dead[st]) continue;
		if(val>=a[st]){
			if(dir==1) zr=st;
			else zl=st;
			val+=a[st],dead[st]=1;
		}
		else{
			if(dir==1){
				if(a[zl-1]>val) break;
				else{
					if(x[st]-x[zl]+now>r) break;
					else now+=x[st]-x[zl],on=zl;
				}				
			}
			else{
				if(a[zr+1]>val) break;
				else{
					if(x[zr]-x[st]+now>r) break;
					else now+=x[zr]-x[st],on=zr;
				}
			}
			dir=-dir;
		}
	}
	write(val);
	putchar(' ');
}
inline void solve(){
	n=read(),q=read();
	a[0]=2e18,a[n+1]=2e18;
	x[0]=-2e18,x[n+1]=2e18;
	for(int i=1;i<=n;i++) a[i]=read(),dead[i]=0;
	for(int i=1;i<=n;i++) x[i]=read();
	
	while(q--){
		for(int i=1;i<=n;i++) dead[i]=0; 
		work();
	}
	putchar('\n');
}
int sum[N],pre[N];
inline void solve1(){
	n=read(),q=read();
	for(int i=1;i<=n;i++) a[i]=read();
	for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i],pre[i]=max(pre[i-1],a[i]-sum[i-1]);
	for(int i=1;i<=n;i++) x[i]=read();
	while(q--){
		int b=read(),y=read(),r=read();
		int ed=upper_bound(x+1,x+n+1,y+r)-x-1;
		int t=upper_bound(pre+1,pre+n+1,b)-pre-1;
		cout<<b+sum[min(t,ed)]<<' ';
	}
	cout<<'\n';
}
signed main(){
	auto t0=clock();
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	int c=read(),T=read();
	if(c>=15&&c<=17){
		while(T--) solve1();
	}
	else{
		while(T--) solve(); 	
	}
//	cerr<<clock()-t0;
	return 0;
}

