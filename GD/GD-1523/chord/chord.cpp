#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b,zx;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		int k=abs(a-b),zx=1e18;
		if(k==0){
			cout<<a<<"\n";
			continue;
		}
		for(int i=1;i*i<=k;i++)
			if(k%i==0){
				int p=(i-a%i)%i;
				zx=min(zx,(a+p)/i*(b+p));
				if(i*i!=k){
					int p=(k/i-a%(k/i))%(k/i);
					zx=min(zx,(a+p)/(k/i)*(b+p));
				}
			}
		cout<<zx<<"\n";
	}
	return 0;
}
