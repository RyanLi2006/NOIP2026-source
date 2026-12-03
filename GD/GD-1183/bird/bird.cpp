#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll mod=1e9+7;
ll qpow(ll base,ll x){
	ll res=1;
	for(;x>0;x>>=1,(base*=base)%=mod)
		if(x&1)(res*=base)%=mod;
	return res;
} 
ll c,t,n,p,a[5010],f[5010][5010],s[5010],jc[5010][5010];
int main(){
	freopen("bird.in" ,"r",stdin );
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int l=0;l<=n;++l){
			jc[0][l]=0;
//			cout<<"::";
			for(int i=1;i<=n;++i){
				jc[i][l]=(jc[i-1][l]+qpow(p,i*l))%mod;
//				cout<<jc[i][l]<<" ";
			}
//			cout<<'\n';
		}
		for(int i=1;i<=n;++i)cin>>a[i],s[i]=s[i-1]+a[i];
		for(int l=0;l<n;++l){
			for(int i=1;i<=n;++i){
				int r=i+l;
				bool flag=(a[i]>=i&&a[i]<=r);
				for(int k=i;k<=r;++k){
					if(a[k]!=a[i]){
						flag=false;
						break;
					}
				}
				f[i][r]=(
					(
						((l==0)?qpow(p,a[i]):0)+
						(jc[r][l+1]-jc[i-1][l+1]+mod)%mod
					)%mod
					-(flag?qpow(p,(l+1)*a[i]):0)+mod
				)%mod;
				for(int k=i;k<r;++k){
					(f[i][r]+=(f[i][k]*f[k+1][r])%mod)%=mod;
				}
//				cout<<f[i][r]<<" ";
			}
//			cout<<'\n';
		}
		cout<<f[1][n]<<'\n';
	}
	return 0;
} 
