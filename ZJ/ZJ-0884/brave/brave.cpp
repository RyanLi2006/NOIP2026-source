#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pii pair<int,int>
#define fi first
#define se second
#define vi vector<int>
#define pb push_back
const int MAXN=5e5+10;
int Cid;
int n,q,a[MAXN],x[MAXN];
struct node{ int to,a,add; } pre[MAXN],suf[MAXN];
struct Query{ int b,y,r,id; } e[MAXN];
bool cmp(Query x,Query y){ return x.y<y.y; }
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	for(int i=1;i<=q;i++) cin>>e[i].b>>e[i].y>>e[i].r,e[i].id=i;
	sort(e+1,e+q+1,cmp);
	for(int i=1;i<=n;i++){
		pre[i]={i-1,a[i],a[i]};
		while(pre[i].to&&pre[pre[i].to].a<=(pre[i].add<<1)) pre[i].add+=pre[pre[i].to].add,pre[i].to=pre[pre[i].to].to;
	} for(int i=n;i;i--){
		suf[i]={i+1,a[i],a[i]};
		while(suf[i].to&&suf[suf[i].to].a<=(suf[i].add<<1)) suf[i].add+=suf[suf[i].to].add,suf[i].to=suf[suf[i].to].to;
	}
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int T=1;
	cin>>Cid;
	cin>>T;
	while(T--) solve();
	return 0;
}/*
谁出的 T2/fn/ll
今年的 T2，又将创死多少人。
as a 退役选手，
我无话可说了。
*/
