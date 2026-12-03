#include<bits/stdc++.h>
#define rep(i,a,b) for(ll i=(a);i<=(b);i++)
#define per(i,a,b) for(ll i=(a);i>=(b);i--)
#define fi first
#define se second
#define mk make_pair
using namespace std;
typedef long long ll;
typedef pair<ll,ll> pll;
typedef double ld;
const ll inf=2e18;
const ll maxn=500009;
int C,T,n,q,a[maxn];
ll s[maxn];
ll p[maxn];
int lg2[maxn],st[maxn][21];
inline int qry(int x,int y){
	if(y<x)	return -1000000000;
	int p=lg2[y-x+1];
	return max(st[x][p],st[y-(1<<p)+1][p]);
}
int qnxt(int id,ll val,int dir){
	if(dir>0){
		int l=id+1,r=n,ans=n+1;
		while(l<=r){
			ll mid=(l+r)>>1;
			if(qry(id+1,mid)>val)	ans=mid,r=mid-1;
			else l=mid+1;
		}
		return ans;
	}
	int l=1,r=id-1,ans=0;
	while(l<=r){
		ll mid=(l+r)>>1;
		if(qry(mid,id-1)>val)	ans=mid,l=mid+1;
		else r=mid-1;
	}
	return ans;
}
void solve(){
	char sep=' ';
//	char sep='\n';
	s[0]=0;
	rep(i,1,n)	s[i]=s[i-1]+a[i];
	p[0]=-inf;p[n+1]=inf;
	rep(i,1,n)	st[i][0]=a[i];
	rep(p,1,lg2[n])	rep(i,1,n-(1<<p)+1)
		st[i][p]=max(st[i][p-1],st[i+(1<<p-1)][p-1]);
	rep(qid,1,q){
		ll b,pos,t;
		cin>>b>>pos>>t;
		int id=lower_bound(p+1,p+1+n,pos)-p;
//		cout<<id<<'\n';
		if(id>n){
			cout<<b<<sep;
			continue;
		}
		t-=p[id]-pos;
		int y=id;
		if(t<0){
			cout<<b<<sep;
			continue;
		}
//		cout<<b<<' '<<y<<' '<<t<<'\n';
		int dir=1,l=y-1,r=y,lstl=l,lstr=r;
		while(1){
//			cout<<b<<' '<<y<<' '<<t<<' '<<l<<' '<<r<<' '<<dir<<'\n';
			if(b>=a[y])	b+=a[y],r=max(r,y+1),l=min(l,y-1);
			else dir=-dir;
//			cout<<b<<' '<<y<<' '<<t<<' '<<l<<' '<<r<<' '<<dir<<'\n';
			int ny=qnxt(y,b,dir);
//			cout<<ny<<'\n';
			if(t<abs(p[ny]-p[y])){
				if(dir>0){
					int id=upper_bound(p+1,p+1+n,p[y]+t)-p-1;
					if(id>=r)	b+=s[id]-s[r-1],r=id+1;
					break;
				}
				else{
					int id=lower_bound(p+1,p+1+n,p[y]-t)-p;
					if(id<=l)	b+=s[l]-s[id-1],l=id-1;
					break;
				}
			}
			t-=abs(p[ny]-p[y]);
			y=ny;
			if(dir>0) b+=s[y-1]-s[r-1],r=y;
			else b+=s[l]-s[y],l=y;
//			cout<<b<<' '<<y<<' '<<t<<' '<<l<<' '<<r<<' '<<dir<<'\n';
			if(lstl==l&&lstr==r)	break;
			if(y==0||y==n+1)	break;
			lstl=l,lstr=r;
		}
		cout<<b<<sep;
	}
	cout<<'\n';
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	lg2[1]=0;
	rep(i,2,500000)	lg2[i]=lg2[i>>1]+1;
	cin>>C>>T;
	while(T-->0){
		cin>>n>>q;
		rep(i,1,n)	cin>>a[i];
		rep(i,1,n)	cin>>p[i];
		solve();
	}
	return 0;
}
