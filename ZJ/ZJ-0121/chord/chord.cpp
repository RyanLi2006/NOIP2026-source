#include<bits/stdc++.h>
#define ll long long
using namespace std;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(NULL),cout.tie(NULL);
	int C,T;cin>>C>>T;
	while(T--){
		ll a,b;cin>>a>>b;
		if(a<b)swap(a,b);
		ll c=a-b;
		if(!c){cout<<a<<"\n";continue;}
		if(c==1){cout<<a*b<<'\n';continue;}
		if(a%b==0){cout<<a<<'\n';continue;}
		ll ans;
		if(b>=c){
			ll t=a/c;if(a%c)++t;
			b+=t*c-a;a=t*c;
		}else{
			vector<int>arr;
			for(ll i=1;i*i<=c;++i)if(c%i==0){
				arr.push_back(i);
				if(i*i!=c)arr.push_back(c/i);
			}
			sort(arr.begin(),arr.end());
			arr.push_back(1e9+1);
			ll k;
			if(b<arr[0])k=arr[0];
			else for(int i=0;i<arr.size()-1;++i)
				if(arr[i]<b&&b<arr[i+1]){
					k=arr[i+1];break;
				}
			a+=k-b,b=k;
		}
		ans=a*b/__gcd(a,b);
		cout<<ans<<'\n';
	}
	return 0;
}
/*
0 1
860507 373451
*/
