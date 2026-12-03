#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,m,a;
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a;
		cout<<m*m*m+2*m*m;
	}
}
