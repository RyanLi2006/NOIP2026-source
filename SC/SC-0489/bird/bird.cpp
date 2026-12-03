#include<bits/stdc++.h>
#define fre(a) freopen(a".in","r",stdin),freopen(a".out","w",stdout)
using namespace std;
typedef long long ll;
const int N=5e3+100,base=997,mod=1e9+7;
int a[N],n,p;set<int>s;ll ans;
ll qpow(ll a,int b){
	ll res=1;
	for(;b;b/=2,a=a*a%mod)if(b&1)res=res*a%mod;
	return res;
}
void dfs(){
	ll hsh=0,sum=0;
	for(int i=1;i<=n;i++)hsh=hsh*base+a[i];
	if(s.count(hsh))return;
	s.insert(hsh);
	for(int i=1;i<=n;i++)sum+=a[i];
	ans=(ans+qpow(p,sum))%mod;
	int b[10];
	for(int i=1;i<=n;i++)b[i]=a[i];
	for(int i=1;i<=n;i++){
		for(int l=1;l<=i;l++){
			for(int r=i;r<=n;r++){
				for(int k=l;k<=r;k++){
					a[k]=i;
				}
				dfs();
				for(int k=l;k<=r;k++)a[k]=b[k];
			}
		}
	}
}
int main(){
	fre("bird");
	int _;scanf("%*d %d",&_);
	while(_--){
		scanf("%d %d",&n,&p),ans=0,s.clear();
		for(int i=1;i<=n;i++)scanf("%d",&a[i]);
		dfs();
		printf("%lld\n",ans);
	}
}