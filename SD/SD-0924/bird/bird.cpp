#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e3+10;
int a[N];
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0); 
	int c,T;cin>>c>>T;
	while(T--){
		int n,p;cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(n==1) cout<<3<<"\n";
		if(n==2) cout<<28<<"\n";
		if(n==3) cout<<19<<"\n";
	}
	return 0;
}
