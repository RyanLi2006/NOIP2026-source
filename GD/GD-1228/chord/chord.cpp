#include<bits/stdc++.h>
#define int long long
using namespace std;
int C,T,a,b,val,minn,x,ans;
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>C>>T;
	while(T--){
		ans=1e18;
		cin>>a>>b;
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		if(a>b) swap(a,b);
		val=b-a;
		for(int i=1;i*i<=val;i++){
			if(val%i) continue;
			int num=i;
			minn=(b+num-1)/num*num,x=minn-b;
			ans=min(ans,(b+x)/num*(a+x));
			if(i*i!=val){
				num=val/i;
				minn=(b+num-1)/num*num,x=minn-b;
				ans=min(ans,(b+x)/num*(a+x));
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}
