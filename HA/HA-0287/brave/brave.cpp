#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int N=5e5+5;
int c,T;
int n,q,a[N],x[N];
int k,ip;
int r;
void solve(){
	cin>>k>>ip>>r;
	if(ip>x[n]){
		cout<<k<<" "; return;
	}
	if(ip==x[n]){
		if(k>=a[n]) k+=a[n];
		cout<<k<<" "; return;
	}
	int nxt=upper_bound(x+1,x+1+n,ip)-x;
	int pre=upper_bound(x+1,x+1+n,ip)-x-1;
	r-=x[nxt]-ip; ip=nxt;
	while(k>=a[ip]&&ip<=n){ //to right
		if(r<0){
			cout<<k<<" "; return;
		}
		k+=a[ip];
		if(r==0){
			cout<<k<<" "; return;
		}
		r-=x[ip+1]-x[ip];
		ip++;
	}
	if(ip>n||pre==n){
		cout<<k<<" "; return;
	}
	r-=x[ip]-x[pre]; ip=pre; 
	while(k>=a[ip]&&ip>=1){ //fail
		if(r<0){
			cout<<k<<" "; return;
		}
		k+=a[ip];
		if(r==0){
			cout<<k<<" "; return;
		}
		r-=x[ip]-x[ip-1];
		ip--;
	}
	cout<<k<<" ";
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1; i<=n; i++) cin>>a[i];
		for(int i=1; i<=n; i++) cin>>x[i];
		while(q--){
			solve();
		}
		cout<<endl;
	}
	return 0;
}
/*
6 6 
30 30 1 1 1 1 
-6 -4 -2 0 2 4 
29 -5 1 
29 -5 1 
29 -5 2 
28 -5 1000 
29 -5 1000 
30 -5 1000 
*/
