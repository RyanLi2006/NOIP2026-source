#include <bits/stdc++.h>
using namespace std;
namespace code1{
	const int N=2005;
	int a[N],x[N];
	void nx(int lf,int rt,int now){
		if(now!=lf){
			now=lf;
		}
		else{
			now=rt;
		}
	}
	void solve(int t){
		while(t--){
			int n,q;
			cin>>n>>q;
			int nown=n;
			for(int i=1;i<=n;i++){
				cin>>a[i];
			}
			for(int i=1;i<=n;i++){
				cin>>x[i];
			}
			while(q--){
				long long b,y,r;
				cin>>b>>y>>r;
				int lt=n;
				for(int i=1;i<=n;i++){
					if(x[i]>y){
						lt=i-1;
						break;
					}
				}
				int rt=lt+1,now=rt,lo=y;
				while(true){
					//cout<<lt<<":::"<<rt<<" "<<r<<" "<<now<<" "<<y<<endl;
					if(now==0||now==n+1) break;
					if(a[lt]>b&&a[rt]>b) break;
					if(abs(x[now]-y)<=r){
						//cout<<a[now]<<" "<<b<<endl;
						if(a[now]<=b){
							r-=abs(x[now]-y);
							y=x[now];
							b+=a[now];
							if(now!=lt){
								now++;
								rt++;
							}
							else{
								now--;
								lt--;
							}
						}
						else{
							r-=(abs(x[now]-y));
							y=x[now];
							if(now==rt) now=lt;
							else now=rt;
						}
					}
					else break;
				}
				cout<<b<<" ";
			}
			puts("");
		}
	}
}
namespace code2{
	const int N=2e5+5;
	long long a[N];
	long long x[N];
	long long ned[N];
	long long sm[N];
	void solve(int t){
		while(t--){
			int n,q;
			cin>>n>>q;
			for(int i=1;i<=n;i++){
				cin>>a[i];
			}
			for(int i=1;i<=n;i++){
				cin>>x[i];
			}
			for(int i=0;i<=n;i++){
				sm[i]=ned[i]=0;
			}
			ned[0]=-0x3f3f3f3f3f3f3f3fll;
			for(int i=1;i<=n;i++){
				if(i!=1) ned[i]=max(ned[i-1],a[i]-sm[i-1]);
				else ned[i]=a[i]-sm[i-1];
				sm[i]=sm[i-1]+a[i];
			}
//			for(int i=1;i<=n;i++){
//				cout<<ned[i]<<" ";
//			}
			while(q--){
				long long b,y,r;
				cin>>b>>y>>r;
				int o=y+r;
				//int end=lower_bound(x+1,x+1+n,o+1)-x-1;
				int end;
				int l1=0,r1=n;
				while(l1<r1){
					int mid=(l1+r1+1)>>1;
					if(x[mid]>o) r1=mid-1;
					else l1=mid;
				}
				end=r1;
				l1=0,r1=n;
				while(l1<r1){
					int mid=(l1+r1+1)>>1;
					if(ned[mid]>b) r1=mid-1;
					else l1=mid;
				}
				long long qq=r1;
				cout<<sm[min(qq,1ll*end)]+b<<" ";
				//cout<<min(lower_bound(ned+1,ned+1+n,b+1)-ned-1,1ll*end)<<" "<<q<<endl;
			}
		}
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
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	if(c>=15&&c<=17) code2::solve(t);
	else code1::solve(t);
	return 0;
}
