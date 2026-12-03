#include<bits/stdc++.h>
using namespace std;
long long c,t;
struct edge{
	long long d;
	long long x;
	bool f;
}a[500005];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i].d;
		for(int i=1;i<=n;i++){
			cin>>a[i].x;
			a[i].f=true;
		} 
		while(q--){
			long long b,y,r;
			cin>>b>>y>>r;
			if(y>a[n].x) cout<<b<<' ';
			else if(y<a[1].x){
				long long i=1;
				while(b>=a[i].d){
					if(r<(a[i].x-y)) break;
					b+=a[i].d;
					r-=a[i].x-y;
					y=a[i].x;
					i++;
				}cout<<b<<' ';
			}else{
				long long cost=0;
				long long mid;
				for(int i=1;i<=n;i++){
					if(y<a[i].x) {
						mid=i;
						break;
					}
				}
				
				bool flag=true;
				while(1){
					if(flag){
						if(y>a[n].x) break;
						while(!a[mid].f) mid++;
						if(r-(a[mid].x-y)<0) break;
						r-=(a[mid].x-y);
						y=a[mid].x;
						if(a[mid].d>b){
							flag=false;
							mid--;
							cost++;
							if(cost==2) break;
							if(r>0){
								r--;
								y--;
							}else break;
						}
						else {
							b+=a[mid].d;
							a[mid].f=false;
							cost=0;
							if(mid==n) break;
						}
					}else{
						if(y<a[1].x) break;
						while(!a[mid].f) mid--;
						if(r-(y-a[mid].x)<0) break;
						r-=y-a[mid].x;
						y=a[mid].x;
						if(a[mid].d>b){
							flag=true;
							mid++;
							cost++;
							if(cost==2) break;
							if(r>0){
								r--;
								y++;
							}else break;
						} 
						else{
							b+=a[mid].d;
							a[mid].f=false;
							cost=0;
							if(mid==1) break;
						}
					}
				}
				cout<<b<<' ';
			}
		}cout<<'\n';
	}
	return 0;
}
