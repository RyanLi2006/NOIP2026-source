#include<bits/stdc++.h>
#define int long long
#define fi first
#define se second
#define pii pair<int,int>
#define lowbit(x) ((x)&-(x))
using namespace std;
int c,t,a,b,ans;
int gcd(int a,int b){
	return a?gcd(b%a,a):b;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	for(;t--;){
		cin>>a>>b;
		if(a>b) swap(a,b);
		b-=a;
		ans=a*(a+b)/gcd(a,a+b);
		for(int i=1;i*i<=b;i++){
			if(b%i==0){
				int x=-a%i+i;
				ans=min(ans,(a+x)*(a+b+x)/i);
				i=b/i;
				x=-a%i+i;
				ans=min(ans,(a+x)*(a+b+x)/i);
				i=b/i;
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}
