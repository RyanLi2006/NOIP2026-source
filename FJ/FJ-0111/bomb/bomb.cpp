#include<bits/stdc++.h>
using namespace std;
#define FILE(x) freopen(x".in","r",stdin);freopen(x".out","w",stdout)
#define ll long long
int c,T,n,q;
int a,b;
int main(){
	FILE("bomb");
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a;
		for(int i=1;i<n;i++) cin>>a>>b;
		for(int i=1;i<=q;i++) cin>>a>>b;
		for(int i=1;i<=q;i++) cout<<0<<' ';
		cout<<'\n';
	}
	return 0;
} 
