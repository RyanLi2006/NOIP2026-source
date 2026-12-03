#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
struct node{
	int zhi,l,r;
}jt[5];
int c,t,n,p,ans;
int a[100010],aa[10],b[10];
map<string,bool>mp;
void dfs(int x){
	if(x==n+1){
		for(int i=1;i<x;i++){
			for(int j=jt[i].l;j<=jt[i].r;j++){
				a[j]=jt[i].zhi;
			}
		}
		string s="";
		int sum=0,cnt=1;
		for(int i=1;i<x;i++){
			s+=(char)(a[i]+'0');
			sum+=a[i];
		}
		if(mp[s]!=1){
			//cout<<s<<"\n";
			mp[s]=1;
			for(int i=1;i<=sum;i++){
				cnt=(cnt*p)%mod;
			}
			ans+=cnt;
		}
		for(int i=1;i<=n;i++) a[i]=aa[i];
		return;
	}
	jt[x].l=0,jt[x].r=0;
	dfs(x+1);
	for(int l=1;l<=jt[x].zhi;l++){
		for(int r=jt[x].zhi;r<=n;r++){
			jt[x].l=l,jt[x].r=r;
			dfs(x+1);
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	if(c<=1){
		while(t--){
			ans=0;
			cin>>n>>p;
			for(int i=1;i<=n;i++) cin>>a[i],b[i]=i,aa[i]=a[i];
			do{
				memset(jt,0,sizeof jt);
				for(int i=1;i<=n;i++) jt[i].zhi=b[i];
				dfs(1);
			}while(next_permutation(b+1,b+n+1));
			cout<<ans<<"\n";
		}
	}
}
