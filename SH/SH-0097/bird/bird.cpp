#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005,M=1e5+5,mod=1e9+7;
int c,t,n,p,ans,tot,a[N],b[N],tmp[N],pr[M];
bool mp[M];
struct node{
	int l,r,val;
}op[M];
int qpow(int x,int y){
	int res=1;
	while(y){
	  if(y&1) res=(res*x)%mod;
	  x=(x*x)%mod,y>>=1;
	}
	return res;
}
void dfs(int x){
	if(x==n+1){
	  int res=0;
	  for(int i=1;i<=n;i++) res+=b[i];
	  ans=(ans+qpow(p,res))%mod;
	  return ;
	}
	for(int i=b[x-1];i<=n;i++) b[x]=i,dfs(x+1);
}
signed main(){
	ios::sync_with_stdio(0),cin.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
	  cin>>n>>p;
	  for(int i=1;i<=n;i++) cin>>a[i];
	  if(n<=6){
	    memset(mp,false,sizeof(mp));
	    for(int i=1;i<=tot;i++) op[i]={0,0,0};
	    ans=0,tot=0;
	    for(int i=1;i<=n;i++)
	      for(int j=1;j<=i;j++)
	        for(int k=i;k<=n;k++)
	          op[++tot]={j,k,i};
	    tot=max(tot,M-1);
	    for(int i=1;i<=tot;i++) pr[i]=i;
	    do{
	      for(int i=1;i<=tot;i++){
	        for(int j=1;j<=n;j++) tmp[j]=a[j];
	        for(int j=1;j<=i;j++)
	          for(int k=op[j].l;k<=op[j].r;k++)
	            tmp[k]=op[j].val;
	        int cur=16*tmp[1]+4*tmp[2]+1*tmp[3];
	        if(mp[cur]) continue;
	        mp[cur]=true,ans=(ans+qpow(p,tmp[1]+tmp[2]+tmp[3]))%mod;
	      }
	    }while(next_permutation(pr+1,pr+tot+1));
	    cout<<ans<<'\n';
	    continue;
	  }
	  ans=0,b[0]=1,dfs(1);
	  cout<<ans<<'\n';
	}
	return 0;
}