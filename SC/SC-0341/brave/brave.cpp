#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
const int inf=0x3f3f3f3f3f3f3f3f;
int c,T,n,q,a[N],x[N],b,y,r;
signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		x[n+1]=inf;
		x[0]=-inf;
		while(q--){
			cin>>b>>y>>r;
			int f=1,nxt=upper_bound(x+1,x+n+1,y)-x,fl=0,flag=0;
			if(b<a[nxt]&&b<a[nxt-1]){
				cout<<b<<' ';
				continue;
			}
			if(b<a[nxt])fl=1;
			int Lx=nxt,Rx=nxt-fl;
			while(r>0){
				if(r<abs(x[nxt]-y))break;
				r-=abs(x[nxt]-y);
				y=x[nxt];
				if(a[nxt]<=b){
					b+=a[nxt];
					if(f==1)Rx=max(Rx,nxt);
					else Lx=min(Lx,nxt);
				}
				else{
					f=-f;
					if(f==1){
						r-=abs(x[Rx]-y);
						y=x[Rx];
						nxt=Rx;
					}
					else{
						r-=abs(x[Lx]-y);
						y=x[Lx];
						nxt=Lx;
					}
				}
				nxt+=f;
				if(b<a[Rx+1]&&b<a[Lx-1]){
					cout<<b<<' ';
					flag=1;
					break;
				}
			}
			if(!flag)cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
