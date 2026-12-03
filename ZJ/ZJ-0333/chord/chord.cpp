#include<bits/stdc++.h>
using namespace std;
#define int long long
int x,y,a,c,cnt,ans,g,h;
signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>x>>y;
		if(x<y)swap(x,y);
		if(x%y==0){
			cout<<x<<"\n";
			continue;
		}
		if(x-y==1){
			ans=x*y;
			cout<<ans<<"\n";
			continue;
		}
		if(x<=1000&&y<=1000){
			ans=x*y;
			for(int i=0;i<=2000;i++)
			ans=min(ans,(x+i)*(y+i)/__gcd(x+i,y+i));
			cout<<ans<<"\n";
			continue;
		}
		if(x-y<=10000){
			int i=0;
			while(__gcd(x+i,y+i)==1)
			i+=1;
			ans=(x+i)*(y+i)/__gcd(x+i,y+i);
			cout<<ans<<"\n";
			continue;
		}
		c=x-y;
		if(y%c!=0)
		a=y/c,a+=1ll;
		else a=y/c;
		a*=c;
		cout<<(a)*(a+c)/c<<"\n";
	}
}