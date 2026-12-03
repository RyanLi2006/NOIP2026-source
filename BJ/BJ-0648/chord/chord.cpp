#include<bits/stdc++.h>
using namespace std;
#define int long long
int d,ans,c,t,a,b;
int calc(int x,int y){
	return x*y/__gcd(x,y);
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		ans=calc(a,b);
		d=b-a;
		for(int i=1;i*i<=d;i++) if(d%i==0){
			if(a%i!=0) ans=min(ans,calc((a+i-1)/i*i,b+i-a%i));
			if(a%(d/i)!=0) ans=min(ans,calc((a+d/i-1)/(d/i)*(d/i),b+d/i-a%(d/i)));
		}
		cout<<ans<<'\n';
	}
	return 0;
}
