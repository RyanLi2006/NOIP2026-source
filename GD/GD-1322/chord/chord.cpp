#include<bits/stdc++.h> 
using namespace std;
#define int long long
void solve(){
	int a,b;
	cin>>a>>b;
	if(a==b){
		cout<<a<<endl;
		return ;
	}
	int k=abs(a-b),ans=1e18;
	for(int i=1;i*i<=k;i++){
		if(k%i)continue;
		int x=(a%i==0?0:i-a%i);
		ans=min(ans,(a+x)*(b+x)/i);
		if(i*i==k)continue;
		int j=k/i;
		x=(a%j==0?0:j-a%j);
		ans=min(ans,(a+x)*(b+x)/j);
	}
	cout<<ans<<endl;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;cin>>c>>t;
	while(t--)solve();
	return 0;
}
