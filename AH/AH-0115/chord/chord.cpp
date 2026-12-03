#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,T;
ll ans=0;
ll x,y;
ll gcd(ll x,ll y){
	if(y==0){
		return x;
	}
	return gcd(y,x%y);
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--){
		ans=0;
		cin>>x>>y;
		ll maxn=max(x,y),minn=min(x,y);
		ll b=maxn-minn;
		if(b==1){
			ans=x*y;
		}else if(b==0||maxn%minn==0){
			ans=maxn;
		}else if(maxn/2>=minn){
			ll maxb=b;
			for(int i=2;i<=sqrt(b);i++){
				if(b/i<minn)break;
				if(b%i==0){
					if(i>=minn){
						maxb=i;
						break;
					}
					maxb=b/i;
				}
			}
			ans=maxn+maxb-minn;
		}else{
			ll temp=(minn+b-1)/b*b;
			ans=temp*(maxn+temp-minn)/b;
		}
		cout<<ans<<'\n';
	}
}
