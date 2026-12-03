#include<bits/stdc++.h>
using namespace std;
#define int long long
const int MAX=0x3f3f3f3f3f3f3f3f;
void solve(){
	int a,b,x,y,z,ans=MAX;
	cin>>a>>b;
	int c=abs(a-b);
	if(c==0){
		cout<<a<<"\n";
		return;
	}
	for(int i=1;i<=sqrt(c);i++){
		if(c%i!=0)continue;
		z=i;
		if(a%z!=0)x=a/z*z+z;
		else x=a;
		if(b%z!=0)y=b/z*z+z;
		else y=b;
		ans=min(ans,x/z*y);
		//cout<<z<<" "<<x<<" "<<y<<"\n";
		z=c/i;
		if(a%z!=0)x=a/z*z+z;
		else x=a;
		if(b%z!=0)y=b/z*z+z;
		else y=b;
		ans=min(ans,x/z*y);
		//cout<<z<<" "<<x<<" "<<y<<"\n";
	}
	cout<<ans<<"\n";
	return;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)solve();
	return 0;
}