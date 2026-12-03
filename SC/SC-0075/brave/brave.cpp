#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=5e5+10;
namespace Solve36{

ll n,q;
struct Lk{
	ll pre,nxt,pf,nf;
}lk[N];
ll a[N],_x[N],x[N],vis[N],del[N],fa[N];
ll get(ll x){
	return (x==fa[x])?x:(fa[x]=get(fa[x]));
}
void merge(ll u,ll v){
	if(u!=0&&v!=0) fa[u]=fa[v];
}
ll loc(ll pos,ll d){
	if(d==1){
		if(pos>x[n]) return 0;
		return lower_bound(x+1,x+n+1,pos)-x;
	}
	else{
		if(pos<x[1]) return 0;
		return n+1-(lower_bound(_x+1,_x+n+1,-pos)-_x);
	}
}
void solve(){
	cin>>n>>q;
	for(ll i=1;i<=n;i++) cin>>a[i];
	for(ll i=1;i<=n;i++) cin>>x[i];
	for(ll i=1;i<=n;i++) _x[i]=-x[n+1-i];
	while(q--){
		for(ll i=1;i<=n;i++){
			lk[i].pre=i-1,lk[i].nxt=(i+1<=n?i+1:0);
			lk[i].pf=lk[i].nf=0;
			vis[i]=del[i]=0;
			fa[i]=i;
		}
		ll b,y,r; cin>>b>>y>>r;
		ll d=1;
		while(r>=0){
			ll nxt=loc(y,d);
//			cout<<"nxt_:"<<nxt<<"\n";
			if(nxt==0) break;
			if(del[nxt]){
				nxt=get(nxt);
				nxt=(d==1?lk[get(nxt)].nxt:lk[get(nxt)].pre);
			}
//			cout<<"nxt:"<<nxt<<"\n";
			if(nxt==0) break;
			if(abs(x[nxt]-y)>r) break;
			r-=abs(x[nxt]-y);
			y=x[nxt];
//			cout<<"remain time:"<<r<<"\n";
//			cout<<"now position:"<<y<<"\n";
//			cout<<b<<" vs. "<<a[nxt]<<"\n";
			if(b>=a[nxt]){
//				cout<<"Win:\n";
				b+=a[nxt];
//				cout<<"new b:"<<b<<"\n";
				merge(lk[nxt].nf,lk[nxt].pf);
				fa[max(lk[nxt].nf,lk[nxt].pf)]=nxt;
				lk[lk[nxt].pre].nf=nxt,lk[lk[nxt].nxt].pf=nxt;
				lk[lk[nxt].pre].nxt=lk[nxt].nxt;
				lk[lk[nxt].nxt].pre=lk[nxt].pre;
				del[nxt]=1;
			}
			else{
//				cout<<"Lose:\n";
				if(vis[nxt]) break;
				vis[nxt]=1;
				d*=-1;
				r-=1,y+=d;
			}
//			cout<<"now direction:"<<d<<"\n";
		}
		cout<<b<<(q>0?" ":"");
	}
	cout<<"\n";
}

} 
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ll c,T;
	cin>>c>>T;
	while(T--){
		Solve36::solve();
	}
	return 0;
}
/*
0 1
6 2
5 6 8 5 7 1
-5 -2 1 4 7 9
11 8 100
11 8 100


勇者攻击力不降 
若时间足够，结束状态要不然就是前面没有怪了一直走下去
要不然就是在两个战斗力都大于它的魔物徘徊
也就是说我不可能在同一个地方连撞两次
那么 O(nq) 的直接模拟的思路就很自然了
*/