#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=520;
int c,T,n,ans,Q,an,sum,aa[N],bb[N],head[N],cnt,f[N],s[N];
struct no{
	int next,pre;
}a[N];
void add(int x,int y){
	a[++cnt]=(no){head[x],y};head[x]=cnt;
}
void check(int su){
	if(su==0){ans=min(ans,an);return ;}
	for(int x=1;x<=n;x++)
		if(f[x]==1){
			int cn=0,v=0,u=0;
			for(int i=head[x];i;i=a[i].next){
				int sx=a[i].pre;
				if(f[sx]==1){
					cn++;if(cn>=2)break;
				}
				else{
					if(s[sx]>=v)u=v,v=s[sx];
					else if(s[sx]>u)u=s[sx];
				}
			}
			if(cn<=1){
				f[x]=0;s[x]=min(aa[x]+u+v,bb[x]);
				int ann=an;
				an=max(an,s[x]);
				check(su-1);
				an=ann;
				f[x]=1;s[x]=0;
			}
		}
}
void sc(int p,int q,int x){
	if(p==0&&q==0){
		an=0;
		if(sum==n)ans=0;
		check(n-sum);
		return ;
	}
	if(p>0){
		for(int i=head[x];i;i=a[i].next){
			int sx=a[i].pre;
			int kk=f[sx];
			f[sx]=0,sum+=kk;
			sc(p-1,q,sx);
			f[sx]=kk,sum-=kk;
		}
	}
	if(q>0){
		for(int i=1;i<=n;i++)
			if(f[i]==0)
				sc(p,q-1,i);
	}
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>Q;
		for(int i=1;i<=n;i++)cin>>aa[i]>>bb[i];
		memset(a,0,sizeof(a));
		memset(head,0,sizeof(head));
		cnt=0;
		for(int i=1;i<n;i++){
			int x,y;
			cin>>x>>y;
			add(x,y);
			add(y,x);
		}
		while(Q--){
			int w,r;
			cin>>w>>r;
			for(int i=1;i<=n;i++)f[i]=1;
			ans=1e18;
			for(int i=1;i<=n;i++){
				f[i]=0;
				sum++;
				sc(w,r,i);
				sum--;
				f[i]=1;
			}
			cout<<ans<<" ";
		}
		cout<<"\n";
	}
}