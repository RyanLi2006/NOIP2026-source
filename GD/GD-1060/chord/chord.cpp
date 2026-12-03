#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,a,b,ans;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;c=abs(a-b);ans=a*b;
		if(a==b) ans=a;
		for(int i=1;i*i<=c;i++){
			if(c%i==0){
				if(a%i==b%i){
					int k=i-(a%i);
					if(a%i==0) k=0;
					ans=min(ans,(a+k)*(b+k)/i);
				}
				int tmp=c/i;
				if(a%tmp==b%tmp){
					int k=tmp-(a%tmp);
					if(a%tmp==0) k=0;
					ans=min(ans,(a+k)*(b+k)/tmp);
				}
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}
