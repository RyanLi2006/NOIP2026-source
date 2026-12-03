#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,t,a,b;
ll bin(ll sma,ll gre,ll times,ll fz,bool& flag){
	ll low=fz+1,high=(times+1)*fz-1;
	ll ans=0;
	while(low<=high){
		ll mid=(low+high)/2;
		if(gre*fz>=sma*mid){
			low=mid+1;
			flag=1;
			if((gre*fz-mid*sma)%(mid-fz)==0){
				ans=(gre*fz-mid*sma)/(mid-fz);
				//cout<<mid<<' '<<fz<<' ';
			}
			//cout<<mid<<' '<<fz<<'\n';
			//cout<<ans<<'/n';
		}else{
			high=mid-1;
		}
	}
	return ans;
}
void solve(){
	ll endans=0;
	cin>>a>>b;
	ll gre=max(a,b);
	ll sma=min(a,b);
	if(gre%sma==0){
		cout<<gre<<'\n';
		return;
	}
	ll times=gre/sma;
	ll ans=-1;
	
	ll low=1,high=sma;
	while(low<=high){
		ll mid=(low+high)/2;
		bool flag=0;
		ans=bin(sma,gre,times,mid,flag);
		if(flag){
			high=mid-1;
			endans=ans;
		}else{
			low=mid+1;
		}
	}
	ll g=__gcd(sma+endans,gre+endans);
	cout<<(sma+endans)*(gre+endans)/g<<'\n';
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		solve();
	}
} 
