#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+5;


void solve(int a,int b){
	if(a==b){
		cout<<a<<"\n";
		return;
	}
	if(a>b)swap(a,b);
	int ans=a*b/__gcd(a,b);
	if(b%a==0){
		cout<<b<<"\n";
		return;
	}
	int m=(b+1)/(a+1);
	for(int k=m;k>=2;--k){
		if((b-k*a)%(k-1)==0){
			int x=(b-k*a)/(k-1);
			ans=min(ans,b+x);
			break;
		}
	}
	cout<<ans<<"\n";
	return;
}

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int T,c;
	cin>>c>>T;
	while(T--){
		int a,b;
		cin>>a>>b;
		solve(a,b);
	}
	return 0;
}
