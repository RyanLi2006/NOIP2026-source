#include<bits/stdc++.h>
#define LL long long
using namespace std;
const int N=110,mo=1e9+7;
int c,t,n,a[N],b[N],st[N],v[N],l[N],r[N];
LL p,ans,cnt;
map<int,int> f;
int id(){
	int s=0;
	for(int i=1;i<=n;i++){
		s=s*10+b[i];
	}
	return s;
}
LL qp(LL a,LL p){
	LL s=1;
	while(p){
		if(p&1)s*=a;
		a*=a,p/=2;
		a%=mo,s%=mo;
	}
	return s;
}
void check(){
	for(int i=1;i<=n;i++){
		b[i]=a[i];
	}
	for(int i=1;i<=n;i++){
		for(int j=l[i];j<=r[i];j++){
			b[j]=st[i];
		}
	}
	if(f[id()]==0){
		f[id()]=1;
		int s=0;
		for(int i=1;i<=n;i++){
			s+=b[i];
		}//cout<<id()<<' '<<s<<' '<<qp(p,s)<<endl;
		ans=(ans+qp(p,s))%mo;
	}
}
void dfs(int u){
	if(u==n+1){
		check();
		return ;
	}
	for(int i=1;i<=n;i++){
		if(v[i])continue;
		v[i]=1,st[u]=i;
		l[u]=n,r[u]=-1;
		dfs(u+1);
		for(int j=1;j<=i;j++){
			l[u]=j;
			for(int k=i;k<=n;k++){
				r[u]=k;
				dfs(u+1); 
			}
		}
		v[i]=0;
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		f.clear();
		scanf("%d%lld",&n,&p);
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
		}
		ans=0,dfs(1);
		printf("%lld\n",ans);
	}
	return 0;
}
