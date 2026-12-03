#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int id,T,a,b,x,n,p[66],c[66];
ll ans;
ll lcm(int x,int y){return 1ll*x*y/__gcd(x,y);}
void dfs(int u,int t){
	if(u>n){
		int d=(t-a%t)%t;
		ans=min(ans,lcm(a+d,b+d));
		return;
	}
	dfs(u+1,t);
	for(int i=1;i<=c[u];i++)t*=p[u],dfs(u+1,t);
}
int main(){
	freopen("chord.in","r",stdin),freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>id>>T;
    while(T--){
    	cin>>a>>b,n=0,ans=9e18,memset(c,0,sizeof(c));
    	int x=max(a,b)-min(a,b);
    	for(int i=2;i*i<=x;i++){
    		if(x%i==0){
    			p[++n]=i;
    			while(x%i==0)c[n]++,x/=i;
			}
		}
		if(x>1)p[++n]=x,c[n]=1;
		dfs(1,1),cout<<ans<<"\n";
	}
    return 0;
}
