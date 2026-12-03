#include<bits/stdc++.h>
using namespace std;
#define ll long long 
const int N=6e5+100;
ll c,t;
ll n,q;
ll x[N],zhi[N];
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>zhi[i];
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
	} 
	while(q--){
		ll b,s,r;
		cin>>b>>s>>r;
		if(s>x[n]){
			cout<<b<<" ";
			continue;
		}
		ll ax=lower_bound(x+1,x+n+1,s)-x;
		ll lx=ax-1,rx=ax;
		ll t=1;
		while(r>0){
			if(t==1&&rx>n) break;
			if(t==0&&lx<1) break;
			//cout<<r<<' ';
			if(t==1&&abs(s-x[rx])>r){
				break;
			}
			
			if(t==0&&abs(s-x[lx])>r) break;
			if(b<zhi[rx]&&b<zhi[lx]) break;
			if(t==1&&b>=zhi[rx]){
				rx++;
				r-=abs(s-x[rx-1]);
				s=x[rx-1];
				b+=zhi[rx-1];
			}else if(t==1){
				r-=abs(s-x[rx]);
				s=x[rx];
				t=0;
			}else if(t==0&&b>=zhi[lx]){
				lx--;
				r-=abs(s-x[lx+1]);
				b+=zhi[lx+1];
				s=x[lx+1];
			}else{
				r-=abs(s-x[lx]);
				s=x[lx];
				t=1;
			}
			//cout<<rx<<' ';
		}
		cout<<b<<" ";
	}
	cout<<"\n";
	return;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		solve();
	} 
	return 0;
} 
/*
0 1
6 1
8 30 1 1 1 1
-6 -4 -2 0 2 4
7 -3 6
7 -3 7
7 -3 8
6 -3 1000
7 -3 1000
8 -3 1000
*/
// 2 3 3 4 4 5
