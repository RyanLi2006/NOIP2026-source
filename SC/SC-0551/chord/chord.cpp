#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
void solve(){
	int a,b,c;
	cin>>a>>b;
	if(a==b){
		cout<<a<<endl;
		return;
	}
	if(a<b)swap(a,b);
	c=a-b;
    int sqc=sqrt(c),k,ans=1e18;
	for(int i=1;i<=sqc;i++){
		if(c%i)continue;
		if(b%i==0)k=b;
		else k=(b/i+1)*i;
		int u=k-b;
		ans=min(ans,(a+u)*(b+u)/i);
		int I=c/i;
		if(b%I==0)k=b;
		else k=(b/I+1)*I;
		u=k-b;
		ans=min(ans,(a+u)*(b+u)/I);
	}
	cout<<ans<<endl;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int t,c;
	cin>>c>>t;
	while(t){
		t--;
		solve();
	}
	return 0;
}