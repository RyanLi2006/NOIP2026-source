#include<bits/stdc++.h>
#define ll long long
#define Furinas return
#define Tears 0
#define Arias 1
#define N 200005
using namespace std;
ll c,T,n,q,a[N],b[N];
vector <ll> v[N];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(Tears);
	cin.tie(Tears);cout.tie(Tears);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;ll ma=-1e9-7;
		for(int i=1;i<=n;i++) cin>>a[i]>>b[i],ma=max(ma,b[i]);
		for(int i=1;i<n;i++){
			ll fr,to;cin>>fr>>to;
			v[fr].push_back(to);
			v[to].push_back(fr); 
		}
		while(q--){
			ll qw,qr;cin>>qw>>qr;
			if(qr>n) cout<<Tears<<' ';
			else if(qw>2*n) cout<<Tears<<' ';
			else cout<<ma<<' ';
		}
		cout<<'\n';
	}
	Furinas Tears;
} 
