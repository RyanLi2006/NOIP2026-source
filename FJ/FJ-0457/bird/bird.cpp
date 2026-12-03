#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
int vis[150010],pw[50],pp[50],cnt[1000];
void solve(){
	memset(vis,0,sizeof(vis));
	memset(cnt,0,sizeof(cnt));
	int n,p,h=0,ans=0;
	scanf("%d%d",&n,&p);
	pw[0]=pp[0]=1;
	for(int i=1,x;i<=n;i++){
		scanf("%d",&x);
		h=h*(n+1)+x;
		pw[i]=pw[i-1]*(n+1);
		pp[i]=1ll*pp[i-1]*p%mod;
	}
	queue<int> q;
	q.push(h);
	while(q.size()){
		int hsh=q.front();
		q.pop();
		vis[hsh]=1;
		for(int l=1;l<=n;l++){
			for(int r=l;r<=n;r++){
				for(int x=l;x<=r;x++){
					int nhsh=0;
					for(int i=1;i<=n;i++){
						int v=hsh/pw[n-i]%(n+1);
						if(i>=l && i<=r)v=x;
						nhsh=nhsh*(n+1)+v;
					}
					if(!vis[nhsh])q.push(nhsh);
				}
			}
		}
	}
	for(int i=0;i<=120000;i++){
		if(!vis[i])continue;
		int tmp=1,S=0;
		for(int j=1;j<=n;j++){
			tmp=1ll*tmp*pp[i/pw[n-j]%(n+1)];
			S+=i/pw[n-j]%(n+1);
		}
		cnt[S]++;
		ans=(ans+tmp)%mod;
	}
	for(int i=0;i<=n*n;i++)cout<<cnt[i]<<" ";
	cout<<endl;
	printf("%d\n",ans);
	return ;
}
int main(){
//	freopen("bird.in","r",stdin);
//	freopen("bird.out","w",stdout);
	int C,T;
	scanf("%d%d",&C,&T);
	while(T--)solve();
	return 0;
}

