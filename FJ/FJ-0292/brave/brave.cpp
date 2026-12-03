#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int c,t;
int n,q,b,y,r;
int a[N],x[N]; 
map<int,int> m;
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
		while(q--){
			scanf("%lld%lld%lld",&b,&y,&r);int yy=y;
			if(m[yy]!=0){
				cout<<b<<" ";
				continue;
			}
			if(y>x[n]){
				cout<<b<<" ";
				continue;	
			} 
			int id=upper_bound(x,x+n,y)-x;
			int res=id-1;//记录上一次返回的点 
			bool f=1;//1正向 0反向 
			while(r){
				if(r<abs(x[id]-y)||id<1||id>n) break;
				if(b>=a[id]){
					b+=a[id];
					r-=abs(x[id]-y),y=x[id];
					if(f) id++; 
					else id--;
				}
				else{
					int c=abs(x[id]-y)+abs(x[id]-x[res]);
					if(r<c||b<a[res]) break;
					int t=id;
					y=x[res],id=res;
					res=t;
					r-=c;
					f^=1;
				}
			}
			cout<<b<<" ";
			m[yy]=b;
		}cout<<endl;
	}
	return 0;
}
