#include<bits/stdc++.h>
#define ll long long

using namespace std;
int cc,tt;
int n,m;
vector<int>fac;
void solve(){
	scanf("%d%d",&n,&m);
	if(n>m)swap(n,m);
	if(m==n){printf("%d\n",n);return;}
	if((n<<1)>m){
		int x=m-n;
		ll nn=1ll*((n-1)/x+1)*x;
		ll nm=1ll*m+(nn-n);
		ll ans=1ll*nn*nm/__gcd(nn,nm);
		printf("%lld\n",ans);
	}else{
		fac.clear();
		int x=m-n;
		for(int i=1;i*i<=x;i++)if(x%i==0){
			if(i*i==x)fac.push_back(i);
			else fac.push_back(i),fac.push_back(x/i);
		}
		sort(fac.begin(),fac.end());
		int p=*lower_bound(fac.begin(),fac.end(),n);
		printf("%lld\n",1ll*m+p-n);
	}
}
signed main()
{
	freopen("chord.in","r",stdin),freopen("chord.out","w",stdout);
	scanf("%d%d",&cc,&tt);
	while(tt--)solve();
	return 0;
}
