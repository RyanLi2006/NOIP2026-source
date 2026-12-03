#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N=5*1e5+5;
int cid,T;
int n,q,ans[N],maxn[N],dis[N],sum[N];

struct node{
	int a,x;
}a[N];

signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>cid>>T;
	if(15<=cid&&cid<=17){
		while(T--){
			cin>>n>>q;
			for(int i=1;i<=n;i++){
				cin>>a[i].a;
			}
			for(int i=1;i<=n;i++){
				cin>>a[i].x;
			}
			for(int i=1;i<=n;i++){
				maxn[i]=max(maxn[i-1],a[i].a-sum[i-1]);
				sum[i]=sum[i-1]+a[i].a;
				if(i==1)dis[i]=0;
				else dis[i]=dis[i-1]+a[i].x-a[i-1].x;
			}
			for(int i=1;i<=q;i++){
				int b,y,r,def=0;
				cin>>b>>y>>r;
				int ed1=upper_bound(maxn+1,maxn+n+1,b)-maxn-1;
				int ed2=upper_bound(dis+1,dis+n+1,r-(a[1].x-y))-dis-1;
				ans[i]=sum[min(ed1,ed2)]+b;
			}
			for(int i=1;i<=q;i++)cout<<ans[i]<<' ';
			cout<<'\n';
		}
		return 0;
	} 
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i].a;
		}
		for(int i=1;i<=n;i++){
			cin>>a[i].x;
		}
		
		for(int i=1;i<=q;i++){
			int b,y,r,def=0;
			bool t=1;
			cin>>b>>y>>r;
			deque<int>q[2];
			for(int j=1;j<=n;j++){
				if(a[j].x<y){
					q[0].push_front(j);
				}else{
					q[1].push_back(j);
				}
			}
			while(true){
				if(q[t].size()==0)break;
				int f=q[t].front();
				r-=abs(y-a[f].x);
				y=a[f].x;
				if(r<0)break;
				if(b>=a[f].a){
					def=0;
					q[t].pop_front();
					b+=a[f].a;
				}else{
					def++;
					if(def==2){
						break;
					}
					t=!t;
				}
			}
			ans[i]=b;
			//cout<<"ans:";
			//cout<<b<<' ';
		}
		
		for(int i=1;i<=q;i++)cout<<ans[i]<<' ';
		cout<<'\n';
	}
	
	return 0;
}
