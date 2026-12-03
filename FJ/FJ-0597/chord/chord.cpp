#include<bits/stdc++.h>
using namespace std;
#define int long long

int gcd(int a,int b){
	if(b==0) return a;return gcd(b,a%b);
}

int c,t,a,b,ans;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>t;while(t--){
		cin>>a>>b;if(a>b) swap(a,b);int d=b-a;ans=1e19;
		if(a==b) {cout<<a<<"\n";continue;}
		for(int i=1;i*i<=d;i++){
			if(d%i!=0) continue;int k=d/i;int x=i-a%i;if(i==x) x=0;
			ans=min(ans,(a+x)*(b+x)/gcd(b+x,a+x));
			x=k-a%k;ans=min(ans,(a+x)*(b+x)/gcd(b+x,a+x));
		}
		cout<<ans<<"\n";
	}
	return 0;
} 
