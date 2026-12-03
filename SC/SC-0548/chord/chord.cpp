#include<bits/stdc++.h>
#define int long long
using namespace std;
int calc(int a,int b,int d){
	int B=((b+d-1)/d)*d,A=B+a-b;
	return A*B/d;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;cin>>c>>t;
	while(t--){
		int a,b;cin>>a>>b;
		if(a==b){cout<<a<<endl;continue;}
		if(a<b)swap(a,b);
		int ans=4e18;
		for(int i=1;i*i<=a-b;i++){
			if((a-b)%i!=0)continue;
			ans=min(ans,calc(a,b,i));
			ans=min(ans,calc(a,b,(a-b)/i));
		}cout<<ans<<endl;
	}
	return 0;
}