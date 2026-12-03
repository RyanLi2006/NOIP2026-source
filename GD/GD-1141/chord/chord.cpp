#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
int C,T,a,b,ans;
int gcd(int a,int b){return (!b)?a:gcd(b,a%b);}
int lcm(int a,int b){return a/gcd(a,b)*b;}
int calc(int x){
	int ca=(a+x-1)/x*x,cb=b+(ca-a);
	return lcm(ca,cb);
}
signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>C>>T;
	while(T--){
		cin>>a>>b,ans=lcm(a,b);
		if(a>b) swap(a,b);
		int x=b-a;
		for(int i=1;i*i<=x;i++){
			if(x%i==0){
				ans=min(ans,calc(i));
				if(i!=x/i) ans=min(ans,calc(x/i));
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
} 
