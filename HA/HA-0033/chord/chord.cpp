#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,m,c,T;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>T;
	while(T--){
		int x,y;
		cin>>x>>y;
		if(x<y) swap(x,y);
		if(x==y||y==1){
			cout<<x<<'\n';
			continue;
		}
		if(x-y==1){
			cout<<x*y<<'\n';
			continue;
		}
		int tmp=x-y,ans=x*y/__gcd(x,y);
		for(int i=1;i*i<=tmp;i++){
			if(tmp%i==0){
				int z=tmp/i;
				int a=(y+i-1)/i;
				ans=min(ans,i*a*(a+z));
				if(i*i!=tmp){
					int p=tmp/i;
					z=tmp/p;	
					a=(y+p-1)/p;
					ans=min(ans,p*a*(a+z));
				}
			}
		}
		cout<<ans<<'\n';
	}
}

