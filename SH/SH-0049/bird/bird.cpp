#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=1e9+7;
int c,t,n,p,a[10],b[10],ans;
int pw(int tot){
	int k=1,q=p,num=1;
	while(tot){
		if(tot&k) num=num*q%mod,tot-=k;
		q=q*q%mod; k*=2; 
	}
	return num;
}
void dfs(int x,int sum){
	if(x>n){
		int m=0;
		int c[10];
		for(int i=1;i<=n;i++) c[i]=a[i];
		while(m<10){
			for(int i=1;i<=n;i++){
				if(c[i]!=b[i]){
					if(b[i]==0) continue;
					int r=abs(b[i]-i);
					for(int j=max(1ll,b[i]-r);j<=min(n,b[i]+r);j++) c[j]=b[i];
				}
			}
			m++;
		}
		bool flag=true;
		for(int i=1;i<=n;i++)
		if(b[i]!=c[i]){
			flag=false; break;
		}
		if(flag){
			ans+=pw(sum);
		}
		return;
	}
	if(a[x]==0) b[x]=0,dfs(x+1,sum);
	for(int i=1;i<=n;i++) b[x]=i,dfs(x+1,sum+i);
	return;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		dfs(1,0);
		cout<<ans<<endl;
	}
	return 0;
} 
