#include<bits/stdc++.h>
#define int long long
#define N 5005
#define MOD 1000000007
using namespace std;
int n,p,a[N],col[N],ch[N],tg=0,sum=0,ans=0;
int pow(int p,int x){
	if(x==0) return 1;
	int y=pow(p,x/2);
	y*=y;
	y=y%MOD;
	if(x%2==1) y*=p;
	return y%MOD;
}
void check(){
	int i,ll=0,rr=0,flag=1;
	for(i=1;i<=n;i++)
	if(ch[i]==1){
		ll=i;rr=i;
		while(rr+1<=n&&ch[rr+1]==1){
			if(col[rr]>rr&&col[rr+1]<rr+1) flag=0;
			rr++;
		}
		if(col[ll]<ll||col[rr]>rr) flag=0;
		i=rr+1;
	}
	if(flag==1) tg=1;
}
void dfs2(int node){
	if(node>n) {check();return ;}
	ch[node]=1;dfs2(node+1);
	if(col[node]==a[node]){
	ch[node]=0;dfs2(node+1);}
}
void dfs(int node){
	if(node>n){
		tg=0;sum=0;
		dfs2(1);
		if(tg!=0){
			for(int i=1;i<=n;i++)
			cout<<col[i]<<" ";
			cout<<endl;
			for(int i=1;i<=n;i++){
				sum+=col[i];
			}
			ans+=pow(p,sum);
			ans%=MOD;
		}
		return ;
	}
	for(int i=0;i<=n;i++){
		col[node]=i;
		dfs(node+1);
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		ans=0;
		for(int i=1;i<=n;i++)
		cin>>a[i];
		if(n<=6){
			dfs(1);
			cout<<ans%MOD<<endl;
		}
	}
	return 0;
}
