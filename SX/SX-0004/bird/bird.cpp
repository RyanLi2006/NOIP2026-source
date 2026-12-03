#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int M=1e9+7,N=5005;
int c,myr,n,a[N],f[N],cnt,k;
ll p,up,pw[N],ans;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>myr;
	if(c==1||c==2){
		while(myr--){
			cin>>n>>p;
			pw[0]=up=1;
			for(int i=1;i<=n;i++){
				cin>>a[i];
				if(a[i])f[i]=1,up*=n,a[i]=1,cnt++;
				else f[i]=0,up*=(n+1);
				pw[i]=pw[i-1]*p%M;
			}
			up--;
			ans=pw[cnt];
			while(up--){
				k=n;
				a[k]++;
				while(a[k]==n){
					a[k]=f[k];
					k--;
					a[k]++;
				}
				cnt=0;
				for(int i=1;i<=n;i++){
					cnt+=a[k];
				}
				ans=(ans+pw[cnt])%M;
			}
			cout<<ans<<'\n';
		}
		return 0;
	}
	return 0;
}