#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10,mod=1e9+7;
#define int long long
int c,t;
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>while(t--){
		int n,p;cin>>n>>p;
		int zero=1,same=1;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(a[i]!=i) same=0;
			if(a[i]) zero=0;
		}
		if(zero) cout<<0<<"\n";
		
	}
	return 0;
}