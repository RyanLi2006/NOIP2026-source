#include<bits/stdc++.h>
using namespace std;
#define int long long 
#define y1 y_1
#define pb push_back
#define pii pair<int,int>
#define f1 first
#define s2 second
const int N=5e5+10;
int n,q;
struct node{int a,x;}e[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int C,T;
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=2e3;i++) e[i].a=e[i].x=0;
		for(int i=1;i<=n;i++) cin>>e[i].a;
		for(int i=1;i<=n;i++) cin>>e[i].x,e[i].x+=1e9;
		while(q--){
			int b,y,r;
			cin>>b>>y>>r;
			y+=1e9;
			int lid=0,rid=1;
			for(int i=1;i<=n;i++){
				if(y>e[i].x) rid=i+1,lid=i;
				else break;
			}
			int f=1;//1 zheng -1 fan
			while(r){
				if(f==1){
					if(abs(e[rid].x-y)>r) break;
					if(rid>n) break;
					else{
						r-=abs(e[rid].x-y);
						y=e[rid].x;
						if(b>=e[rid].a){
							b+=e[rid].a;
							rid++;
						}
						else f=-1;
					}
				}
				else{
					if(abs(e[lid].x-y)>r) break;
					if(lid<1) break;
					else{
						r-=abs(e[lid].x-y);
						y=e[lid].x;
						if(b>=e[lid].a){
							b+=e[lid].a;
							lid--;
						}
						else f=1;
					}
				}
				if(b<e[lid].a&&b<e[rid].a) break;
			}
			if(q==0) cout<<b;
			else cout<<b<<" ";
//			cout<<b<<" ";
		} 
		cout<<'\n';
	}
	return 0;
} 
