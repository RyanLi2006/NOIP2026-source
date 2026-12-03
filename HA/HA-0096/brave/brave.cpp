#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+10;
const int INF=1e9+10;
const int mod=1e9+7;
ll c,T,n,Q,a[N],x[N],s[N],d[N];
bool vis[N];
struct Node{
	ll a,x;
}g[N];
int find(ll p){
	int l=1,r=n+1;
	while(l<=r){
		int mid=l+r>>1;
		if(g[mid].x>p) r=mid-1;
		else l=mid+1;
	}
	return l;
}
void solve(ll ca,ll pos,ll len){
	memset(vis,0,sizeof(vis));
	int ip=find(pos);
	if(ip>n){cout<<ca<<' ';return;}
	if(g[ip].x-pos>len){cout<<ca<<' ';return;}
	bool flag=true;
	while(len>0&&ip>=1&&ip<=n){
		if(!vis[ip]){
			if(len<abs(g[ip].x-pos)) break;
			if(ca>=g[ip].a) vis[ip]=1,ca+=g[ip].a,len-=abs(g[ip].x-pos),pos=g[ip].x;
			else flag=false;
		}
		if(flag) ip++;
		else ip--;
	}
	cout<<ca<<' ';
	return;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	
	cin>>c>>T;
	while(T--){
		cin>>n>>Q;
		for(int i=1;i<=n;i++) cin>>g[i].a;
		for(int i=1;i<=n;i++) cin>>g[i].x;
		g[n+1].x=INF,g[0].x=-INF;
		while(Q--){
			ll at,pos,len;
			cin>>at>>pos>>len;
			solve(at,pos,len);
		}
		cout<<'\n';
	}
	return 0;
}
