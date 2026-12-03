#include<bits/stdc++.h>
using namespace std;
int c,t;
typedef long long ll;
ll a,b;
void sol(){
	cin>>a>>b;
	if(abs(a-b)==1){
		cout<<a*b<<"\n";
		return;
	}
	ll ans=LLONG_MAX;
	for(int i=0,j=1e6;j;i++,j--){
		ans=min(((a+i)/__gcd(a+i,b+i))*(b+i),ans);
	}
	for(int i=abs(a-b),j=1e6;i>1e6&&j;i--,j--){
		ans=min(((a+i)/__gcd(a+i,b+i))*(b+i),ans);
	}
	cout<<ans<<"\n";
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		sol();
	}

    return 0;
}
