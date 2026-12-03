#include<bits/stdc++.h>
#define rep(i,n,m) for(int i(n);i<=(m);++i)
#define rev(i,n,m) for(int i(n);i>=(m);--i)
#define int long long
#define int long long
using namespace std;
const int N=5e5+5;
int a[N],x[N];
int sum[N];
int cid,T,n,Q;
struct Query{
	int b,r;
	int y;
}q[N];
namespace SubAB{
	int Out;
	int Find_pos(int y){
		int it=upper_bound(x+1,x+n+1,y)-x-1;
		return it;
	}
	bool Right(int l,int &r,int &b,int &t){
		t-=x[r]-x[l];
		int preb=b;
		rep(i,r+1,n){
			if(x[i]-x[r]>t){
				t-=(x[i]-x[r])+(x[i]-x[i-1]);
				r=i-1;
				return b!=preb;
			}
			if(a[i]>b){
				t-=(x[i]-x[r])+(x[i]-x[i-1]);
				r=i-1;
				return b!=preb;
			}
			b+=a[i];
		}
		r=n,t-=x[n]-x[r],Out=1;
		return b!=preb;
	}
	bool Left(int &l,int r,int &b,int &t){
		t-=x[r]-x[l];
		int preb=b;
		rev(i,l-1,1){
			if(x[l]-x[i]>t){
				t-=(x[l]-x[i])+(x[i+1]-x[i]);
				l=i+1;
				return b!=preb;
			}
			if(a[i]>b){
				t-=(x[l]-x[i])+(x[i+1]-x[i]);
				l=i+1;
				return b!=preb;
			}
			b+=a[i];
		}
		l=1,t-=x[l]-x[1],Out=1;
		return b!=preb;
	}
	void solve(){
		rep(i,1,Q){
			Out=0;
			int l=Find_pos(q[i].y),r=l;
			if(x[l]!=q[i].y) ++l,++r;
			if(q[i].r<x[l]-q[i].y||q[i].y>x[n]){
				cout<<q[i].b<<" ";
				continue;
			}
			if(a[l]>q[i].b){
				q[i].r-=2*(x[l]-q[i].y)+(q[i].y-x[l-1]);
				if(q[i].r>=0&&q[i].b>=a[l-1]) q[i].b+=a[l-1];
				if(l==1||q[i].b<a[l-1]||q[i].r<0){
					cout<<q[i].b<<" ";
					continue;
				}
				--l,--r;
				Left(l,r,q[i].b,q[i].r);
			}
			else{
				q[i].r-=x[l]-q[i].y;
				q[i].b+=a[l];	
			}
			bool f=1;
			while(f){
				f=0;
				if(!Out) f=Right(l,r,q[i].b,q[i].r);
				if(!Out) f|=Left(l,r,q[i].b,q[i].r);
			}
			cout<<q[i].b<<" ";
		}
		cout<<"\n";
	}
}
namespace SubC{
	int sum[N];
	void solve(){
		rep(i,1,n) sum[i]=sum[i-1]+a[i];
		rep(i,1,n) a[i]-=sum[i-1];
		rep(i,2,n) a[i]=max(a[i],a[i-1]);
		rep(i,1,Q){
			int j=upper_bound(a+1,a+n+1,q[i].b)-a;
			int k=upper_bound(x+1,x+n+1,q[i].y+q[i].r)-x;
			int it=min(j,k);
			cout<<sum[it-1]+q[i].b<<" ";
		}
		cout<<"\n";
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>cid>>T;
	while(T--) {
		cin>>n>>Q;
		rep(i,1,n) cin>>a[i],sum[i]=sum[i-1]+a[i];
		rep(i,1,n) cin>>x[i];
		rep(i,1,Q) cin>>q[i].b>>q[i].y>>q[i].r;
		if(cid<=6||(cid>=10&&cid<=12)) SubAB::solve();
		else if(cid>=15&&cid<=17) SubC::solve();
		else SubAB::solve();
	}
	return 0;
}
