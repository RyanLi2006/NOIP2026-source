#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
int a[N],x[N],b[N],y[N],r[N],d[N],mn[N];
struct node{
	int x,id;
}e[N];
int f[N];
bool cmp(node x,node y){
	return x.x<y.x;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	ios::sync_with_stdio(false);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			d[i]=d[i-1]+a[i];
			e[i].x=a[i]-d[i-1];
			e[i].id=i;
		}
		if(15<=c&&c<=17){
		sort(e+1,e+n+1,cmp);
		for(int i=1;i<=n;i++){
			f[i]=e[i].x;
		}mn[n+1]=1e18;
		for(int i=n;i>=1;i--){
			mn[i]=min(mn[i+1],e[i].id);
		}
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		
		for(int i=1;i<=q;i++){
//			cout<<i<<endl;
//			int a,b,c;
//			cin>>a>>b>>c;
			cin>>b[i]>>y[i]>>r[i];
			if(15<=c&&c<=17){
				int t=upper_bound(f+1,f+n+1,b[i])-f;
				t=mn[t]-1;
				int t2=upper_bound(x+1,x+n+1,r[i]+y[i])-x-1;
				t=min(t,t2);
				cout<<b[i]+d[t]<<' ';
				continue;
			}else{
				int R=upper_bound(x+1,x+n+1,y[i])-x;
				int L=R-1;
				int t=1;
				while(L!=0||R!=n+1){
					if(b[i]<a[L]&&b[i]<a[R]){
						break;
					}
					if(t){
						if(R==n+1){
							break;
						}
						r[i]-=x[R]-y[i];
						y[i]=x[R];
						if(r[i]<0){
							break;
						}
						if(b[i]>=a[R]){
							b[i]+=a[R];
							R++;
						}else{
							t=!t;
						}
					}else{
						if(L==0){
							break;
						}
						r[i]-=y[i]-x[L];
						y[i]=x[L];
						if(r[i]<0){
							break;
						}
						if(b[i]>=a[L]){
							b[i]+=a[L];
							L--;
						}else{
							t=!t;
						}
					}
				}
				cout<<b[i]<<' ';
			}
		}
		cout<<endl;
	}
	return 0;
}
