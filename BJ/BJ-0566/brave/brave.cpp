#include<bits/stdc++.h>
using namespace std;

const int MXN = 5e5+3 ;

long long s[MXN],mx[MXN];
int c,t,n,q,a[MXN],x[MXN];

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		for(int i=1;i<=n;i++)
			cin>>x[i];
		if(c<=14){
			int y;
			long long b,d;
			while(q--){
				cin>>b>>y>>d;
				int l=upper_bound(x+1,x+n+1,y)-x-1;
				int r=lower_bound(x+1,x+n+1,y)-x;
				bool dir=true;
				while((dir?r<=n:l)&&((l&&a[l]<=b)||(r<=n&&a[r]<=b))){
					if(dir){
						if(d<x[r]-y)
							break;
						d-=x[r]-y;
						y=x[r];
						if(b>=a[r]){
							b+=a[r];
							r++;
						}else
							dir=false;
					}else{
						if(d<y-x[l])
							break;
						d-=y-x[l];
						y=x[l];
						if(b>=a[l]){
							b+=a[l];
							l--;
						}else
							dir=true;
					}
				}
				cout<<b<<" ";
			}
		}else if(c<=17){
			for(int i=1;i<=n;i++)
				s[i]=s[i-1]+a[i];
			for(int i=1;i<=n;i++)
				mx[i]=a[i]-s[i-1];
			for(int i=2;i<=n;i++)
				mx[i]=max(mx[i],mx[i-1]);
			int b,y;
			long long d;
			while(q--){
				cin>>b>>y>>d;
				int res1=upper_bound(mx+1,mx+n+1,b)-mx-1;
				int res2=upper_bound(x+1,x+n+1,y+d)-x-1;
				cout<<b+s[min(res1,res2)]<<" ";
			}
		}
		cout<<"\n";
	}
	return 0;
}