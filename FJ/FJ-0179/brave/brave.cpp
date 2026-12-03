#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5;
int a[N],x[N],n,q,t;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>t>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		while(q--){
			int b,y,r,p=0;
			cin>>b>>y>>r;
			while(r){
				if(!p){
					int h=upper_bound(x+1,x+n+1,y)-x;h=(x[h-1]>=y?h-1:h);
					while(n>=h){
						r-=x[h]-y,y=x[h];
						if(b<a[h]||r<0)break;
						b+=a[h],a[h]=0,h++;
					}
					if(y>=x[n])break;
				}
				else{
					int h=lower_bound(x+1,x+n+1,y)-x;h=(x[h]==y?h-1:h);
					while(h){
						r-=y-x[h],y=x[h];
						if(b<a[h]||r<0)break;
						b+=a[h],a[h]=0,h--;
					}
					if(y<=x[1])break;
				}
				p^=1;
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
}
