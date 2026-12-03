#include<bits/stdc++.h>
#define int long long
using namespace std;

int lcm(int a,int b){
	return a/__gcd(a,b)*b;
}

int a,b;

void solve(){
	cin>>a>>b;
	if(a>b) swap(a,b);
	int d=b-a;
	int s=sqrt(d);
	int ans=a/__gcd(a,b)*b;
	for(int i=s;i>=1;i--){
		if(d%i==0){
			int k=ceil((double)a/i);
			ans=min(ans,lcm(k*i,k*i+d));
			
			int other=d/i;
			k=ceil((double)a/other);
			ans=min(ans,lcm(k*other,k*other+d));
		}
		
	}
	cout<<ans<<'\n';
}

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--) solve();
	return 0;	
} 
