#include <bits/stdc++.h>
using namespace std;
#define ull unsigned long long
#define ll long long
struct Node{
	ll t;
	ll b;
	ll getb;
} st[500005][3][21];
ull n,q,c,t;
ll x[500005];
ull a[500005];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int i=1;i<n;i++){
			st[i][1][0]={x[i+1]-x[i],a[i+1],a[i+1]};
		}
		for(int i=2;i<=n;i++){
			st[i][2][0]={x[i]-x[i-1],a[i-1],a[i-1]};
		}
		for(int i=1;i<=20;i++){
			for(int j=1;j<n;j++){
				if(j+(1<<(i-1))<=n)
					st[j][1][i]={st[j][1][i-1].t+st[j+(1<<(i-1))][1][i-1].t,max(st[j][1][i-1].b,st[j+(1<<(i-1))][1][i-1].b),st[j][1][i-1].getb+st[j+(1<<(i-1))][1][i-1].getb};
			}
			for(int j=2;j<=n;j++){
				if(j-(1<<(i-1))>0)
					st[j][2][i]={st[j][2][i-1].t+st[j-(1<<(i-1))][2][i-1].t,max(st[j][2][i-1].b,st[j-(1<<(i-1))][2][i-1].b),st[j][1][i-1].getb+st[j-(1<<(i-1))][2][i-1].getb};
			}
		}
		while(q--){
			bool flag=true;
			int awa=1;
			ll y,r;
			ull b;
			ll minn,maxx;
			cin>>b>>y>>r;
			if(y>x[n]){
				flag=false;
			}
			else if(y<x[1]) {
				if(b<a[1]){
					flag=false;
				}
				else{
					r-=x[1]-y;
					if(r<0){
						flag=false;
					}
					else{
						b+=a[1];
						y=1;
						minn=0;
						maxx=2;
					}
				}
			}
			else{
				for(int i=1;i<=n;i++){
					if(x[i]>y){
						if(a[i]>b){
							if(a[i-1]>b) flag=false;
							else{
								minn=i-2;
								maxx=i;
								r-=x[i]-y+x[i]-x[i-1];
								if(r<0){
									flag=false;
									break;
								}
								y=i-1;
								b+=a[i-1];
								awa=2;
							}
						}
						else{
							minn=i-1;
							maxx=i+1;
							r-=x[i]-y;
							if(r<0){
								flag=false;
								break;
							}
							y=i;
							b+=a[i];
						}
						break;
					}
				}
			}
			int qwq=0;
			//接下来y值不代表具体坐标而是怪物位置
			if(flag){
				while(r>0&&flag){
					if(awa==1){
						if(maxx>n){
							flag=false;
							break;
						}
						if(a[maxx]>b){
							if(minn<=0 || a[minn]>b){
								flag=false;
								break;
							}
							b+=a[minn];
							r-=x[maxx]-x[y]+x[maxx]-x[minn];
							awa=2;
							y=minn;
							minn--;
							continue;
						}
						if(x[maxx]-x[y]>r){
							flag=false;
							break;
						}
						for(int i=20;i>=0;i--){
							if((y+(1<<i))<=n){
								if(st[y][1][i].t<=r&&st[y][1][i].b<=b){
									b+=st[y][1][i].getb;
									r-=st[y][1][i].t;
									y=y+(1<<i);
									maxx=y+1;
								}
							}
						}
					}
					else{
						if(minn<=0){
							flag=false;
							break;
						}
						if(a[minn]>b){
							if(maxx>n || a[maxx]>b){
								flag=false;
								break;
							}
							b+=a[maxx];
							r-=x[y]-x[minn]+x[maxx]-x[minn];
							awa=1;
							y=maxx;
							maxx++;
							continue;
						}
						if(x[y]-x[minn]>r){
							flag=false;
							break;
						}
						for(int i=20;i>=0;i--){
							if((y-(1<<i))>0){
								if(st[y][2][i].t<=r&&st[y][2][i].b<=b){
									b+=st[y][2][i].getb;
									r-=st[y][2][i].t;
									y=y-(1<<i);
									minn=y-1;
								}
							}
						}
					}
				}
			} 
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
