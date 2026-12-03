#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=20,V=1e5,mod=1e9+7;
int n,p;ll f[N][V],pw[N*N],sp[N],w[N];
#define ck(x) ((tx=x)>=mod?tx-mod:tx)

void clr(){
	for(int i=0;i<=n*n;i++)pw[i]=0;
	for(int i=0;i<=n;i++)sp[i]=w[i]=0;
}

void solve(){
	cin>>n>>p;pw[0]=1,sp[0]=0;
	for(int i=1;i<=n*n;i++)
		pw[i]=pw[i-1]*p%mod;
	for(int i=1;i<=n;i++)
		sp[i]=(sp[i-1]+pw[i])%mod;
	int px[20],py[20],cx,cy;
	for(int i=1;i<=n;i++){f[0][0]=1;
		for(int j=1;j<=i;j++)
			for(int k=0;k<(1<<i);k++){
				cx=cy=0;
				for(int l=j-2;l>=0;l--)
					if((k>>l)&1)px[++cx]=l+1;
				for(int l=j-1;l<i;l++)
					if((k>>l)&1)py[++cy]=l+1;
				if(cx!=cy)continue;
				for(int l=px[1]+1;l<=j;l++)
					f[j][k]=(f[j][k]+f[j-1][k]*pw[l])%mod;
				for(int l=j+1;l<=i;l++){
					while(cy&&l>=py[cy])cy--,cx--;
					int st=0;
					for(int u=1;u<=cx;u++)
						st|=1<<(px[u]-1);
					for(int u=1;u<=cy;u++)
						st|=1<<(py[u]-1);
					st|=(1<<(j-1));st|=(1<<(l-1));
					f[j][st]=(f[j][st]+f[j-1][k]*pw[l])%mod;
				}
			}
		for(int j=0;j<(1<<n);j++)w[i]=(w[i]+f[i][j])%mod;
	}cout<<w[n]<<"\n";
}

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	int c,T;cin>>c>>T;while(T--)solve();
}