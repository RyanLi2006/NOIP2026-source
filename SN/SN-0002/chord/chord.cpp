#include<bits/stdc++.h>
#define int long long
using namespace std;
const int inf=1e18;
int c,t;
void solve(){
	int a,b;
	cin>>a>>b;
	if(a==b){
		cout<<a<<"\n";
		return;
	}
	if(a>b)swap(a,b);
	int k=b-a,ans=inf;
	for(int i=1;i<=sqrt(k);i++){
		if(k%i)continue;
		int d=i-a%i;
		if(d==i)d=0;
		int x=a+d,y=b+d;
		ans=min(ans,x/i*y);
		int z=k/i;
//		cout<<z<<endl;
		d=z-a%z;
		if(d==z)d=0;
		x=a+d,y=b+d;
		ans=min(ans,x/z*y);
	}
	cout<<ans<<"\n";
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--)solve();
	return 0;
}
