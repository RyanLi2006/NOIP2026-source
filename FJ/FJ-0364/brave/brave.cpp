#include <bits/stdc++.h>
using namespace std;
const int maxn=5e5+10;
long long a[maxn],x[maxn],vis[maxn];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	long long c,t;
	long long n,q;
	long long b,y,rr;
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i = 1;i<=n;i++) cin>>a[i];
		for(int i = 1;i<=n;i++) cin>>x[i];
		while(q--){
			cin>>b>>y>>rr;
			if(y>x[n]){
				cout<<b<<" ";
				continue;
			}
			for(int i = 1;i<=n;i++) vis[i]=0;
			int l=1,r=n,d=1;
			while(l<r){
				int mid=(l+r)/2;
				if(x[mid]>y) r=mid;
				else l=mid+1;
			}int L=l-1,R=l;
			rr-=(x[l]-y);
			int c=0;
			while(rr>=0){
				if(c>=2) break;
				if(a[l]>b){
					d=-d;
					c++;
				}else{
					c=0;
					vis[l]=1;
					b+=a[l];
					if(d==1) R++;
					if(d==-1) L--;
				}if(d==1){
					rr-=x[R]-x[l];
					l=R;
					if(R>n){
						break;
					}
				}else{
					rr-=x[l]-x[L];
					l=L;
					if(L<1){
						break;
					}
				}
			}
			cout<<b<<" ";
		}cout<<endl;
	}
}

