#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int C,T;
ll a,b,x,y;
vector <ll> fac;

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&C,&T);
	while (T--){
		fac.clear();
		scanf("%lld%lld",&a,&b);
		if (a==b){
			printf("%lld\n",a);
			continue;
		}
		if (a>b) swap(a,b);
		y=b-a;
		for (int i=1;i*i<=y;i++){
			if (y%i==0){
				fac.push_back(i);
				if (i*i!=y) fac.push_back(y/i);
			}
		}
		ll ans=1e18,d,e,f;
		for (int i=0;i<fac.size();i++){
			ll l=fac[i];
			d=(a+l-1)/l*l-a;
			e=(a+l-1)/l*l;
			f=b+d;
			ans=min(ans,e*f/l);
		}
		printf("%lld\n",ans);
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}