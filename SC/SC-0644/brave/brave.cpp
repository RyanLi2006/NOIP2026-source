#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int n,q,a[N],x[N];
int sum[N],b[N],y[N],r[N];
//struct node{
//	int b,y,r;
//	const bool operator<(const node &o)const{
//		return y<o.y;
//	}
//};node c[N];
signed main(){
	ios::sync_with_stdio(false);cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		bool pd=1;
		for(int i=1;i<=q;i++){
			cin>>b[i]>>y[i]>>r[i];
			pd&=(y[i]<x[1]);
		}
//		sort(c+1,c+1+q);
		if(pd){
			for(int i=1;i<=n;i++)sum[i]=sum[i-1]+a[i],a[i]=max(a[i-1],sum[i]-2*sum[i-1]);
			for(int i=1;i<=q;i++){
				int j=min(upper_bound(a+1,a+1+n,b[i])-a-1,upper_bound(x+1,x+1+n,y[i]+r[i])-x-1);
				cout<<sum[j]+b[i]<<" ";
			}
			cout<<"\n";
			continue;
		}
		else{
			for(int i=1;i<=q;i++){
				int drc=0;//0> 1<
				int now=upper_bound(x+1,x+1+n,y[i])-x,t=r[i]-x[now]+y[i];
				int l=now,r=now-1;
				while(t>=0&&1<=now&&now<=n){
					if(a[r+1]>b[i]&&a[l-1]>b[i])break;
					if(a[now]<=b[i]){
						b[i]+=a[now];
						r=max(r,now);l=min(l,now);
					}
					else drc=!drc;
					if(drc){
						if(l==1)break;
						int dis=x[now]-x[l-1];
						if(t>=dis)t-=dis;
						else break;
						now=l-1;
					}
					else{
						if(r==n)break;
						int dis=x[r+1]-x[now];
						if(t>=dis)t-=dis;
						else break;
						now=r+1;
					}
				}
				cout<<b[i]<<" ";
			}
			cout<<"\n";
		}
	}
	return 0;
}
