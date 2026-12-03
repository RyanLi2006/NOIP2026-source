#include<bits/stdc++.h>
#define N 500009
#define ll long long
#define INF 0x3f3f3f3f3f3f3f3fll
using namespace std;
bool Mbe;
int n,q;
ll a[N],s[N],x[N];
int lst[N][32],nxt[N][32];
bool Med;
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i],s[i]=s[i-1]+a[i];
	for(int i=1;i<=n;i++){
		int t=__lg(a[i]);
		for(int j=0;j<=30;j++){
			lst[i][j]=(j<=t)?i:lst[i-1][j];
		}
	}
	for(int j=0;j<=30;j++)nxt[n+1][j]=n+1;
	for(int i=n;i;--i){
		int t=__lg(a[i]);
		for(int j=0;j<=30;j++){
			nxt[i][j]=(j<=t)?i:nxt[i+1][j];
		}
	}
	for(int i=1;i<=n;i++)cin>>x[i];
	x[0]=-INF;x[n+1]=INF;
	a[0]=INF;a[n+1]=INF;
	for(int _=1;_<=q;_++){
		ll y,t,b;cin>>b>>y>>t;
		bool flag=1;
		int r=upper_bound(x+1,x+n+1,y)-x,l=r-1;
		while(t>0&&min(a[l],a[r])<=b){
			int k=min((int)__lg(b),30);
			if(flag){
				int z=nxt[r][k];
				if(x[z]-y>t){
					z=upper_bound(x+1,x+n+1,y+t)-x;
					if(z>=r)b+=s[z-1]-s[r-1];r=z;t-=x[z]-y;
				}
				else{
					b+=s[z-1]-s[r-1];r=z;t-=x[z]-y;
					y=x[z];
					if(a[z]>b)flag^=1;
					else b+=a[z],++r;
				}
			}
			else{
				int z=lst[l][k];
				if(y-x[z]>t){
					z=lower_bound(x+1,x+n+1,y-t)-x-1;
					if(z<=l)b+=s[l]-s[z];l=z;t-=y-x[z];
				}
				else{
					b+=s[l]-s[z];l=z;t-=y-x[z];
					y=x[z];
					if(a[z]>b)flag^=1;
					else b+=a[z],--l;
				}
			}
		}
		cout<<b<<" ";
	}cout<<"\n";
}
int main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
//	cerr<<abs(&Mbe-&Med)/1048576.0<<"MB\n";
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int C,T;cin>>C>>T;while(T--)solve();
//	cerr<<1000.0*clock()/CLOCKS_PER_SEC<<"ms\n";
	return 0;
}
