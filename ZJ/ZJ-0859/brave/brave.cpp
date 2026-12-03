#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
int c,T,n,q,a[N],x[N],l[N],r[N],ff[N],sum[N],b,y,rr,nw,f,fl,wt[N],wtt;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			sum[i]=sum[i-1]+a[i];
		}
		for(int i=1;i<=n;i++){
			wt[i]=max(wt[i-1],a[i]-sum[i-1]);
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		x[n+1]=1e18;
		while(q--){
//			cout<<"\n\n";
			cin>>b>>y>>rr;
			if(y<x[1]){
				
				wtt=min(upper_bound(wt+1,wt+1+n,b)-wt-1,upper_bound(x+1,x+1+n,y+rr)-x-1);
				cout<<sum[wtt]+b;
				if(q!=0)cout<<" ";				
				
				continue;
			}
			for(int i=1;i<=n;i++){
				l[i]=i-1,r[i]=i+1,ff[i]=0;
			}
			nw=lower_bound(x+1,x+1+n,y)-x;
			rr-=x[nw]-y,f=fl=1;
			if(rr<0){
				cout<<b;
				if(q!=0)cout<<" ";
				continue;
			}
			while(nw>=1&&nw<=n&&rr>=0&&fl){
//				cout<<nw<<" "<<b<<"\n";
				if(f==1){
					if(b>=a[nw]){
						b+=a[nw];
						l[r[nw]]=l[nw];
						r[l[nw]]=r[nw];
						
						rr-=x[r[nw]]-x[nw];
						nw=r[nw];
					}else{
						if(ff[nw]==1)fl=0;
						ff[nw]=1;
						f=0;
						rr-=x[nw]-x[l[nw]];
						nw=l[nw];
					}
				}else{
					if(b>=a[nw]){
						b+=a[nw];
						l[r[nw]]=l[nw];
						r[l[nw]]=r[nw];
						
						rr-=x[nw]-x[l[nw]];
						nw=l[nw];
					}else{
						if(ff[nw]==1)fl=0;
						ff[nw]=1;
						f=1;
						rr-=x[r[nw]]-x[nw];
						nw=r[nw];
					}
					
				}
			}
			cout<<b;
			if(q!=0)cout<<" ";
		}
		cout<<"\n";	
		
		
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
