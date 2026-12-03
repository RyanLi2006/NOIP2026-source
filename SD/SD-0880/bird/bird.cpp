#include<cstdio>
#include<iostream>
#define int long long
using namespace std;
const int N=5e3+5,INF=1e9,mod=1e9+7;
int c,t,n,p,a[N],b[N],cc[N],pw[N],s[N],ans;
bool itis(int now){
	for(int i=1;i<=n;i++){
		b[i]=now/cc[i]%10;
		s[i]=s[i-1]+(b[i]==0);
	}
	for(int i=1;i<=n;i++){
		if(b[i]==0&&a[i]!=0){
			return 0;
		}
		if(b[i]!=0&&b[i]!=a[i]){
			int lx=0,rx=0; 
			if(i>b[i]){
				int l=b[i],r=i;
				lx=min(b[i],i),rx=max(b[i],i);
				for(int j=l;j<r;j++){
					if(b[j]>=r){
						return 0;
					}
					lx=min(lx,b[j]),rx=max(rx,b[j]);
				}
			}else if(i<b[i]){
				int l=i,r=b[i];
				lx=min(b[i],i),rx=max(b[i],i);
				for(int j=l+1;j<=r;j++){
					if(b[j]<=l){
						return 0;
					}
					lx=min(lx,b[j]),rx=max(rx,b[j]);
				}
			}
			for(int i=lx;i<=rx;i++){
				for(int j=i+1;j<=rx;j++){
					if(b[i]==j&&b[j]==i){
						return 0;
					}
				}
			}
		}
	}
	return 1;
}
void dfs(int xth,int now){
//	cout<<xth<<" ";
	if(xth==n+1){
		if(itis(now)){
//			cout<<now<<" ";
//			for(int i=1;i<=n;i++){
//				cout<<now/cc[i]%10<<" ";
//			}
//			cout<<"\n";
			int num=0;
			while(now){
				num+=now%10,now/=10;
			}
			ans=(ans+pw[num])%mod;
		}
		return;
	}
	for(int i=0;i<=n;i++){
		dfs(xth+1,now*10+i);
	}
	return;
}
void solve1(){
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		ans=0,cc[n]=1,pw[0]=1;
		for(int i=n-1;i>=1;i--){
			cc[i]=cc[i+1]*10;
		}
		for(int i=1;i<=n*n;i++){
			pw[i]=pw[i-1]*p%mod;
		}
		dfs(1,0);
		cout<<ans<<"\n";
	}
	return;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>t;
	if(c<=2){
		solve1();
	}else{
		solve1();
	}
	return 0;
}

