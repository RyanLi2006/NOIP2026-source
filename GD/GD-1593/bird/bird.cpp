#include<bits/stdc++.h>
#define int long long
#define froepen freopen
using namespace std;
const int N=5005,Mod=1e9+7;
int C,T,n,p,a[N],f[N][N];
int qpow(int a,int b){
	if(b==0)return 1;
	int k=qpow(a,b/2);
	if(b%2==0)
		return k*k%Mod;
	return k*k%Mod*a%Mod;
}
signed main(){
	cin.tie(0),cout.tie(0);
	ios::sync_with_stdio(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>C>>T;
	while(T--){
		cin>>n>>p;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		if(C==4||C==5||C==10||C==12||C==13||C==20||C==21){
			int ans=0;
			for(int i=0;i<qpow(n,n-1);i++)
				ans=(ans+(p*i)%Mod)%Mod;
			cout<<ans<<"\n";
		}
		if(C==3){
			int ans=0;
			for(int i=n;i<=n*n;i++)
				ans=(ans+(p*i)%Mod)%Mod;
			cout<<ans<<"\n";
		}
	}
	return 0;
} 

