#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int a,b;cin>>a>>b;
		if(a<b) swap(a,b);
		int c=a-b,ans=a*b;
		if(c==0){
			cout<<a<<"\n";
			continue;
		}
		for(int i=1;i*i<=c;i++){
			if(c%i==0){
				int d=c/i;
				int w=max((b-1)/i+1+d,(a-1)/i+1);
				ans=min(ans,i*w*(w-d));
				w=max((b-1)/d+1+i,(a-1)/d+1);
				ans=min(ans,d*w*(w-i));
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}
