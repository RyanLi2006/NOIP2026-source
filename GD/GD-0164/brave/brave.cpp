#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N(5e5+5);
int testcase,T;
int n,q;
ll a[N],x[N],pre[N],need[N];
int vis[N];
void solA(){
	for(ll b,y,r;q;--q){
		cin>>b>>y>>r;
		int dir(1),nxt;
		nxt=upper_bound(x+1,x+n+1,y)-x;
		for(int i(1);i<=r;++i){
			y+=dir;
			if(nxt>n || nxt<1) continue ;
			if(y==x[nxt]){
				if(vis[nxt]==q){
					nxt+=dir;
					continue ; 
				}
				if(b<a[nxt]) dir=-dir,nxt+=dir;
				else b+=a[nxt],vis[nxt]=q,nxt+=dir;
			}
		}cout<<b<<" ";
	}cout<<"\n";
}
struct node{
	int b,y;
	ll r;
	int id;
}qu[N];
ll ans[N];
bool cmpC(node aa,node bb){
	return aa.b<bb.b;
}
void solC(){
	for(int i(1);i<=n;++i){
		pre[i]=pre[i-1]+a[i];
		need[i]=a[i]-pre[i-1];
	}
	for(int i(1);i<=q;++i){
		cin>>qu[i].b>>qu[i].y>>qu[i].r;
		qu[i].r=qu[i].r-(x[1]-qu[i].y);
		qu[i].y=x[1];
		qu[i].id=i;
	}
	int now(1);
	sort(qu+1,qu+q+1,cmpC);
	for(int i(1);i<=q;++i){
		if(qu[i].r<0) ans[qu[i].id]=qu[i].b;
		for(;now<=n && need[now]<=qu[i].b;++now);
		if(now==1) ans[qu[i].id]=qu[i].b;
		else{
			int pos(upper_bound(x+1,x+n+1,x[1]+qu[i].r)-(x+1));
			if(pos>=now) pos=now-1;
			ans[qu[i].id]=qu[i].b+pre[pos];
		}
	}
	for(int i(1);i<=q;++i) cout<<ans[i]<<" ";
	cout<<"\n";
}
void sol(){
	cin>>n>>q;
	for(int i(1);i<=n;++i) cin>>a[i];
	for(int i(1);i<=n;++i) cin>>x[i];
	for(int i(1);i<=n;++i) vis[i]=0;
	if(testcase<=2 || (4<=testcase && testcase<=6)) solA();
	else if(15<=testcase && testcase<=17) solC();
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>testcase>>T;
	for(;T;--T) sol();
	return 0;
}
