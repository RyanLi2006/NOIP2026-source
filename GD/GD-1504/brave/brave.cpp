#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,q;
struct Nove{
	int a,x,c;
	bool operator < (const Nove &A){
		return x<A.x;
	}
}a[114514*6];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i].a;
			a[i].c=0;
		}
		for(int i=1;i<=n;i++){
			cin>>a[i].x;
		}
		sort(a+1,a+n+1);
		a[0].x=-1e18;
		a[n+1].x=1e18;
		for(int i=1;i<=q;i++){
			int b,y,r,k=1;
			cin>>b>>y>>r;
			int L=0,R=n+1;
			while(L+1<R){
				int mid=(L+R)/2;
				if(a[mid].x<y){
					L=mid;
				}else{
					R=mid;
				}
			}
//			cout<<L<<' '<<R<< endl;
			while(a[L+1].x<y){
				L++;
			}
			while(a[R-1].x>y){
				R--;
			}
			while(r>0){
				if(b<a[L].a&&b<a[R].a) break;
				if(k==1){
					r-=(a[R].x-y);
					if(r<0){
						break;
					}
					if(b>=a[R].a||a[R].c==i){
						if(a[R].c!=i) b+=a[R].a;
						a[R].c=i;
						y=a[R].x;
						if(R==n){
							r=0;
							break;
						}
						R++;
					}else{
						k=0;
					}
				}else{
					r-=(y-a[L].x);
					if(r<0){
						break;
					}
					if(b>=a[L].a||a[L].c==i){
						if(a[L].c!=i) b+=a[L].a;
						a[L].c=i;
						y=a[L].x;
						if(L==1){
							r=0;
							break;
						}
						L--;
					}else{
						k=1;
					}
				}
			}
			cout<<b<<' ';
		}
		cout<< endl;
	}
}
