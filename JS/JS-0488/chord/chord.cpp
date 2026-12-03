#include<bits/stdc++.h>
using namespace std;
#define int long long
int a,b;
int c,t;
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a<b)swap(a,b);
		if(a==b)cout<<a<<'\n';
		else if(a==b+1)cout<<a*b<<'\n';
		else if(a%b==0)cout<<a<<'\n';
		else{
			int maxn=LONG_LONG_MAX;
			for(int i=1;i<=max(a,b);i++){
				maxn=min(maxn,(a+i)*(b+i)/__gcd(a+i,b+i));
			}
			cout<<maxn<<'\n';
		}
	}
	return 0;
}
