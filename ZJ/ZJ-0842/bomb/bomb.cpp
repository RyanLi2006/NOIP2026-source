#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=4e5+10;
ll c,t,n,q,a[N],b[N];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		ll x,y,mx=0;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
			mx=max(mx,max(a[i],b[i]));
		} 
		for(int i=1;i<n;i++) cin>>x>>y;
		for(int i=1;i<=q;i++){
			cin>>x>>y;
			cout<<mx<<' ';
		}
		cout<<'\n';
	} 
	return 0;
}
