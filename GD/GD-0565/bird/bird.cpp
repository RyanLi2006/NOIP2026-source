#include<bits/stdc++.h>

using namespace std;

const int N=1e4+1;
const long long mod=1e9+7;
int c,T,n,p,a[N];
long long ans;

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		ans=1;
		for(long long i=1;i<=n;i++) ans*=i,ans%=mod;
		cout<<ans<<"\n";
	}
	return 0;
}

