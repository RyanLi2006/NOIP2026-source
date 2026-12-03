//SN-0210 贾章泽 西安辅轮中学 
#include<bits/stdc++.h>
#define int long long
#define mid ((nl+nr)>>1)
using namespace std;
int c,t,a,b;
void solve(){
	cin>>a>>b;
	if(a>b) swap(a,b);
	int x=b-a;
	if(a>x){
		int e=ceil(a*1.0/x)*x-a;
		a+=e;
		b+=e;
		cout<<a*b/__gcd(a,b)<<"\n";
		return;
	}
	int i=1;
	while(i*i<=x){
		if(x%i==0&&i>=a){
			cout<<b+(i-a)<<"\n";
			return;
		}
		i++;
	}
	while(i>=1){
		if(x%i==0&&x/i>=a){
			cout<<b+(x/i-a)<<"\n";
			return;
		}
		i--;
	}
}
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--) solve();
	return 0;
}
