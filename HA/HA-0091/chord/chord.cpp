#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+10;
struct node{
	ll x;
	int cnt;
};
int C,T;
ll gcd(ll x,ll y){
	if(y==0) return x;
	else return gcd(y,x%y);
}
vector<node> vis;
ll num[N];
int k;
void dfs(int x,ll sum){
	if(x==vis.size()){
		num[++k]=sum;
		return;
	}
	for(int i=0;i<=vis[x].cnt;i++){
		dfs(x+1,sum);
		sum*=vis[x].x;
	}
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&C,&T);
	while(T--){
		ll a,b;
		scanf("%lld%lld",&a,&b);
		if(a<b) swap(a,b);
		ll t=a-b;
		if(t==0) printf("%lld\n",a);
		else if(t==1){
			printf("%lld\n",a*b);
		}
		else {
			vis.clear();
			memset(num,0,sizeof(num));
			k=0;
			for(int i=2;i<=t;i++){
				if(t%i==0){
					int cnt=0;
					while(t%i==0){
						t/=i;
						cnt++;
					}
					vis.push_back({i,cnt});
				}
			}
			dfs(0,1);
			ll ans=5e18;
			for(int i=1;i<=k;i++){
				int n=num[i];
				if(a%n==0) ans=min(ans,a*b/gcd(a,b));
				else{
					ll m=((a/n+1)*n-a);
					ans=min(ans,(a+m)/gcd(a+m,b+m)*(b+m));
					//cout<<n<<" "<<a/n<<" "<<m<<" "<<gcd(a+m,b+m)<<" "<<ans<<endl;
				} 
			}
			printf("%lld\n",ans);
		}
	}
	return 0;
}
