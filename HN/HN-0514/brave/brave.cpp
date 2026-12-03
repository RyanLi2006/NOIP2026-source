#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,q,b,y,s,a[500005],x[500005];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		while(q--){
			cin>>b>>y>>s;
			int l=0,r=n+1,ans=0;
			bool way=1;
			while(l<r){
				int mid=(l+r)>>1;
				if(x[mid]<y) l=mid+1,ans=mid;
				else r=mid;
			}
			l=ans,r=ans+1;
			int now=0;
			while(1){
				if(b<a[l]&&b<a[r]) break;
				if(way){
					if(r>n) break;
					if(now+x[r]-y<=s){
						now+=x[r]-y;
						y=x[r];
						if(b>=a[r]){
							b+=a[r];
							r++;
						}
						else way=!way;
					}
					else break;
				}
				else{
					if(l<1) break;
					if(now+y-x[l]<=s){
						now+=y-x[l];
						y=x[l];
						if(b>=a[l]){
							b+=a[l];
							l--;
						}
						else way=!way;
					}
					else break;
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
