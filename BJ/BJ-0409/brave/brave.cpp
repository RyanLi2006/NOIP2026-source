#include<bits/stdc++.h>
using namespace std;
const int N=6e5+10;
typedef long long ll;
int b[N],y[N];
ll s[N],sf[N];
ll r[N],dis[N];
struct node{
	int id,a,x;
	ll d;
}p[N];
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--){
		int n,q;
		int maxnx=-1e9;
		int minnx=1e9;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			int a;
			cin>>a;
			p[i].a=a;
			p[i].id=i;
			s[i]=s[i-1]+a;//正向
		}
		for(int i=1;i<=n;i++){
			p[i].d=p[i].a-s[i-1];
			dis[i]=p[i].d;
		}
		for(int i=1;i<=n;i++){
			int x;
			cin>>x;
			p[i].x=x;
			minnx=min(minnx,x);
			maxnx=max(maxnx,x);
		}
		if(c>=15&&c<=17){
			for(int i=1;i<=q;i++){
				cin>>b[i]>>y[i]>>r[i];
				if(y[i]>maxnx){
					cout<<b[i]<<" ";
					continue;
				}
				int t=lower_bound(dis+1,dis+n+1,b[i])-dis;
				if(dis[t]<=p[t].a){
					cout<<s[t]+b[i]<<" ";
				}else{
					cout<<b[i]<<" ";
				}
			}
		}
		
	}
	return 0;
}
