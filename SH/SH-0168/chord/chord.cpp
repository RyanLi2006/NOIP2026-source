#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=100000;
int c,t;
int a,b;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		int ans=(a+1)*(b+1);
		int maxd=max(a,b)-min(a,b);
		for(int i=1;i<=N;i++){
			if(maxd%i==0){
				ans=min(ans,((a+i-1)/i)*((b+i-1)/i)*i);
			}
		}
		for(int i=1;i<=N;i++){
			if(maxd%i==0){
				int d=maxd/i;
				ans=min(ans,((a+d-1)/d)*((b+d-1)/d)*d);
			}
		}
		cout<<ans<<endl;
	}
    return 0;
}

