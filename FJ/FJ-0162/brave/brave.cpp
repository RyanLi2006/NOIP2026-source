#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+5;
int c,t,n,q;
ll a[N],x[N],b,y,r,qz[N],nextt[N],lastt[N];
bool opt;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;++i)
			cin>>a[i];
		for(int i=1;i<=n;++i)
			cin>>x[i];
		if(c==3 || c==10 || c==11 || c==12)
			for(int i=1;i<=n;++i)
				qz[i]=qz[i-1]+a[i];
		while(q--){
			for(int i=0;i<=n;++i)
				nextt[i]=i+1;
			for(int i=0;i<=n;++i)
				lastt[i]=i-1;
			cin>>b>>y>>r;
			ll ip=lower_bound(x+1,x+1+n,y)-x-1;
			ll l=y,right=y;
			opt=0;
			while(r!=0){
				if(opt==0){
					if((c==3 || c==10 || c==11 || c==12) && b>=30){
						if(qz[upper_bound(x+1,x+1+n,y+r)-x-1]-qz[nextt[ip]-1]>0)
							b+=qz[upper_bound(x+1,x+1+n,y+r)-x-1]-qz[nextt[ip]-1];
						break;
					}
					if(nextt[ip]==n+1 || x[nextt[ip]]-y>r)
						break;
					else{
						r-=x[nextt[ip]]-y;
						y=x[nextt[ip]];
						ip=nextt[ip];
						if(b>=a[ip]){
							b+=a[ip];
							lastt[nextt[ip]]=lastt[ip];
							nextt[lastt[ip]]=nextt[ip];
						}else{
							if(right==x[ip])
								break;
							right=x[ip];
							opt=1;
						}
					}
				}else{
					if((c==3 || c==10 || c==11 || c==12) && b>=30){
						if(qz[lastt[ip]+1]-qz[lower_bound(x+1,x+1+n,y-r)-x]>0)
							b+=qz[lastt[ip]+1]-qz[lower_bound(x+1,x+1+n,y-r)-x];
						break;
					}
					if(lastt[ip]==0 || lastt[ip]==-1 || y-x[lastt[ip]]>r)
						break;
					else{
						r-=y-x[lastt[ip]];
						y=x[lastt[ip]];
						ip=lastt[ip];
						if(b>=a[ip]){
							b+=a[ip];
							lastt[nextt[ip]]=lastt[ip];
							nextt[lastt[ip]]=nextt[ip];
						}else{
							if(l==x[ip])
								break;
							l=x[ip];
							opt=0;
						}
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
