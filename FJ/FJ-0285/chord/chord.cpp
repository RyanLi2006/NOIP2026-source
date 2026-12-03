#include<bits/stdc++.h>
using namespace std;
#define int long long
int g[20][2],a,b,l;int ans;
void dfs(int e,int f){
	if(f==l+1){
		int st=e-a%e;
		if(a%e==0&&b%e==0){
			ans=min(ans,a*b/e);
			return;
		}
		ans=min(ans,(a+st)*(b+st)/e);
		return;
	}else{
		for(int i=0;i<=g[f][1];i++){
			dfs(e,f+1);
			e*=g[f][0];
		}
	}
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	for(int u=1;u<=t;u++){
		cin>>a>>b;
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		if(a<b){
			int c1;
			c1=a;a=b;b=c1;
		}
		l=1;int r=a-b,r1=sqrt(r);
		if(r==1){
			cout<<a*b<<endl;
			continue;
		}
		for(int i=2;i<=r1;i++){
			if(r%i==0){
				g[l][0]=i;
				while(!(r%i)){
					r/=i;
					g[l][1]++;
				}l++;r1=sqrt(r);
			}
		}if(r!=1){
			g[l][0]=r;
			g[l][1]=1;
		}ans=2e18;
		dfs(1,1);
		cout<<ans<<endl;
		for(int i=1;i<=l;i++)g[i][0]=g[i][1]=0;
	}
}
