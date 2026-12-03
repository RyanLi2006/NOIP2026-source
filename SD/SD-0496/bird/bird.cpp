#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int N=1e6+10,mod=1e9+7;
int qmi(int a,int b){
	int res=1;
	while(b){
		if(b&1)res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
int a[N],b[N],c[N];
int res,p,n;
void dfs(int u){
	if(u>n){
		for(int i=1;i<=n;i++)c[i]=a[i];
		for(int round=1;round<=6;round++){
			for(int i=n;i>=1;i--){
				bool fl=1;
				for(int j=1;j<=n;j++){
					if(c[j]!=b[j]&&b[j]==i)fl=0;
				}
				if(fl)continue;
				int l=i,r=i;
				for(int j=1;j<=i;j++){
					if(b[j]==i&&c[j]!=b[j]){
						l=j;break;
					}
				}
				for(int j=n;j>=i;j--){
					if(b[j]==i&&c[j]!=b[j]){
						r=j;break;
					}
				}
				r=max(r,i);l=min(l,i);
				for(int j=l;j<=r;j++)c[j]=i;
			}
		}
		bool flag=1;int ans=0;
		for(int i=1;i<=n;i++)if(c[i]!=b[i])return;
		for(int i=1;i<=n;i++)ans=(ans+c[i]);
		res=(res+qmi(p,ans))%mod;
		return;
	}
	for(int i=0;i<=n;i++){
		if(i==0&&a[i]!=0)continue;
		b[u]=i;
		dfs(u+1); 
		b[u]=a[u];
	}
}
signed main(){
	freopen("bird.in","r",stdin);freopen("bird.out","w",stdout);
	int c,T;cin>>c>>T;
	while(T--){
		cin>>n>>p;res=0;
		for(int i=1;i<=n;i++)cin>>a[i],b[i]=a[i];
		dfs(1);
		cout<<res<<endl;
	}
	return 0;
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0
*/
