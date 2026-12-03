#include <bits/stdc++.h>
using namespace std;
using ll=long long;
int Typ,_;
ll read(){
	ll x=0;int w=0;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')w=1;ch=getchar();}
	while(ch>='0'&&ch<='9')x=x*10+ch-'0',ch=getchar();
	return w?-x:x;
}
const int maxn=5e5+5;
const int H=19;
int n,q;
int a[maxn],x[maxn];
ll s[maxn];
int f[maxn][H],g[maxn][H];
ll get_s(int l,int r){
	// cerr<<"Q "<<l<<' '<<r<<'\n';
	return l<=r?s[r]-s[l-1]:0ll;
}
int get_f(int x,ll k){
	// cerr<<"D "<<x<<' '<<k<<'\n';
	for(int j=H-1;j>=0;j--){
		if(f[x][j]==-1||f[x][j]>k) continue;
		// cerr<<"DD "<<x<<' '<<j<<'\n';
		k+=get_s(x,x+(1<<j)-1);
		x+=(1<<j);
	}
	// cerr<<"D "<<x<<'\n';
	return x;
}
int get_g(int x,ll k){
	// cerr<<"Dg "<<x<<' '<<k<<'\n';
	for(int j=H-1;j>=0;j--){
		if(g[x][j]==-1||g[x][j]>k) continue;
		// cerr<<"DDg "<<x<<' '<<j<<' '<<g[x][j]<<'\n';
		k+=get_s(x-(1<<j)+1,x);
		x-=(1<<j);
	}
	// cerr<<"DDDg "<<x<<' '<<k<<'\n';
	return x;
}
void mymain(){
	n=read(),q=read();
	for(int i=1;i<=n;i++) s[i]=s[i-1]+(a[i]=read());
	for(int i=1;i<=n;i++) x[i]=read();
	f[0][0]=f[n+1][0]=-1;
	for(int i=1;i<=n;i++) f[i][0]=a[i];
	for(int j=1;j<H;j++){
		for(int i=0;i<=n+1;i++) f[i][j]=-1;
		for(int i=1;i+(1<<j)-1<=n;i++){
			f[i][j]=max(1ll*f[i][j-1],f[i+(1<<(j-1))][j-1]-get_s(i,i+(1<<(j-1))-1));
		}
	}
	g[0][0]=g[n+1][0]=-1;
	for(int i=1;i<=n;i++) g[i][0]=a[i];
	for(int j=1;j<H;j++){
		for(int i=0;i<=n+1;i++) g[i][j]=-1;
		for(int i=n;i-(1<<j)+1>=1;i--){
			g[i][j]=max(1ll*g[i][j-1],g[i-(1<<(j-1))][j-1]-get_s(i-(1<<(j-1))+1,i));
		}
	}
	while(q--){
		ll k=read();
		int y=read();
		ll t=read();
		int r=upper_bound(x+1,x+n+1,y)-x-1,l=r+1,c=1;
		int cnt=0;
		while(t>0){
			// cerr<<"D "<<l<<' '<<r<<' '<<y<<' '<<k<<' '<<t<<'\n';
			cnt++;
			int yl=l,yr=r;
			if(c){
				if(r>=n) break;
				int rr=get_f(r+1,k)-1;
				// cerr<<rr<<' '<<x[rr]<<' '<<y<<' '<<t<<'\n';
				if(rr>=1&&x[rr]-y>t){
					k+=get_s(r+1,upper_bound(x+1,x+n+1,y+t)-x-1);
					// cerr<<"TT "<<k<<'\n';
					break;
				}
				t-=x[rr+1]-y;
				k+=get_s(r+1,rr);
				// cerr<<"T "<<k<<' '<<r+1<<' '<<rr<<'\n';
				// cerr<<"R "<<rr<<'\n';
				y=x[rr+1];
				r=rr;
				if(r>=n) break;
			}else{
				if(l<=1) break;
				int ll=get_g(l-1,k)+1;
				if(y-x[ll]>t){
					k+=get_s(lower_bound(x+1,x+n+1,y-t)-x,l-1);
					break;
				}
				t-=y-x[ll-1];
				k+=get_s(ll,l-1);
				// cerr<<"L "<<ll<<'\n';
				y=x[ll-1];
				l=ll;
				if(l<=1) break;
			}
			c^=1;
			if(l==yl&&r==yr&&cnt>1) break;
		}
		// cerr<<"OUT\n";
		cout<<k<<' ';
	}
	cout<<'\n';
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(0),cout.tie(0);
	Typ=read(),_=read();
	while(_--) mymain();
	// cerr<<1.0*clock()/CLOCKS_PER_SEC<<'\n';
	return 0;
}