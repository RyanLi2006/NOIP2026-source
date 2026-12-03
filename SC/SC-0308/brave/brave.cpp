#include<bits/stdc++.h>
using namespace std;

int aa[500005],a[500005],x[500005];

int n,q;
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>aa[i];
	for(int i=1;i<=n;i++)cin>>x[i];
	
	while(q--){
		for(int i=1;i<=n;i++)a[i]=aa[i];
		int b,y,r;cin>>b>>y>>r;
		int d=1;
		int pos=lower_bound(x+1,x+n+1,y)-x;
		if(x[pos]-y>r||pos>n){
			cout<<b<<" ";
			continue;
		}
		r-=x[pos]-y;
		if(a[pos]>b)d=-d;
		else b+=a[pos],a[pos]=0;
		while(1){
			if(r<x[pos+d]-x[pos])break;
			if(pos+d>n||pos+d<1)break;
			r-=x[pos+d]-x[pos];pos+=d;
			if(a[pos]>b)d=-d;
			else b+=a[pos],a[pos]=0;
		}
		cout<<b<<" ";
	}
	cout<<"\n";
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0);
	int c,t;cin>>c>>t;
	while(t--)solve();
	return 0;
}