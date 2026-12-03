#include<bits/stdc++.h>
#define int long long
using namespace std;
int t,n,q,b,y,r,tx;
bool op;
struct node{
	int a,x;
	bool op;
}a[500010];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>t>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i].a;
		}
		for(int i=1;i<=n;i++){
			cin>>a[i].x;
		}
		while(q--){
			cin>>b>>y>>r;
			for(int i=1;i<=n;i++){
				if(y>a[i].x){
					tx=i;
				}
			}
			op=1;
			r+=y-a[tx].x;
			while(r){
				if((op&&tx>=n)||(!op&&tx<=1)){
					break;
				}
				if(op){
					if(r-abs(a[tx].x-a[tx+1].x)<0){
						break;
					}
					r-=abs(a[tx].x-a[tx+1].x);
					tx++;
					if(a[tx].a<=b){
						b+=a[tx].a;
						a[tx].a=0;
					}
					else{
						if(a[tx].op){
							break;
						}
						op=0;
					}
					a[tx].op=1;
				}
				else{
					if(r-abs(a[tx].x-a[tx-1].x)<0){
						break;
					}
					r-=abs(a[tx].x-a[tx-1].x);
					tx--;
					if(a[tx].a<=b){
						b+=a[tx].a;
						a[tx].a=0;
					}
					else{
						if(a[tx].op){
							break;
						}
						op=1;
					}
					a[tx].op=1;
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
