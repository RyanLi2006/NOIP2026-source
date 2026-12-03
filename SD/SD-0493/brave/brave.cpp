#include<bits/stdc++.h>
#define LL long long
using namespace std;
const LL N=1e5+5;
int a[N],p[N];
void solve(){
	int n,q;cin>>n>>q;
	for(int i=1;i<=n;i++)
		cin>>a[i];
	for(int i=1;i<=n;i++)
		cin>>p[i];
	for(int i=1,b,y,r;i<=q;i++){
		cin>>b>>y>>r;
		int fst=lower_bound(p+1,p+n+1,y)-p-1;
		int now=fst;
		while(now<=n&&b>=a[now]){
			r-=p[now]-y;
			y=p[now];
			b+=a[i];
			cout<<b<<' ';
			now++;
		}
		//ÕÛ·µ
		r-=p[now]-p[fst];
		if(r<=0){
			cout<<"\n";
			continue;
		}
		now=fst-1;
		while(now>=1&&b>=a[now]){
			r-=p[now]-y;
			y=p[now];
			b+=a[i];
			cout<<b<<' ';
			now--;
		}
	}
	cout<<"\n";
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int _,__;cin>>_>>__;
	while(__--) solve();
	return 0;
} 
