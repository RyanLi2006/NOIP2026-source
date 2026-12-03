#include<bits/stdc++.h>
using namespace std;
#define int unsigned long long 
const int N=1e9;
void solve(){
	int a,b;
	cin>>a>>b;
	if(a>b) swap(a,b);
	int k=b-a;
	int s=a+b;
	if(k==1){
		cout<<a*b<<"\n";
		return;
	}
	if(b%a==0){
		cout<<b<<"\n";
		return;
	}
	if(a==b){
		cout<<a<<"\n";
		return;
	} 
	if(a==1){
		cout<<b<<"\n";
		return;
	}
	int t=a/__gcd(a,b)*b;
	int mx=t-b;
	int mlcm=1e18;
	for(int x=1;x<=mx;x++){
		int nb=b+x;
		int na=a+x;
		if(nb>=mlcm) break;
		int g=__gcd(na,nb);
		if(g==1) continue;
		int lcm=(t+x*(s+x))/g;
		mlcm=min(mlcm,lcm);
	}
	cout<<mlcm<<"\n";
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--) solve();
	return 0;
}
