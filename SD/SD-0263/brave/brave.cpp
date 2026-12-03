#include <iostream>
#include <cmath>
#include <algorithm>
#define int long long
using namespace std;
int c,t,n,q;
int a[500010],x[500010];
bool brk1=0,brk2=0;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		for(int i=1;i<=n;i++){
			scanf("%lld",&x[i]);
		}
		for(int i=1;i<=q;i++){
			int b,y,re;
			scanf("%lld%lld%lld",&b,&y,&re);
			if(y>x[n]){
				cout<<b<<" ";
				continue;
			}
			brk1=0,brk2=0;
			int r=upper_bound(x+1,x+n+1,y)-x;
			int l=max(r-1,0ll);
			bool fac=1;
			while(!(brk1&&brk2)){
//				cerr<<"pos:"<<y<<" attack:"<<b<<" time:"<<re<<" facing:"<<fac<<"\n";
//				cerr<<"L:"<<l<<" R:"<<r<<"\n";
				if(fac){
					if(r>=n+1) break;
					if(a[r]<=b){
						if(abs(y-x[r])>re) break;
						brk2=0;
						b+=a[r];
						re-=abs(y-x[r]);
						y=x[r];
						r++;
						if(r==n+1) break;
					}
					else{
						if(abs(y-x[r])<y) break;
						re-=abs(y-x[r]);
						y=x[r];
						brk2=1;
						fac=0;
					}
				}
				else{
					if(l<=0) break;
					if(a[l]<=b){
						if(abs(y-x[l])>re) break;
						brk1=0;
						b+=a[l];
						re-=abs(y-x[l]);
						y=x[l];
						l--;
						if(l<=0) break;
					}
					else{
						if(abs(y-x[l])<y) break;
						re-=abs(y-x[l]);
						y=x[l];
						brk1=1;
						fac=1;
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}

