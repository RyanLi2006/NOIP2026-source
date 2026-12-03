#include<bits/stdc++.h>
using namespace std;
int c,_,n,m,dv[100009],cnt,pr[100009];
long long res;
void dfs(int x,int num){
	if(x>cnt){
		long long u;
		if(n%num)u=num*(n/num+1)-n;
		else u=0;
		n+=u,m+=u;
		if(res>1ll*n*m/__gcd(n,m))res=1ll*n*m/__gcd(n,m);
		n-=u,m-=u;
		return;
	}
	dfs(x+1,num);
	for(int i=1;i<=dv[x];i++)num*=pr[x],dfs(x+1,num);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	for(cin>>c>>_;_--;){
		cin>>n>>m;
		if(n>m)swap(n,m);
		int dif=m-n;
		if(dif==0){cout<<n<<'\n';continue;}
		res=9e18;
		int tmp=dif;
		for(int i=2;i*i<=dif;i++)
			if(tmp%i==0)for(pr[++cnt]=i;tmp%i==0;tmp/=i)dv[cnt]++;
		if(tmp>1)pr[++cnt]=tmp,dv[cnt]++;
		dfs(1,1);
		cout<<res<<'\n';
		for(int i=1;i<=cnt;i++)pr[i]=dv[i]=0;
		cnt=0;
	}
}