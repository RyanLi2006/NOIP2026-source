#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,T,n,q,a[500005],xi[500005],kl,flag,fa1[500005],fa2[500005],sum[500005];
struct node{
	int da,id;
	bool operator <(const node &x)const{
		return da>x.da;
	}
};
priority_queue<node> qu;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			fa1[i]=n+1;
			fa2[i]=0;
			cin>>a[i];
			sum[i]=sum[i-1]+a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>xi[i];
		}
		xi[n+1]=1e16;
		xi[0]=-1e16;
		while(qu.size())qu.pop();
		for(int i=1;i<=n;i++){
			while(qu.size()&&qu.top().da*2<a[i]){
				fa1[qu.top().id]=i;
				qu.pop();
			}
			qu.push({a[i],i});
		}
		while(qu.size())qu.pop();
		for(int i=n;i>=1;i--){
			while(qu.size()&&qu.top().da*2<a[i]){
				fa2[qu.top().id]=i;
				qu.pop();
			}
			qu.push({a[i],i});
		}
		while(q--){
			int b,y,r;
			cin>>b>>y>>r;
			int x=lower_bound(xi+1,xi+1+n,y)-xi,xx=x-1,now=x;
			r-=xi[x]-y;
			while(r>=0){
				bool flag=0;
				while(r>=0&&b>=a[x]){
					int t=r;
					r-=xi[fa1[x]]-xi[now];
					if(r<0){
						int j=upper_bound(xi+1,xi+1+n,xi[now]+t)-xi-1;
						if(j>=x)b+=sum[j]-sum[x-1];
						break;
					}
					b+=sum[fa1[x]-1]-sum[x-1];
					now=fa1[x];
					x=fa1[x];
					flag=1;
				}
				while(r>=0&&b>=a[xx]){
					int t=r;
					r-=xi[now]-xi[fa2[xx]];
					if(r<0){
						int j=lower_bound(xi+1,xi+1+n,xi[now]-t)-xi;
						if(j<=xx)b+=sum[xx]-sum[j-1];
						break;
					}
					b+=sum[xx]-sum[fa2[xx]];
					now=fa2[xx];
					xx=fa2[xx];
					flag=1;
				}
				if(!flag)break;
				
			}
			if(q)cout<<b<<" ";
			else cout<<b;
		}
		cout<<"\n";
	}
	return 0;
}