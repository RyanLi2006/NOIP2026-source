#include <bits/stdc++.h>

using namespace std;

#define int long long
#define ll long long 
#define pii pair<int,int>
#define fi first 
#define se second
#define pb emplace_back

int c,t,a,b;

//map<pii> mp;

__int128 ans;

int gcd (int a,int b){
	if(b==0)return a;
	return gcd(b,a%b);
}

void dfs(int a,int b,int o){
	if(a==b)return ;
	if(a<b)swap(a,b);
	if(o>ans)return ;
	if(a-b==1){
		__int128 c=a*b/gcd(a,b);
		c=c*o;
		ans=min(ans,c);
		return ;
	}
	else{
		int k=(a-b),kk=0;
		for(int k1=2;k1*k1<=k;k1++){
			if(k%k1==0){
				kk=k1;
				int a1=(a-1)/kk+1,b1=(b-1)/kk+1;
				int o1=o*kk;
				if(o1<ans){
					__int128 c=a1*b1/gcd(a1,b1);
					c=c*o1;
					ans=min(ans,c);
				}
				kk=k/k1;
				a1=(a-1)/kk+1,b1=(b-1)/kk+1;
				o1=o*kk;
				if(o1<ans){
					__int128 c=a1*b1/gcd(a1,b1);
					c=c*o1;
					ans=min(ans,c);
				}
			}
			
		}
//		if(!kk)
		kk=k;
		a=(a-1)/kk+1;b=(b-1)/kk+1;
		o=o*kk;
		if(o<ans){
			__int128 c=a*b/gcd(a,b);
			c=c*o;
			ans=min(ans,c);
		}
	}
}

signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	cin>>c>>t;
	while(t--){
		cin>>a>>b;//mp.clear();
		if(a<b)swap(a,b);
		int d=gcd(a,b);
		ans=a*b/d;
		dfs(a/d,b/d,d);
		ll ans1=ans;
		cout<<ans1<<"\n";
	}
	return 0;
}
