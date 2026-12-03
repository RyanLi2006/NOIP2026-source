#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define fst ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
#define endl "\n"
#define popcount(x) __builtin_popcount(x)
#define pii pair<int,int>
#define fi first
#define se second
#define lowbit(x) (x&-x)
#define inf 1000000000
#define infll 1000000000000000000
using namespace std;
ll qpow(ll a,ll n){ll res=1;while(n){if(n&1)res=res*a;a=a*a;n>>=1;}return res;}
ll qpow(ll a,ll n,ll p){ll res=1;while(n){if(n&1){res=res*a%p;}a=a*a%p;n>>=1;}return res;}
ll gcd(ll a,ll b){if(!b)return a;return gcd(b,a%b);}
ll lcm(ll a,ll b){return a/gcd(a,b)*b;}
const int N=5e5+99,M=20;
int n,q;
ll a[N],sum[N];
ll x[N];
struct ST{
	ll st[M][N];
	void build(auto f){
		for(int i=1;i<=n;i++)st[0][i]=i;
		for(int j=1;(1<<j)<=n;j++){
			for(int i=1;i+(1<<j)-1<=n;i++){
				st[j][i]=f(st[j-1][i],st[j-1][i+(1<<j-1)]);
			}
		}
	}
	int query(int l,int r,auto f){
		if(l>r)return -1;
		int s=__lg(r-l+1);
		return f(st[s][l],st[s][r-(1<<s)+1]);
	}
}f,g;
bitset<N>vis;
void A(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)cin>>x[i];
	while(q--){
		ll b,y,rest;
		cin>>b>>y>>rest;
		for(int i=1;i<=n;i++)vis[i]=0;
		bool flg=1;
		while(rest){
			if(flg){
				int p=upper_bound(x+1,x+1+n,y)-x;
				ll lst=y;
				for(int i=p;i<=n;i++){
					if(vis[i])continue;
					rest-=min(rest,x[i]-lst);
					if(a[i]<=b)b+=a[i],vis[i]=1;
					else break;
				}
			}else{
				int p=lower_bound(x+1,x+1+n,y)-x-1;
				ll lst=y;
				for(int i=p;i;i--){
					if(vis[i])continue;
					rest-=min(rest,lst-x[i]);
					if(a[i]<=b)b+=a[i],vis[i]=1;
					else break;
				}
			}
			flg^=1;
		}
		cout<<rest<<endl;
	}
}
void solve(int TestNum){
	if(TestNum==1||TestNum==2)return A();
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i],sum[i]=sum[i-1]+a[i];
	for(int i=1;i<=n;i++)cin>>x[i];
	auto F=[&](int x,int y){
		return a[x]-sum[x-1]<a[y]-sum[y-1]?y:x;
	};
	auto G=[&](int x,int y){
		return a[x]+sum[x]>a[y]+sum[y]?x:y;
	};
	x[n+1]=1e18;
	x[0]=-1e18;
	f.build(F),g.build(G);
	while(q--){
		ll b,y,rest;
		cin>>b>>y>>rest;
		bool flg=1;
		int L=-1,R=-1;
		bool fl=1,fr=1;
		while(rest){
			if(!fl&&!fr)break;
//			cout<<b<<" "<<y<<" "<<rest<<endl;
			if(L==1&&R==n)break;
			if(flg){
				int p=upper_bound(x+1,x+1+n,y)-x;
				if(R==-1)R=p-1;
				int l=p,r=n,res=n+1;
				while(l<=r){
					int mid=l+r>>1;
					int x=f.query(l,mid,F);
					if(a[x]-sum[x-1]<=b-sum[max(R,p-1)])l=mid+1;
					else r=mid-1,res=mid;
				}
//				cout<<res<<" "<<p<<endl;
				if(x[res]-y<=rest){
					rest-=(x[res]-y);
					flg^=1;
					b+=sum[res-1]-sum[R];
					y=x[res];
					if(res!=p)R=max(R,res-1),fl=fr=1,(L==-1?L=p:L=min(L,p));
					else fr=0;
					continue;
				}
				int q=upper_bound(x+1,x+1+n,rest+y)-x-1;
				b+=sum[q]-sum[R];
				rest=0;
				break;
			}else{
				int p=lower_bound(x+1,x+1+n,y)-x-1;
				if(L==-1)L=p+1;
				int l=1,r=p,res=0;
				while(l<=r){
					int mid=l+r>>1;
					int x=g.query(mid,r,G);
					if(a[x]+sum[x]<=b+sum[min(L-1,p)])r=mid-1;
					else l=mid+1,res=mid;
				}
//				cout<<res<<" "<<p<<endl;
//				cout<<a[res]+sum[res]<<" "<<b+sum[min(L-1,p)]<<" "<<L<<endl;
				if(y-x[res]<=rest){
					rest-=(y-x[res]);
					flg^=1;
					b+=sum[L-1]-sum[res];
					y=x[res];
					if(res!=p)L=min(L,res+1),fl=fr=1,(R==-1?R=p:R=max(R,p));
					else fl=0;
					continue;
				}
				int q=lower_bound(x+1,x+1+n,y-rest)-x;
				b+=sum[L-1]-sum[q-1];
				rest=0;
				break;
			}
		}
		cout<<b<<" ";
	}
	cout<<endl;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	fst;
	int c,T;
	cin>>c>>T;
	while(T--)solve(c);
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

0 1
6 6
1 30 2 1 1 1
-6 -4 -2 0 2 4
27 -5 1
27 -5 1
27 -5 2
26 -5 1000
27 -5 1000
28 -5 1000

0 1
6 1
2 2 30 1 1 1
-6 -4 -2 0 2 4
2 -7 1000

*/
