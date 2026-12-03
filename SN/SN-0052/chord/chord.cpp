#include<bits/stdc++.h>
#define ll long long
#define inf 1000000000ll
#define N 15
using namespace std;

namespace WDY_Hodur{

int op,T,cnt;
ll a,b,d,ans;
ll p[N],c[N];

void getans(ll val){
	ll l=1,r=inf,res=0;
	while(l<=r){
		ll mid=(l+r)>>1;
		if(mid*val>=a)res=mid*val,r=mid-1;
		else l=mid+1;
	}
	ll an=res,bn=res-a+b;
	ans=min(ans,an/val*bn);
}

void dfs(int x,ll val){
	if(x>cnt)return getans(val);
	dfs(x+1,val);
	for(int i=1;i<=c[x];i++){
		val*=p[x];
		dfs(x+1,val);
	}
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>op>>T;
	while(T--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		if(a<b)swap(a,b);
		d=a-b,ans=a*b,cnt=0;
		for(int i=2;i*i<=d;i++){
			if(d%i==0){
				p[++cnt]=i,c[cnt]=0;
				while(d%i==0){
					++c[cnt];
					d/=i;
				}
			}
		}
		if(d>1){
			p[++cnt]=d;
			c[cnt]=1;
		}
		dfs(1,1);
		cout<<ans<<"\n";
	}
	return 0;
}

}

int main(){
	WDY_Hodur::main();
	return 0;
}
