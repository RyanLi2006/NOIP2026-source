#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5;
int c,t;
int x[N],a[N],n,q,b[N],y[N],r[N];
inline void find(int bb,int yy,int rr,int now,int l){
//	if(rr>1e18) return ;
//	cout<<bb<<' '<<yy<<' '<<rr<<' '<<now<<' '<<l<<endl;
	while(now<=n&&a[now]<=bb&&rr>=x[now]-yy){
		bb+=a[now];
		rr-=(x[now]-yy);	
		yy=x[now];
		now++;
	}	
	if(now==n+1||(bb<a[now]&&bb<a[l])||rr<yy-x[l]){
		cout<<bb;
		return ;
	}
	rr-=(x[now]-yy);
	yy=x[now];
	int R=now;
	now=l;
//	cout<<bb<<' '<<yy<<' '<<rr<<' '<<now<<' '<<l<<endl;	
	while(a[now]>0&&a[now]<=bb&&rr>=yy-x[now]){
		bb+=a[now];
		rr-=abs(x[now]-yy);
		yy=x[now];
		now--;
	}
	rr-=(yy-x[now]);
	yy=x[now];
	if(now==0||(bb<a[now]&&bb<a[l])||rr<x[R]-yy){
		cout<<bb;
		return ;
	}else{
		find(bb,yy,rr,R,now);
	}
}
void solve1(){
	for(int i=1;i<=q;++i){
		cin>>b[i]>>y[i]>>r[i];
		int srt=upper_bound(x+1,x+1+n,y[i])-x;
		if(srt==n+1){
			if(i==q) cout<<b[i];
			else cout<<b[i]<<' ';
			continue;
		}
		find(b[i],y[i],r[i],srt,srt-1);
		if(i!=q) cout<<' ';
	}
}
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;++i){
		cin>>a[i];
	}
	for(int i=1;i<=n;++i){
		cin>>x[i];
	}
	solve1();
	cout<<'\n';
}

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
}
