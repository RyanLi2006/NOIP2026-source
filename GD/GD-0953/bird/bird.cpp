#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5010;
const int M=1e6+7;
const int mod=1e9+7;
const int base=23;
int c,t;
int n,P;
int a[N];
int b[N];
int vis[M];
int ans;
int qpow(int x,int p){
	int res=1;
	while(p){
		if(p&1)res=res*x%mod;
		x*=x%mod;
		p>>=1;
	}
	return res;
}
int gethash(){
	int sum=0;
	for(int i=1;i<=n;i++){
		sum=sum*base+b[i];
		sum%=M;
	}
	return sum%M;
}
void work(){
	for(int l=1;l<=n;l++){
		for(int i=1;i+l-1<=n;i++){//l
			int j=i+l-1;//r
			for(int pos=i;pos<=j;pos++){
				int x=pos;
				for(int k=i;k<=j;k++){
					b[k]=x;
				}
				int h=gethash();
				if(!vis[h]){
					int s=0;
					for(int k=1;k<=n;k++){
						s+=b[k];
					}
					ans=ans+(qpow(P,s));
					ans%=mod;
					vis[h]=1;
				}
				for(int k=i;k<=j;k++){
					b[k]=a[k];
				}
			}
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>P;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			b[i]=a[i];
		}
		work();
		cout<<ans<<"\n";
		ans=0;
	}
	return 0;
}
