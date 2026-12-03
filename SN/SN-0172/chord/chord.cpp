//SN-0172 耿禹墨 西安铁一中滨河高级中学 
#include<bits/stdc++.h>
using namespace std;
#define ll long long
int c,t;
ll ans[105];

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	int u=t;
	while(t--){
		ll a,b;
		cin>>a>>b;
		if(a-b==1||b-a==1){
			ans[t]=a*b;
			continue;
		}
		if(a==b){
			ans[t]=a;
			continue;
		}
		if(a==1||b==1){
			ans[t]=a*b;
			continue;
		}
		if(__gcd(a,b)!=1){
			ans[t]=(a*b)/__gcd(a,b);
			continue;
		}
		ll x=0;
		ll k=abs(a-b);
		if(a>k&&b>k){
			while(k<min(a,b)){
				k*=2;
			}
			x=k-min(a,b);
			a+=x;
			b+=x;
			ans[t]=(a*b)/__gcd(a,b);
		}else if(a<k||b<k){
			k-=min(a,b);
			a+=k;
			b+=k;
			ans[t]=(a*b)/__gcd(a,b);
		}
	}
	for(int i=u-1;i>=0;i--){
		cout<<ans[i]<<'\n';
	}
	return 0;
}
