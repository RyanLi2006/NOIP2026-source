#include<iostream>
#include<algorithm>
#define  int  long long
using namespace std;
constexpr int N=5e5+5,INF=1e18;
bool Beg;
int C,T;
int n,q,a[N],b[N];

namespace Solve1{
	bool check(){
		return C<=12;
	}
	int query(int v,int x,int r){
		int t=lower_bound(b+1,b+n+1,x)-b;
		if(t>n)return v;
		r-=b[t]-x;
		if(r<0)return v;
		int L=t,R=t-1,f=1;
		while(1){
			if(a[L-1]>v&&v<a[R+1])break;
			if(f){
				while(v>=a[R+1]){
					R++,v+=a[R];
					r-=b[R+1]-b[R];
					if(r<0)return v;
				}f=0,r-=b[R+1]-b[L-1];
				if(r<0)return v;
			}else {
				while(v>=a[L-1]){
					L--,v+=a[L];
					r-=b[L]-b[L-1];
					if(r<0)return v;
				}f=1,r-=b[R+1]-b[L-1];
				if(r<0)return v;
			}
		}return v;
	}
	void work(){
		for(int i=1,b,x,r;i<=q;i++)
			cin>>b>>x>>r,cout<<query(b,x,r)<<' ';
		cout<<'\n';
	}
}
namespace Solve2{
	bool check(){
		return 15<=C&&C<=17;
	}
	int s[N];
	struct Segment_Tree{
		#define  lch  (x<<1)
		#define  rch  (x<<1|1)
		int mx[N<<2];
		void build(int x,int L,int R){
			if(L==R){ mx[x]=a[L]-s[L-1]; return; }
			int mid=(L+R)>>1;
			build(lch,L,mid),build(rch,mid+1,R);
			mx[x]=max(mx[lch],mx[rch]);
		}
		int find(int v){
			int L=1,R=n,x=1;
			if(mx[x]<=v)return n;
			while(L!=R){
				int mid=(L+R)>>1;
				if(v<mx[lch])x=lch,R=mid;
				else x=rch,L=mid+1;
			}return L-1;
		}
	}tr;
	int query(int v,int x,int r){
		r-=b[1]-x; if(r<0)return v;
		int Rs=upper_bound(b+1,b+n+1,r+b[1])-b-1;
		Rs=min(Rs,tr.find(v));
		return v+s[Rs];
	}
	void work(){
		for(int i=1;i<=n;i++)
			s[i]=s[i-1]+a[i];
		tr.build(1,1,n);
		for(int i=1,b,x,r;i<=q;i++)
			cin>>b>>x>>r,cout<<query(b,x,r)<<' ';
		cout<<'\n';
	}
}

void Solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)cin>>b[i];
	b[0]=-INF,b[n+1]=INF;
	if(Solve1::check())Solve1::work();
	else if(Solve2::check())Solve2::work();
	else Solve1::work();
}
bool End;
signed main(){
//	system("fc brave.out brave7.ans /n /w");
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	cin>>C>>T; while(T--)Solve();
	cerr<<(&Beg-&End)/1024.0/1024.0<<" MB\n";
	return 0;
}
