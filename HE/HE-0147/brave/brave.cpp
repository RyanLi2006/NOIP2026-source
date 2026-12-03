#include<bits/stdc++.h>
#define IOS cin.tie(0)->sync_with_stdio(0)
#define ll long long
using namespace std;
const ll N=3e5+5;
ll c,T;
ll n,q;
ll a[N],x[N];
ll A[N],X[N];
ll ah[N],xh[N];
ll b,y,r;
int flag1[N];
bool check(int x,int id){
	if(x<a[id+1]&&x<a[id]) return true;
	return false;
}
void init(){
	for(int i=1;i<=n;i++){
		a[i]=A[i];
		x[i]=X[i];
	}
}
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>A[i];
	} 
	for(int i=1;i<=n;i++){
		cin>>X[i];
	} 
	while(q--){
		cin>>b>>y>>r;
		if(y>x[n]){
			cout<<b<<' ';
			continue;
		}else if(y<x[1]){
			ll dx=x[1]-y;
			ah[0]=0;
			xh[0]=y;
			for(int i=1;i<=n;i++){
				ah[i]=ah[i-1]+A[i];
				xh[i]=xh[i-1]+X[i];
			}
			ll idx=lower_bound(xh,xh+1+n,r)-xh;
			ll idx2;
			for(int i=1;i<=n;i++){
				if(ah[i]<a[i+1]){
					idx2=i;
					break;
				}
			}
			if(idx<idx2) cout<<ah[idx]<<' ';
			else cout<<ah[idx2]<<' ';
		}else{
			init();
			ll idx=lower_bound(x+1,x+1+n,y)-x-1;
			if(b<a[idx+1]&&b<a[idx]){
				cout<<b<<' ';
				continue;
			}else{
				ll flag=1;//1向右走，-1向左走
				ll ans;
				ll now=y;
				while(1){
					if((now==x[n]&&flag==1)||(now==x[1]&&flag==-1)){
						ans=b;
						break;
					}
					if(r<(max(x[idx+flag],now)-min(x[idx+flag],now))){
						ans=b;
						break;
					}
					if(check(b,idx)){
						ans=b;
						break;
					}else if(b>=a[idx+flag]){
						b+=a[idx+flag];
						a[idx+flag]=0;
						//cout<<" nowa:"<<a[idx+flag]<<'\n';
						r-=(max(x[idx+flag],now)-min(x[idx+flag],now));
						now=x[idx+flag];
						idx+=flag;
					}else if(b<a[idx+flag]){
						r-=(max(x[idx+flag],now)-min(x[idx+flag],now));
						now=x[idx+flag];
						idx+=flag;
						flag=-flag;
					}
				}
				cout<<ans<<' ';
			}
		}
	}
	cout<<'\n';
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	IOS;
	cin>>c>>T;
	while(T--){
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

0 1
6 6
1 1 1 1 1 1
-6 -4 -2 0 2 4
1 16499763 1
1 16499763 1
1 16499763 2
1 16499763 1000
1 16499763 1000
2 16499763 1000

0 1
3 6
30 2 30
-1000000000 0 1000000000
27 999999999 4000000000
27 999999999 4000000001
27 999999999 4000000002
27 999999999 1000000000000000
28 999999999 1
28 999999999 2

0 1
4 6
2 3 5 8
-4 -2 0 2
3 -1 2147483647
3 -1 2147483648
3 -1 2147483649
3 -1 1000000000000000
4 -1 1
4 -1 2
*/

