#include<bits/stdc++.h>
#define int long long
using namespace std;
int gcd(int a,int b){
	if(!b)return a;
	return gcd(b,a%b);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int ID,T;
	cin>>ID>>T;
	while(T--){
		int a,b;
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(a<b)swap(a,b);
		int d=a-b,ans=1e18;
		for(int i=1;i*i<=d;i++){
			if(d%i==0){
				int c=(a+i-1)/i;
				int l=c*i,r=b+c*i-a;
				ans=min(ans,l/gcd(l,r)*r);
				i=d/i;
				c=(a+i-1)/i;
				l=c*i,r=b+c*i-a;
				ans=min(ans,l/gcd(l,r)*r);
				i=d/i;
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}