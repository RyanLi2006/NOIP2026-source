//SN-0062 刘尚泽坤 西安高新第一中学 
#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll ma=5e5+5;
ll n,c,t,a[ma],x[ma],suma[ma],sumt[ma],q,nxt[ma],pre[ma];
void solve(){
	cin>>n>>q;ll maxx=-1e9;
	for(ll i=1;i<=n;i++) cin>>a[i];
	for(ll i=1;i<=n;i++){
		cin>>x[i];maxx=max(x[i],maxx);
	}x[n+1]=1e15;
//	cout<<q<<" ";
//	int num=0;
	for(ll i=1,b,y,r;i<=q;i++){
//		cerr<<1<<'\n';
//		num=i;
		for(int i=1;i<=n;i++){
			nxt[i]=i+1;
			pre[i]=i-1;
		}
		cin>>b>>y>>r;
		if(y>maxx){
			cout<<b<<' ';continue;
		}x[n+1]=1e18;
		ll tmp=upper_bound(x+1,x+n+1,y)-x;
		if(a[tmp]>b&&a[tmp-1]>b){
			cout<<b<<' ';continue;
		}
//		cout<<tmp<<"\n";
		ll dd=1,aa=b;
		if(x[tmp]-y>r){
			cout<<b<<' ';continue;
		}int num=0;
//		cerr<<1111;
		if(aa>=a[tmp]){
			r-=(x[tmp]-y);
			aa+=a[tmp];nxt[tmp-1]=tmp+1;
//			nxt[tmp]=-1;
			num++;
		}else{
			dd=0;r-=(x[tmp]-y);
		}
//		cout<<tmp<<" "<<pre[tmp]<<" "<<dd<<'\n';
//		cout<<pre[2];
		while(num<=n){
//			cout<<aa<<"\n";
//			cout<<tmp<<"\n";
			if(dd){
				if(nxt[tmp]==n+1){
					break;
				}
				if(r<x[nxt[tmp]]-x[tmp]){
					break;
				}
				r-=(x[nxt[tmp]]-x[tmp]);
				if(aa<a[nxt[tmp]]) dd=0;
				else tmp=nxt[tmp],aa+=a[tmp],nxt[pre[tmp]]=nxt[tmp],num++;
			}else{
				if(pre[tmp]==0){
					break;
				}
				if(r<x[tmp]-x[pre[tmp]]){
					break;
				}
				r-=(x[tmp]-x[pre[tmp]]);
//				cout<<tmp<<"\n";
//				cout<<x[tmp]-x[pre[tmp]]<<"\n\n\n";
//				int f=0;if(tmp==3) f=1;
				if(aa<a[pre[tmp]]) dd=1;
				else tmp=pre[tmp],aa+=a[tmp],pre[nxt[tmp]]=pre[tmp],num++;
//				if(f) cout<<pre[2];
			}
		}
		cout<<aa<<' ';
//		cout<<i<<"\n";
	}
	cout<<'\n';
//	cout<<num;
}
ll maxx[ma];
void solvec(){
	cin>>n>>q;
	for(ll i=1;i<=n;i++) cin>>a[i],suma[i]=suma[i-1]+a[i];
	for(ll i=1;i<=n;i++){
		cin>>x[i];maxx[i]=0;
		if(i<n) sumt[i]=sumt[i-1]+x[i+1]-x[i];
	}
	for(ll i=1;i<=n;i++){
		if(a[i]-suma[i-1]>maxx[i-1]) maxx[i]=a[i]-suma[i-1];
		else maxx[i]=maxx[i-1];
	}
	sumt[n]=1e18;
	maxx[n+1]=1e18;
	for(ll i=1,b,y,r;i<=q;i++){
		cin>>b>>y>>r;r-=(x[1]-y);
		if(r<0){
			cout<<b<<' ';continue;
		}
		ll tmp1=upper_bound(1+sumt,sumt+n,r)-sumt-1;
		ll tmp2=upper_bound(1+maxx,maxx+n+1,b)-maxx-1;
		ll tmpm=min(tmp1,tmp2);
		cout<<b+suma[tmpm]<<' ';
	}
	cout<<'\n';
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		if(c>=15&&c<=17){
			solvec();
		}
		solve();
	}
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
