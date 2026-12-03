#include<bits/stdc++.h>
using namespace std;
#define rep(i,x,y) for(int (i)=(x);(i)<=(y);(i)++)
#define per(i,x,y) for(int (i)=(x);(i)>=(y);(i)--)
#define ll long long
#define PII pair<int,int>
#define F first
#define S second
#define pb push_back
#define mid (l+r>>1)
#define lbt(x) (x&(-x))
const int N = 5e5 + 10;
int n,q;
ll a[N],x[N];
ll s[N];
vector<int>f[N],g[N];   //撞墙的备选点
void sol(){
	cin>>n>>q;
	rep(i,1,n) cin>>a[i];
	rep(i,1,n) cin>>x[i];
	rep(i,1,n) s[i]=s[i-1]+a[i];
	g[n+1].clear();
	rep(i,1,n){
		f[i].clear();f[i].pb(i);
		for(auto o:f[i-1])
			if(s[i]-s[o]<=a[o])f[i].pb(o);
	}
	per(i,n,1){
		g[i].clear();g[i].pb(i);
		for(auto o:g[i+1])
			if(s[o-1]-s[i-1]<=a[o])g[i].pb(o);
	}
	while(q--){
		ll t,b,y;
		cin>>b>>y>>t;
		int p=lower_bound(x+1,x+n+1,y)-x-1;   //[1,p],[p+1,n]
		ll pr=0,sl=0,sr=0,pl=0;
		auto tryr=[&](int k)->int{
			if(x[k]-y>t) return -1;
			sr=s[k-1]-s[p];
			if(b+sl+s[k-1]-s[p]<a[k]) return 0;
			sr=s[k]-s[p];return 1;
		};
		auto tryl=[&](int k)->int{
//			cout<<p<<" "<<k<<" "<<b<<" "<<y-x[k]<<"\n";
			if(y-x[k]>t) return -1;
			sl=s[p]-s[k];
			if(b+sr+s[p]-s[k]<a[k]) return 0;
			sl=s[p]-s[k-1];return 1;
		};
//		rep(i,0,n+1) cout<<x[i]<<' ';cout<<"\n";
//		cout<<lower_bound(x,x+n+2,y)-x-1<<"\n";
//		for(auto x:g[p+1])cout<<x<<" ";cout<<"\n";
		int fd=1;   //0l,1r
		while(1){
			bool fl=0;int tt=0;
			while(pr<g[p+1].size()&&(tt=tryr(g[p+1][pr]))>0)fl=1,pr++;
//				cout<<pr<<" "<<tt<<"\n";
			if(tt<0||pr==g[p+1].size()){fd=1;break;}
			t-=2*(x[g[p+1][pr]]-y);
//			cout<<t<<" "<<sl<<" "<<sr<<"\n";
			while(pl<f[p].size()&&(tt=tryl(f[p][pl]))>0) fl=1,pl++;
			if(tt<0||pl==f[p].size()){fd=0;break;}
			t-=2*(y-x[f[p][pl]]);
//			cout<<t<<" "<<sl<<" "<<sr<<" - \n";
			if(!fl){t=-1;break;}
		}
//		cout<<t<<" "<<fd<<" "<<sl<<" "<<sr<<"\n";
		if(t>0){
			if(fd) sr=max(sr,s[upper_bound(x+1,x+n+1,y+t)-x-1]-s[p]);
			else sl=max(sl,s[p]-s[lower_bound(x+1,x+n+1,y-t)-x-1]);
		}cout<<b+sl+sr<<" ";
	}cout<<"\n";
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c,T;cin>>c>>T;
	while(T--) sol(); 
	return 0;
}
/*
肯定1log
最多log次撞墙，因为如果返回来一定会翻倍
所以有简单2log,就是直接模拟一下
一个位置会撞墙只有它比前面一段的和还大才有可能，所以如果我们把这些东西拿出来直接模拟是1log
现在问题是如何1log拿出来
我扫描线一下是不是就行但是空间1log，你正着扫一遍维护候选然后加一个就看一下是否合法
然后模拟 ,1log是不是可以接受的，毕竟1GB空间 
*/
