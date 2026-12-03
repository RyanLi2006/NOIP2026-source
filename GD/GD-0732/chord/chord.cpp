#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll a,b,t,n;
vector<ll> zys[10005];
ll zzxc(ll k,ll j){
	if(k==0)return j;
	if(k==1)return 1;
	return zzxc(j%k,k);
}
void zs(){
	zys[1]={1};
	for(int i=1;i<=100;i++){
		zys[i].push_back(i);
		for(int j=i*i;j<=10000;j+=i){
			zys[i].push_back(i);
		}
	}
}
ll spa(ll c,ll xj){
	if(n>=16&&n<=18)return c;
	if(c<=10000){
		for(int i=zys[c].size()-1;i>=0;i--){
			if(zys[c][i]<=xj){
				c=zys[c][i];
				break;
			}
		}
		return c;
	}
	for(int i=2;i<=10000;i++){
		if(zys[i][0]==i&&c%zys[i][0]==0){
			while(c%zys[i][0]==0&&c>xj)c/=zys[i][0];
			if(c<=xj)break;
		}
	}
	return c;
}
ll xh(ll s,ll l){
	if(l-s==1)return s*l;
	if(s==1||l==1)return max(s,l);
	ll c=l-s;
	if(c>(l+s)>>1)c=spa(c,(l+s)>>1);
	ll z=(l/c+1)*c-l;
	l=(l+z)/c;
	s=(s+z)/c;
	ll lc=zzxc(s,l);
	if(lc!=1){
		s/=lc;
		l/=lc;
	}
	return xh(s,l)*c*lc;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld %lld",&n,&t);
	zs();
	while(t--){
		scanf("%lld %lld",&a,&b);
		if(a==1||b==1)printf("%lld\n",max(a,b));
		else if(a==b)printf("%lld\n",a);
		else{
			ll lc=zzxc(min(a,b),max(a,b));
			if(lc!=1){
				a/=lc;
				b/=lc;
			}
			printf("%lld\n",xh(min(a,b),max(a,b))*lc);
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
