#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define rep(i,x,y) for(int i=(x);i<=(y);++i)
#define down(i,x,y) for(int i=(x);i>=(y);--i)
#define eb emplace_back
#define pii pair<int,int>
#define pil pair<int,ll>
#define pli pair<ll,int>
#define pll pair<ll,ll>
#define mkp make_pair
#define fi first
#define se second
#define pb push_back
#define maxn 5005
#define mod 1000000007
using namespace std;
int TC,T,n,a[maxn],b[maxn],c[maxn],now[maxn];
ll P,ans;
int L[maxn],R[maxn];
ll qpow(ll a,ll b){
	ll res=1;
	while(b){
		if(b&1){
			res=res*a%mod;
		}
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
void dfs(int step){
	if(step>n){
		ll S=0;
		rep(i,1,n){
			L[i]=n+1,R[i]=-1;
		}
		rep(i,1,n){
			if(b[i]==a[i])continue;
			L[b[i]]=min(L[b[i]],i);
			R[b[i]]=max(R[b[i]],i);
			c[i]=i;
		}
		bool ok=0;
		do{
			rep(i,1,n){
				now[i]=a[i];
			}
			rep(i,1,n){
				if(L[c[i]]>R[c[i]])continue;
				rep(j,min(c[i],L[c[i]]),max(c[i],R[c[i]])){
					now[j]=c[i];
				}
			}
			bool flag=1;
			rep(i,1,n){
				if(now[i]!=b[i]){
					flag=0;break;
				}
			}
			if(flag){
				ok=1;break;
			}
		}while(next_permutation(c+1,c+n+1));
		if(!ok)return;
		rep(i,1,n)S+=b[i];
		ans+=qpow(P,S);
		ans%=mod;
		return;
	}
	rep(i,0,n){
		if(a[step]!=0&&i==0)continue;
		b[step]=i;
		dfs(step+1);
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&TC,&T);
	while(T--){
		ans=0;
		scanf("%d%lld",&n,&P);
		rep(i,1,n){
			scanf("%d",a+i);
		}
		dfs(1);
		printf("%lld\n",ans);
	}
	return 0;
}
// 1=1=1=1=1=1=1=1=1=1=1=1=1=
