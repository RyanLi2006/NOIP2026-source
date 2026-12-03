#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,f;
signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	f=t;
	while(t--){
		int x,y;
		cin>>x>>y;
		if(x>y)swap(x,y);
		if(abs(x-y)==1||x==1){
			cout<<x*y<<endl;
			continue;
		}
		if(x%y==0){
			cout<<x<<endl;
			continue;
		}
		int h=abs(x-y),ok=1;
		for(int i=2;i*i<=h;i++){
			if(h%i==0)ok=0;
		}
		if(ok){
			int ny=(y+h-1)/h;
			ny*=h;
			cout<<ny*(x+ny-y)/__gcd(ny,x+ny-y)<<endl;
			continue;
		}
		int ans=1e18;
		for(int i=0;i<10000000/f;i++){
			if(ans>(x+i)*(y+i)/__gcd(x+i,y+i)){
				ans=(x+i)*(y+i)/__gcd(x+i,y+i);
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}


