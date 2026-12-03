#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=4e4+5;
int C,T,n,m,a[N],b[N],c[N],cnt,vnt,ans;
bool vis[N];
void f(){
	for(int i=2;i<=4e4;i++){
		if(!vis[i])b[++cnt]=i;
		for(int j=1;j<=cnt && b[j]*i<=4e4;j++){
			vis[i*b[j]]=1;
			if(i%b[j]==0)break;
		}
	}
}
void dfs(int x,int sum,int y){
	if(sum>=y)ans=min(ans,sum);
	if(x==vnt+1)return ;
	int res=1;
	for(int i=0;i<=c[x];i++){
		dfs(x+1,sum*res,y);
		res*=a[x];
	}
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	f();
	cin>>C>>T;
	while(T--){
		cin>>n>>m;
		if(n==m){
			cout<<n<<'\n';
			continue ;
		}
		if(n>m)swap(n,m);
		int now=m-n;
		int nn=n;
		if(n>=now)nn=(n+now-1)/now*now;
		else {
			int d=now;
			vnt=0;ans=LLONG_MAX;
			for(int i=1;i<=cnt && b[i]*b[i]<=d;i++){
				if(d%b[i]!=0)continue ;
				a[++vnt]=b[i];c[vnt]=0;
				while(d%b[i]==0){
					c[vnt]++;
					d/=b[i];
				}
			}if(d>1)a[++vnt]=d,c[vnt]=1;
			dfs(1,1,n);
			nn=ans;
		}
		m+=nn-n;
		n=nn;
		cout<<n*m/__gcd(n,m)<<'\n';
	}
	return 0;
}
