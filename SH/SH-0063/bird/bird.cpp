#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define endl '\n'

const int N=5009,MOD=1e9+7;
int n,p,a[N];

ll ksm(ll x,ll y){
	x%=MOD;if(!x)return 0;ll res=1;
	for(ll k=x;y;y>>=1,k=(k*k)%MOD)if(y&1)res=res*k%MOD;
	return res;
}

namespace Solve12{
int b[N],ans,p[N],c[N];
struct Opt{int l,r,x;}d1[N],d2[N],d[N];
void solve12(){
	ans=0;
	int S=1;for(int i=1;i<=n;i++)S*=(n+1);
	for(int s=0;s<S;s++){
		int s_=s,sum=0,m1=0,m2=0;
		for(int i=1;i<=n;i++)b[i]=s_%(n+1),s_/=(n+1);
		for(int i=1;i<=n;i++)if(b[i]){
			if(b[i]!=a[i])d1[++m1]={min(b[i],i),max(b[i],i),b[i]};
			if(b[i]==a[i])d2[++m2]={min(b[i],i),max(b[i],i),b[i]};
		}
		for(int i=1;i<=n;i++)sum+=b[i];
		bool flag=0;
		for(int t=0;!flag && t<(1<<m2);t++){
			int m=m1;
			for(int i=0;i<m2;i++)if((t>>i)&1)d[++m]=d2[i+1];
			for(int i=1;i<=m;i++)p[i]=i;
			for(int i=1;i<=m1;i++)d[i]=d1[i];
			do{
				for(int i=1;i<=n;i++)c[i]=a[i];
				for(int i=1;i<=m;i++){
					for(int j=d[p[i]].l;j<=d[p[i]].r;j++){
						c[j]=d[p[i]].x;
					}
				}
				bool ok=1;
				for(int i=1;i<=n;i++)if(c[i]!=b[i])ok=0;
				if(ok){flag=1;break;}
			}while(next_permutation(p+1,p+m+1));
		}
		if(flag){
//			for(int i=1;i<=n;i++)cout<<b[i]<<" ";cout<<endl;
			ans=(ans+ksm(::p,sum))%MOD;
		}
	}
	cout<<ans<<endl;
}
}

void solve(){
	cin>>n>>p;for(int i=1;i<=n;i++)cin>>a[i];
	if(n<=6)Solve12::solve12();
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);//y??? 
	int c,T;cin>>c>>T;
	while(T--)solve();
	return 0;
}
