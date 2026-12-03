#include<bits/stdc++.h>
using namespace std;
long long c,T,a[500010],x[500010],sum[500010],cf[500010];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T-->0){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			sum[i]=sum[i-1]+a[i];
			cf[i]=min(cf[i-1],a[i]-sum[i-1]);
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
			cf[i]*=-1;
		}
		while(q-->0){
			long long b,y,r;
			cin>>b>>y>>r;
			if(c<=17&&c>=15){
				int wn=lower_bound(x+1,x+n+1,y+r)-x;
				if(y+r<x[wn]) wn--;
				int lo=upper_bound(cf+1,cf+n+1,b)-cf;
				lo-=1;
				int pos=min(min(wn,lo),n);
				cout<<b+sum[pos]<<" ";
				continue;
			}
			int nxt=lower_bound(x+1,x+n+1,y)-x;
			bool fx=1;
			int lpos=max(nxt-1,0),rpos=nxt;
			while(r>=0){
				if(fx==1){
					if(nxt>n){
						break;
					}
					if(r>=x[nxt]-y){
						r-=x[nxt]-y;
						y=x[nxt];
						if(a[nxt]<=b){
							b+=a[nxt];
//							kd[nxt]=1;
//							while(kd[nxt]){
//								nxt++;
//							}
							nxt++;
						}
						else{
							rpos=nxt;
							fx=0;
							nxt=lpos;
							if(b<a[nxt]){
								break;
							}
//							while(kd[nxt]){
//								nxt--;
//							}
						}
					}
					else break;
				}
				else{
					if(nxt<=0){
						break;
					}
					if(r>=y-x[nxt]){
						r-=y-x[nxt];
						y=x[nxt];
						if(a[nxt]<=b){
							b+=a[nxt];
//							kd[nxt]=1;
//							while(kd[nxt]){
//								nxt--;
//							}
							nxt--;
						}
						else{
							lpos=nxt;
							fx=1;
							nxt=rpos;
							if(b<a[nxt]){
								break;
							}
//							while(kd[nxt]){
//								nxt++;
//							}
						}
					}
					else break;
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	
	return 0;
} 
/*
0 1
5 1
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
