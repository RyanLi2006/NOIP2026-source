#include<bits/stdc++.h>
#define ll long long
#define p 1000000007
#define N 5010
using namespace std;
ll T,n,x,v,l,c,sm,ans,a[N],b[N],g[N][N],f[N],h[N],pw[N*N],sp[N*N];
int main(){
	freopen("bird.in","r",stdin),freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	for(cin>>T>>T;T--;){
		cin>>n>>x,pw[0]=f[0]=1,c=ans=0;
		for(ll i=1;i<=n;i++)cin>>a[i];
		for(ll i=1;i<=n;i++)if(a[i])b[c++]=a[i];
		for(ll i=1;i<=n*n;i++)pw[i]=pw[i-1]*x%p,sp[i]=sp[i-1]+pw[i],sp[i]=sp[i]<p?sp[i]:sp[i]-p;
		for(ll i=0;i<=n;i++)for(ll j=0;j<=i;j++)g[i][j]=!i;
		for(ll i=1;i<=n;i++){
			for(ll j=1;j<=i;j++){
				g[i][j]=g[i-1][j-1];
				for(ll k=0;k<i-1;k++)v=g[k][j-1]*sp[k+1]%p*f[i-k-2]%p,g[i][j]=(g[i][j]-v+p)%p,g[i][j-1]=(g[i][j-1]+v*sp[i-1])%p;
			}
			for(ll j=0,s=1;j<=i;j++,s=s*sp[i]%p)f[i]=(f[i]+s*g[i][j])%p;
		}
		for(ll i=0;i<=n+1;i++)h[i]=!i;
		for(ll i=1;i<=n+1;i++){
			h[i]=h[i-1];
			for(ll j=0;j<i;j++)l=i-j-1,h[i]=(h[i]+h[j]*f[l]%p*pw[j*l])%p;
		}
		for(ll i=0,fl,f;i<1<<c;i++){
			f=sm=1,l=0;
			for(ll j=0;j<c;j++)if(i>>j&1){
				fl=1;
				for(ll k=0;k<c;k++)if(i>>k&1&&(k<j&&a[b[j]]<=b[k]&&a[b[k]]>=b[j]||k>j&&a[b[k]]<=b[j]&&a[b[k]]>=b[j]))fl=0;
				if(fl)f=0;
			}
			if(!f)continue;
			for(ll j=0;j<c;j++)if(i>>j&1){
				sm=sm*pw[a[b[j]]]%p;
				if(b[j]>l)sm=sm*h[b[j]-l]%p*pw[l*(j-l-1)]%p,l=b[j];
			}
			if(l<n)sm=sm*h[n-l+1]%p*pw[l*(n-l)]%p;
			ans=(ans+sm)%p;
		}cout<<ans<<"\n";
	}
	return 0;
}