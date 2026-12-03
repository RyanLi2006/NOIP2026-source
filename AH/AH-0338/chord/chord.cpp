#include<bits/stdc++.h>
#define int long long
using namespace std;
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
		int a,b;
		cin>>a>>b;
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		if(b<a){
			int s=a;
			a=b;
			b=s;
		}
		int c=b-a,ans=1e18;
		for(int i=1;i*i<=c;i++){
			if(c%i==0){
				ans=min(ans,((a-1)/i+1)*((b-1)/i+1)*i);
				ans=min(ans,((a-1)/(c/i)+1)*((b-1)/(c/i)+1)*(c/i));
			}
		}
		cout<<ans<<"\n";
    }
    return 0;
}
