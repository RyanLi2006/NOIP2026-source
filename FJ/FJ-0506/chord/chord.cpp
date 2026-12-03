#include<bits/stdc++.h>
using namespace std;
#define int long long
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
		if(a<b) swap(a,b);
		int p=a-b;
		int ans=1e18;
		for(int i=1;i<=sqrt(p);i++){
			if(p%i==0){
				int g=(i-(a%i))%i;
				ans=min(ans,(a+g)/i*(b+g));
				int f=p/i;
				int g2=(f-(a%f))%f;
				ans=min(ans,(a+g2)/f*(b+g2));
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}
