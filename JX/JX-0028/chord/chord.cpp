#include<bits/stdc++.h>
using namespace std;
long long a,b,c,t;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	if(0<=c&&c<=9){
		while(t--){
			cin>>a>>b;
			if(a>b) swap(a,b);
			long long maxn=b,ans=1000000000000000000;
			for(int i=0;i<=maxn;i++)
				ans=min(ans,(a+i)*(b+i)/__gcd(a+i,b+i));
			cout<<ans<<"\n";
		}
	}
	if(10<=c&&c<=12){
		while(t--){
			cin>>a>>b;
			cout<<a*b<<"\n";
		}
	}
	if(13<=c&&c<=15){
		while(t--){
			cin>>a>>b;
			if(a>b) swap(a,b);
			long long maxn=b-a,ans=1000000000000000000;
			for(int i=0;i<=maxn;i++)
				ans=min(ans,(a+i)*(b+i)/__gcd(a+i,b+i));
			cout<<ans<<"\n";
		}
	}
	if(16<=c&&c<=18){
		while(t--){
			cin>>a>>b;
			if(a>b) swap(a,b);
			cout<<2*(b-a)<<"\n";
		}
	}
	return 0;
}
/*
17 4
3 8
8 3
4 11
63 1000000000
 */
