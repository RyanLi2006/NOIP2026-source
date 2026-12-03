#include<bits/stdc++.h>
#define endl '\n'
#define int long long
using namespace std;
int c,t,a,b;
int lcm(int x,int y){
	return x*y/__gcd(x,y);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	for(int i=1; i<=t; i++){
		cin>>a>>b;
		int ans=lcm(a,b);
		if(a==b){
			cout<<ans<<endl;
			continue;
		}
		if(a>b) swap(a,b);
		int df=b-a,r=(a+df-1)/df*df,k=r-a;
		ans=min(ans,lcm(a+k,b+k));
		if(df<=10000&&df>1){
			for(int p=1; p<=k; p++){
				ans=min(ans,lcm(a+p,b+p));
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}
