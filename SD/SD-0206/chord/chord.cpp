#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=2e5+10;
ll C,t,a,b,f[N],st[N],top;
vector<ll>vt;
void solve(){
	scanf("%lld%lld",&a,&b);
	if(a>b)swap(a,b);
	if(a==b){
		printf("%lld\n",a);
		return;
	}
	vt.clear();
	ll c=b-a,ans=a/__gcd(a,b)*b;
	for(ll i=0;i<=10000;i++){
		if(i>c)break;
		ans=min(ans,(a+i)/(__gcd(c,a+i))*(b+i));
	}
	ll g=c-a%c;
	if(a%c==0)g=0;
	ans=min(ans,(a+g)/__gcd(a+g,c)*(b+g));
	ll y=c;
	for(ll i=1;i<=top;i++){
		if(y%st[i])continue;
		vt.push_back(st[i]);
		while(y%st[i]==0)y/=st[i];
	}
	if(y>1)vt.push_back(y);
	for(ll i=0;i<vt.size();i++){
		g=vt[i]-a%vt[i];
		if(a%vt[i]==0)g=0;
		ans=min(ans,(a+g)/__gcd(a+g,c)*(b+g));
	}
	printf("%lld\n",ans);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	f[1]=1;
	for(ll i=2;i<=200000;i++){
		if(!f[i]){
			st[++top]=i;
			for(ll j=i+i;j<=200000;j+=i){
				f[j]=1;
			}
		}
	}
	scanf("%lld%lld",&C,&t);
	while(t--)solve();
	return 0;
} 
