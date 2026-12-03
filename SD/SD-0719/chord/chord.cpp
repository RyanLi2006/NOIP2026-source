#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b;
int calc(int a,int b,int g){
	int ta=(int)((a+g-1)/g)*g,tb=(int)((b+g-1)/g)*g;
	return ta/g*tb;
}
void solve(){
	cin>>a>>b;
	if(a==b){
		cout<<a<<"\n";
		return;
	}
	if(a<b)	swap(a,b);
	int delta=a-b,ans=1e18;
	for(int g=1;g*g<=delta;g++){
		if(delta%g)	continue;
		ans=min(ans,min(calc(a,b,g),calc(a,b,delta/g)));
	}
	cout<<ans<<"\n";
} 
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)	solve();
	return 0;
}
