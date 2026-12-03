#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=5e5+3;

int c,t;
int cnt;
int minn=1e9;
int maxx=-1e9;
struct mst{
	int x,a;
}m[maxn];
int zb[maxn<<2];
int flag;
map<int,int>mp;
int n,q;
bool check(){
	for(int i=minn;i<=maxx;++i)if(mp[i])return 0;
	return 1;
}
void solve(){
	cin>>n>>q;
	memset(m,0,sizeof(m));
	minn=1e9;
	maxx=-1e9;
	mp.clear();
	for(int i=1;i<=n;++i)cin>>m[i].a;
	for(int i=1;i<=n;++i){
		cin>>m[i].x;
		minn=min(minn,m[i].x);
		maxx=max(maxx,m[i].x);
	}
	for(int i=1;i<=n;++i)m[i].x+=abs(minn)+1;
	for(int i=1;i<=n;++i)mp[m[i].x]=m[i].a;
	for(int i=1,b,y,r;i<=q;++i){
		cin>>b>>y>>r;
		y+=abs(minn)+1;
		flag=1;
		cnt=0;
		while(r--){
			if(cnt==n)break;
			y+=flag;
			if(!mp[y])continue;
			if(mp[y]<=b){
				b+=mp[y];
				mp[y]=0;
				cnt++;
			}
			else flag=-flag;
		}
		cout<<b<<' ';
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		solve();
		cout<<'\n';
	}
	
	return 0;
}
