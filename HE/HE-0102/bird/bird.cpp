#include<bits/stdc++.h>
using namespace std;
const int P=1e9+7;
int c,t,n,p,a[5005];
long long f[5005][2];
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	if(c==11||c==15||c==16||c==22||c==23){
		while(t--){
			cin>>n>>p;
			for(int i=1;i<=n;i++) cin>>a[i];
			f[0][0]=f[0][1]=1;
			for(int i=1;i<=n;i++){
				if(a[i]==0) f[i][0]=(f[i-1][0]+f[i-1][1])%P;
				for(int j=1;j<=i;j++){
					f[i][1]=(1ll*f[j-1][1]*(i-1)%P+f[i][1])%P;
					if(a[j-1]==0) f[i][1]=(1ll*f[j-1][0]*i%P+f[i][1])%P;
				}
			}
			cout<<(f[n][0]+f[n][1])%P<<'\n';
		}
	}
} 
