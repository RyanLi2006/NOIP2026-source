#include<bits/stdc++.h>
const int N=500005;
using namespace std;
long long n,m,ans,sum[N],o,q;
long long a[N],x[N],xi,b,y,yi,r;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	int T,C;
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		a[0]=1e18;
		a[n+1]=1e18;
		for(int i=1;i<=q;i++){
			cin>>b>>y>>r;
			yi=lower_bound(x+1,x+1+n,y)-x;
			xi=yi-1;
			bool p=1;
			if(yi<=n)
			while((b>=a[yi]||b>=a[xi])&&r){
				if(p){
					r-=x[yi]-y;
					y=x[yi];
					if(r<0)break;
					if(b<a[yi]){
						p=0;
					}
					else{
						b+=a[yi];
						yi++;
						if(yi>n){
							break;
						}
					}
				}
				else{
					r-=y-x[xi];
					y=x[xi];
					if(r<0)break;
					if(b<a[xi]){
						p=1;
					}
					else{
						b+=a[xi];
						xi--;
						if(xi<1){
							break;
						}
					}
				}
			}
			ans=b;
			cout<<ans<<" ";
		}
		cout<<"\n";
	}
	return 0;
} 
