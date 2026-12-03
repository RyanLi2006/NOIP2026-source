#include<bits/stdc++.h>
//#include<unorder_map>
#include<map>
using namespace std;
#define ll long long 
const ll MOD=1e9+7;
int c,t,n;
ll p,a[5100],f[5100],ans,b[5001];
bool flag=true,flag2=true;
string s,ce,cee;
map<string,bool>mm;
ll ksm(ll x,ll y){
	ll res=1;
	while(y){
		if(y&1){
			res=(res*x)%MOD;
		}
		y/=2;
		x=(x*x)%MOD;
	}
	return res;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		mm.clear();
		ans=0;
		cin>>n>>p;
		s="^";
		ce="^";
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(a[i]) flag=false;
			//if(a[i]!=i) flag=false;
			//f[i]=(f[i-1]*p)%MOD;
			b[i]=b[i-1]+a[i];
			s+=char(a[i]+18);
		} 
		if(flag){
			for(int i=1;i<=n;i++){
				ans=(ans+((n-i+1)*ksm(p,i))%MOD)%MOD;
			}
			cout<<ans+1<<'\n';
			continue;
		}
		ans=ksm(p,b[n]);
			for(int i=1;i<=n;i++){
				ce=s;
				for(ll l=i;l>=1;l--){
					ce[l]=char(a[i]+18);
					cee=ce;
					for(ll r=i;r<=n;r++){
						if(l==r) continue;
						cee[r]=char(a[i]+18);
						if(!mm[cee]){
							mm[cee]=true;
							ans=(ans+ksm(p,b[l-1]+b[n]-b[r]+(r-l+1)*a[i]))%MOD;
							//cout<<ce<<'\n';
						} 
					}
				}
			}
			cout<<ans<<'\n';

	}
	return 0;
}

