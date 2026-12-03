#include<bits/stdc++.h>
using namespace std;
#define ll long long 
const int N=5e5+517;
const int M=5e5+517;
const int Mod=1e9+7;
int c,t_;
int n,q;
int a[N],b[N],w[N],j[N];
int solve(){
	cin>>n>>q;
	ll ans1=0;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		cin>>b[i];
		ans1+=a[i];
	}
	for(int i=1;i<=n;i++){
		int fsfs,sfs;
		cin>>fsfs>>sfs;
	}
	for(int i=1;i<=n;i++){
		cin>>w[i];
		cin>>j[i];
	}
	
	for(int i=1;i<=n;i++){
		cout<<ans1<<" ";
	}
	cout<<'\n';
	return 0;
}


int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t_;
	while(t_){
		t_--;
		solve();
	}
	
	
}
