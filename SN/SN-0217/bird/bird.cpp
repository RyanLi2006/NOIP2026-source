//张爱熙 SN-0217 西安高新区第三初级中学 
#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7,p=10;
int c,T,n,q,ans,a[10],b[10],e,vis[1000000];
int qpow(int a,int b){
	int ans=1;
	while(b){
		if(b&1) ans=(ans*a)%mod;
		a=(a*a)%mod;
		b>>=1;
	}
	return ans;
}
void dfs(int k){
	if(vis[k]) return;
	vis[k]=1;
	int sum=0;
	for(int i=1;i<=n;i++){
		b[i]=a[i];
		sum+=a[i];
	}
//	cout<<"k="<<k<<" sum="<<sum<<"\n";
	ans=(ans+qpow(e,sum))%mod;
	int h=0;
	for(int l=1;l<=n;l++){
		for(int r=l;r<=n;r++){
			for(int x=l;x<=r;x++){
				int h1=h;
				for(int i=l;i<=r;i++){
					h1=h1*p+x;
					a[i]=x;
				}
//				if(k==210)cout<<"l="<<l<<" r="<<r<<" x="<<x<<" h1="<<h1<<"\n";
				for(int i=r+1;i<=n;i++) h1=h1*p+a[i];
				dfs(h1);
			}
		    for(int i=l;i<=r;i++) a[i]=b[i];
		}
		h=h*p+a[l];
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T){
		T--;
		ans=0;
		memset(vis,0,sizeof(vis));
		cin>>n>>e;
		int k=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			k=k*p+a[i];
		}
		dfs(k);
		cout<<ans<<"\n";
	}
	return 0;
}
