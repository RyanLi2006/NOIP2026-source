#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int maxn=5e5+5;
int c,T,n,q;
int a[maxn],x[maxn];
ll pre[maxn];
ll r[21][maxn],l[21][maxn];
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			pre[i]=a[i]+pre[i-1];
			l[0][i]=a[i];
			r[0][i]=a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int i=1;i<=20;i++){
			for(int j=1;j+(1<<i)-1<=n;j++){
				int mid=(1<<(i-1));
				r[i][j]=max(r[i-1][j],r[i-1][j+mid]-(pre[j+mid-1]-pre[j-1]) );
			}
		}
		for(int i=1;i<=20;i++){
			for(int j=n;j-(1<<i)+1>=1;j--){
				int mid=(1<<(i-1));
				l[i][j]=max(l[i-1][j],l[i-1][j-mid]-(pre[j]-pre[j-mid]));
			}
		}
		while(q--){
			ll b,cur,t;
			cin>>b>>cur>>t;
			int zl=upper_bound(x+1,x+1+n,cur)-x-1;
			int zr=zl+1;
			int dire=1;
			int cnt=0;
			while(1){
				int svl=zl,svr=zr;
				if(dire==1){
					for(int i=20;i>=0;i--){
						ll time_cost=x[zr+(1<<i)-1]-cur;
						if(zr+(1<<i)-1>n)continue;
						if(time_cost>t)continue;
						if(r[i][zr]>b)continue;
						
						b+=pre[zr+(1<<i)-1]-pre[zr-1];
						t-=time_cost;
						cur=x[zr+(1<<i)-1];
						zr=zr+(1<<i);
					}
				}else{
					for(int i=20;i>=0;i--){
						ll time_cost=cur-x[zl-(1<<i)+1];
						if(zl-(1<<i)+1<1)continue;
						if(time_cost>t)continue;
						if(l[i][zl]>b)continue;
						
						b+=pre[zl]-pre[zl-(1<<i)];
						t-=time_cost;
						cur=x[zl-(1<<i)+1];
						zl=zl-(1<<i);
					}
				}
				if(svl!=zl||svr!=zr){
					cnt=0;
				}else{
					cnt++;
				}
				if(cnt>=2)break;
				if(zr>=n+1&&dire==1)break;
				if(zl<=0&&dire==0)break;
				if(dire==1){
					t-=x[zr]-cur;
					cur=x[zr];
				}else{
					t-=cur-x[zl];
					cur=x[zl];
				}
				if(t<=0)break;
				dire^=1;
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
}
