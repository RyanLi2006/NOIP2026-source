#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define re register
const int N=6e5+5,INF=INT_MAX;
ll n,m,a[N],x[N],q,pre[N],cha[N],ma[N],tim[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(re int i=1;i<=n;i++)cin>>a[i];
		for(re int i=1;i<=n;i++)cin>>x[i];
		if(c>=15&&c<=17){
			for(re int i=2;i<=n;i++){
				tim[i]=tim[i-1]+(x[i]-x[i-1]);
			}
			for(re int i=1;i<=n;i++){
				pre[i]=pre[i-1]+a[i];cha[i]=a[i]-pre[i-1];ma[i]=max(ma[i-1],cha[i]);
			}
			while(q--){
				ll b,y,R;
				cin>>b>>y>>R;
				R-=x[1]-y;
				ll ab=upper_bound(tim+1,tim+1+n,R)-tim-1;
				ll ans=upper_bound(ma+1,ma+1+ab,b)-ma-1;
				if(q!=0)
				cout<<b+pre[ans]<<' ';
				else 
				cout<<b+pre[ans];
			}
			cout<<'\n';
			continue;
		}
		while(q--){
			ll b,y,R;
			cin>>b>>y>>R;
			ll l=upper_bound(x+1,x+1+n,y)-x-1,r=l+1,now;bool f=1;
			if(r==n+1){
				if(q!=0)
			cout<<b<<' ';
			else 
			cout<<b;
			continue;
			}
			R-=x[r]-y;now=r;
			while(R>=0){
				if(a[now]<=b){
					b+=a[now];
					if(f){
						r++;if(r>n)break;R-=x[r]-x[now];now=r;
					}else{
						l--;if(l<1)break;R-=x[now]-x[l];now=l;
					}
				}else{
					f=!f;
					if(f){
						R-=x[r]-x[now];now=r;
						if(a[now]>b)break;
					}else{
						R-=x[now]-x[l];now=l;
						if(a[now]>b)break;
					}
				}
			}
			if(q!=0)
			cout<<b<<' ';
			else 
			cout<<b;
		}
		cout<<'\n';
	}
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
