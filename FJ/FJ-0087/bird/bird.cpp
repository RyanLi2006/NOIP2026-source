#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5010,Mod=1e9+7;
int a[N],sum[N],f[N],po[N*N],pt[N*N];
int power(int a,int b){
	if(b==0){
		return 1;
	}
	int t=power(a,b>>1);
	t=t*t%Mod;
	if(b&1){
		t=t*a%Mod;
	}
	return t;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--){
		int n,p;
		cin>>n>>p;
		po[0]=1;
		for(int i=1;i<=n*n;i++){
			po[i]=po[i-1]*p%Mod;
		}
		pt[n*n]=power(po[n*n],Mod-2);
		for(int i=n*n;i>=1;i--){
			pt[i-1]=pt[i]*p%Mod;
		}
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
			sum[i]=sum[i-1]+a[i];
		}
		f[0]=po[sum[n]];
		for(int i=1;i<=n;i++){
			f[i]=f[i-1];
			for(int j=1;j<=i;j++){
				int t=a[j];
				for(int k=j+1;k<=i;k++){
					if(a[k]!=a[k-1]){
						t=0;
						break;
					}
				}
				for(int x=j;x<=i;x++){
					if(x==t/*||(a[j]==x&&j!=x)*/){
						continue;
					}
					int tmp=(i-j+1)*x-sum[i]+sum[j-1];
					if(tmp<0)
						(f[i]+=f[j-1]*pt[-tmp]%Mod)%=Mod;//(f[i]+=f[j-1]*power(po[-tmp],Mod-2)%Mod)%=Mod;
					else
						(f[i]+=f[j-1]*po[tmp]%Mod)%=Mod;
				}
			}
		}
		cout<<f[n]<<'\n';
	}
	return 0;
}
