#include <bits/stdc++.h>
using namespace std;
int c,T;
long long a,b,g,aa,bb,gg,ans;
long long gcd(int a,int b){
	if(a<b){
		swap(a,b);
	}
	long long c;
	while(b>0){
		c=a%b,a=b,b=c;
	}
	return a;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		g=gcd(a,b);
		gg=1,ans=a*b/g;
		aa=a/g,bb=b/g;
		if(min(a,b)==g){
			ans=max(a,b);
		}
		else{
			while(abs(aa/gg-bb/gg)!=1){
				aa++,bb++;
				gg=gcd(aa,bb);
				ans=min(ans,g*aa*bb/gg);
			}
		}
		
		cout<<ans<<'\n';
	}
	return 0;
}