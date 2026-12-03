#include<bits/stdc++.h>
using namespace std;
namespace kong{bool st;}
#define Endl '\n',void()
#define endl '\n'
#define int long long
#define End void()
#define ll long long
#define ull unsigned long long
#define Cout cerr
#define make make_pair
#define fir first
#define sec second
const int N=5*1e5+7;
int type,n,q,a[N],idx[N],vis[N];
struct Query{
	int b,y,r;
	void put_in(){cin>>b>>y>>r;}
}query[N];
int cnt=0;
namespace partly_pts{
	void solve_in_qrlog(){
		vector<bool> vis(n+5,0);
		while(q--){int id=1;
			query[id].put_in();
			for(int i=1;i<=n;i++) vis[i]=0;
			bool flag=0;int now=query[id].y,val=query[id].b;
			while(query[id].r>=0){
				int l=1,r=n,res=-1;
				while(l<=r){
					int mid=(l+r)/2;
					if(idx[mid]>=now) r=mid-1,res=mid;
					else l=mid+1;
				}if(idx[res]==now&&vis[res]==0){
					if(val>=a[res]) val+=a[res],vis[res]=1;
					else flag^=1;
				}if(flag==0) now++;
				else now--;
				query[id].r--;
			}
			cout<<val;
			if(q!=0) cout<<" ";
		}
		return cout<<Endl; 
	}void solve_in_(int type){
		while(q--){
			int l=1,r=n,id=n+1;
			int now=0,val=0,t=0;
			cin>>val>>now>>t;
			bool flag=0;
			for(int i=1;i<=n;i++) vis[i]=0;
			while(l<=r){
				int mid=(l+r)/2;
				if(idx[mid]>now) r=mid-1,id=mid;
				else l=mid+1;
			}if(id==n+1){
				cout<<val;
				if(q!=0) cout<<" ";//,Cout<<" ";
				continue;
			}if(t-abs(now-idx[id])>=0){
				t-=abs(now-idx[id]);
				if(val>=a[id]) val+=a[id],vis[id]=1;
				else flag=1;
				now=idx[id];
			}else goto node; 
			while(t>0){
				if(flag==0){
					id++;
					t-=abs(now-idx[id]);
					now=idx[id];
					if(vis[id]==1) continue;
					if(id>n) break;
					if(t<0) break;
					if(vis[id]==2&&val<a[id]) break;
					if(val>=a[id]) val+=a[id],vis[id]=1;
					else{
						if(type>=15&&type<=17) break;
						flag^=1,vis[id]=2;
					}
				}else{
					id--;
					t-=abs(now-idx[id]);
					now=idx[id];
					if(vis[id]==1) continue;
					if(t<0) break;
					if(id<1) break;
					if(vis[id]==2&&val<a[id]) break;
					if(val>=a[id]) val+=a[id],vis[id]=1;
					else{
						if(type>=15&&type<=17) break;
						flag^=1,vis[id]=2;
					}
				}
			}node:;
			cout<<val;
			if(q!=0) cout<<" ";
		}
		return cout<<Endl; 
	}
	
};
void init(){
	for(int i=1;i<=n;i++) a[i]=idx[i]=vis[i]=0;
}void solve(){
	cnt++;
	init();cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>idx[i];
	return partly_pts::solve_in_(type);
//	if(type==0||type==1||type==2) return partly_pts::solve_in_qrlog();
//	if(type==4||type==5||type==6) return partly_pts::solve_in_qrlog();
	return End;
}
namespace kong{bool ed;double MB(){return abs(&st-&ed)*1.0/1024/1024;}}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int _=1;
	cin>>type>>_;
	while(_--) solve();
//	Cout<<endl<<kong::MB()<<Endl;
	return 0;
}
/*
6 1
1 30 2 1 1 1
-6 -4 -2 0 2 4
26 -5 1000
6 1
2 1 1 1 1 1
-6 -4 -2 0 2 4
1 3 1000
*/
/*
6 6
30 2 1 1 1 1
-6 -4 -2 0 2 4
27 -1 4
27 -1 5
27 -1 6
26 -1 1000
27 -1 1000
28 -1 1000
*/
