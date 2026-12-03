#include <bits/stdc++.h>
using namespace std;
int c,T;
int n,q;
long long b,y,t;
long long a[500005],x[500005];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0); 
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			cin>>b>>y>>t;
			int l=0,r=n+1;
			while(l<=r){
				long long mid=(l+r)>>1;
				if(x[mid]>y)r=mid-1;
				else l=mid+1;
			} 
			swap(l,r);
			if(l>n || x[r]-y>t){
				cout<<b<<" ";
				continue;
			}
			while(t>0){
				bool fl=true;
				int i=r;
				for(;i<=n;i++){
					if(a[i]<=b && x[i]-y<=t){
						b+=a[i];
					}else{
						break;
					}
				}
				if(i==n+1)break;
				if(i>r)fl=false;
				if(x[i]-y>t){
					break;
				}else if(a[i]>b){
					t-=(x[i]-y);
					y=x[i];
				}
				r=i;
				i=l;
				for(;i>0;i--){
					if(a[i]<=b && y-x[i]<=t){
						b+=a[i];
					}else{
						break;
					}
				}
				
				if(i==0)break;
				if(i<l)fl=false;
				if(y-x[i]>t){
					break;
				}else if(a[i]>b){
					t-=(y-x[i]);
					y=x[i];
				}
				l=i;
				if(fl)break;
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
