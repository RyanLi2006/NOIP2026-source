#include<iostream>
#include<cstdio>
#include<cmath>
#include<cstring>
#include<string>
#include<algorithm>
#include<iomanip>
#include<stack>
#include<vector>
#include<queue>
#include<deque>
#include<map>
#define ls p<<1
#define rs p<<1|1
#define PII pair<int,int>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int N=1e5+10,M=1e5+10;
const int mod=1e9+7;
const ll INF=0x3f3f3f3f;

//big#Surprise@26
inline int read(){
	int f=1,x=0;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=x*10+c-'0';
		c=getchar();
	}
	return f*x;
}

int c,T;
int n,p;
ll a[N],sum[N];
ll ans;
ll ksm(ll a,ll b){
	ll res=1;
	while(b!=0){
		if(b&1)res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--){
		n=read(),p=read();
		ans=0;
		for(int i=1;i<=n;i++){
			a[i]=read();
			sum[i]=(sum[i-1]+a[i])%mod;
		}
		ans=ksm(p,sum[n]);
		for(int i=1;i<=n;i++){
			for(int len=1;len<=n;len++){
				int l=i-len+1,r=i+len-1;
				if(l<=1)l=1;
				if(r>=n)r=n;
				bool f=0;
				for(int k=l;k<=r;k++){
					if(a[k]!=i){
						f=1;
						break;
					}
				}
				if(f==0)continue;
				ll val=i*(r-l+1)%mod;
				val=(sum[n]-sum[r]+sum[l-1]+val)%mod;
				if(p==1)ans=(ans+val)%mod;
				else ans=(ans+ksm(p,val))%mod;
//				cout<<ans<<"/";
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
}

