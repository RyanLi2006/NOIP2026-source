#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+7;
const int mod=1e9+7;

namespace ImTrying{
	//~ bool M1;
	
	int n,q;
	struct node{
		int v,x;
	}a[N];
	bool vis[N];
	int nxt(int pos){
		int L=1,R=n;
		int res=-1;
		while(L<=R){
			int mid=(L+R)>>1;
			if(!vis[mid]&&a[mid].x>pos){
				R=mid-1;
				res=mid;
			}
			else L=mid+1;
		}
		return res;
	}
	int buc(int pos){
		int L=1,R=n;
		int res=-1;
		while(L<=R){
			int mid=(L+R)>>1;
			if(!vis[mid]&&a[mid].x<pos){
				res=mid;
				L=mid+1;
			}
			else R=mid-1;
		}
		return res;
	}
	int need[N],pre[N];
	int b,y,r;
	void solveB(){
		int res=-1;
		int L=1,R=n;
		while(L<=R){
			int mid=(L+R)>>1;
			if(need[mid]<=b&&a[mid].x-y<=r) res=mid,L=mid+1;
			else R=mid-1;
		}
		if(res==-1){
			cout<<b<<" ";
			return ;
		}
		cout<<b+pre[res]<<" ";
		return ;
	}
	
	//~ bool M2;
	void solve(){
		//~ cout<<((&M2)-(&M1))*1.0/1024.0/1024.0;
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i].v;
		for(int i=1;i<=n;i++){cin>>a[i].x;need[i]=pre[i]=0;}
		//~ for(int i=1;i<=n;i++)cout<<a[i].x<<" "<<a[i].v<<"\n";
		for(int i=1;i<=n;i++){
			if(i==1){
				need[i]=a[i].v;
				pre[i]=a[i].v;
				continue;
			}
			need[i]=need[i-1];
			if(need[i-1]+pre[i-1]<a[i].v) need[i]+=(a[i].v-pre[i-1]-need[i-1]);
			pre[i]=pre[i-1]+a[i].v;
		}
		while(q--){
			cin>>b>>y>>r;
			if(y<a[1].x){
				solveB();
				//cout<<"\n";
				continue;
			}
			for(int i=1;i<=n;i++) vis[i]=0;
			int seth=1;
			int fail=0;
			int last=0;
			while(r){
				int enemy=0;
				if(!vis[last]){
					vis[last]=1;
					if(seth) enemy=nxt(y);
					else enemy=buc(y);
					vis[last]=0;
				}
				else if(seth) enemy=nxt(y);
				else enemy=buc(y);
				if(enemy==-1) break;
				r-=abs(a[enemy].x-y);
				if(r<0) break;
				if(b>=a[enemy].v){
					b+=a[enemy].v;
					vis[enemy]=1;
					fail=0;
				}
				else{
					fail++;
					seth^=1;
					if(fail>=2) break;
				}
				y=a[enemy].x;
				last=enemy;
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	void work(){int c,T;cin>>c>>T;while(T--)solve();}
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ImTrying::work();
	
	return 0;
}
