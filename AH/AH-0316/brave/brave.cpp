#include <bits/stdc++.h>
using namespace std;
const long long MAXN=5e5+5;
long long n,q,a[MAXN],b[MAXN];
long long s[MAXN],ss[MAXN],sum;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	long long c,T;cin>>c>>T;
	while(T--){
		bool ok=1;
		cin>>n>>q;
		for(long long i=1;i<=n;i++){
			cin>>a[i];
			if(a[i]>30) ok=0;
		}
		for(long long i=1;i<=n;i++)
			cin>>b[i];
		a[0]=a[n+1]=1000000000000000000ll;
		b[0]=-10000000000ll;b[n+1]=10000000000ll;
		s[0]=a[0];
		for(long long i=1;i<=n+1;i++) s[i]=s[i-1]+a[i];
		sum=0;
		for(long long i=1;i<=n;i++){
			ss[i]=max(ss[i-1],a[i]-sum);
			sum+=a[i];
		}
		if(n*q<1e8){
			while(q--){
				long long v,y,t,l,r,op;
				cin>>v>>y>>t;
				op=1;
				for(long long i=0;i<=n;i++)
					if(b[i]<y&&y<b[i+1]){
						l=i;r=i+1;
						break;
					}
				while(t>0&&(v>=a[l]||v>=a[r])){
					if(op==1){
						t-=b[r]-y;y=b[r];
						if(t<0) break;
						if(v>=a[r]){
							v+=a[r];
							r++;
						}
						else op=0;
					}
					else{
						t-=y-b[l];y=b[l];
						if(t<0) break;
						if(v>=a[l]){
							v+=a[l];
							l--;
						}
						else op=1;
					}
				}
				cout<<v<<' ';
			}
		}
		else if(ok){
			while(q--){
				long long v,y,t,L=0,R=1,op;
				cin>>v>>y>>t;
				long long l=0,r=n;
				while(l<=r){
					long long mid=(l+r)/2;
					if(y>b[mid]){
						L=max(L,mid);
						l=mid+1;
					}
					else r=mid-1;
				} 
				R=L+1;op=1;
				while(v<30&&(v>=a[L]||v>=a[R])){
					if(op==1){
						t-=b[R]-y;y=b[R];
						if(t<0) break;
						if(v>=a[R]){
							v+=a[R];
							R++;
						}
						else op=0;
					}
					else{
						t-=y-b[L];y=b[L];
						if(t<0) break;
						if(v>=a[L]){
							v+=a[L];
							L--;
						}
						else op=1;
					}
				}
				if((v<a[L]&&v<a[R])||t<=0){
					cout<<v<<' ';
					continue;
				}
				long long ma=0;
				if(op==1){
					l=R;r=n;
					while(l<=r){
						long long mid=(l+r)/2;
						if(b[mid]-y<=t){
							ma=max(ma,v+s[mid]-s[R-1]);
							l=mid+1;
						}
						else r=mid-1;
					}
				}
				else{
					l=1;r=L;
					while(l<=r){
						long long mid=(l+r)/2;
						if(y-b[mid]<=t){
							ma=max(ma,v+s[L]-s[mid-1]);
							r=mid-1;
						}
						else l=mid+1;
					}
				}
				cout<<ma<<' ';
			}
		}
		else{
			while(q--){
				long long v,y,t,l=1,r=n,ma=0;
				cin>>v>>y>>t;
				while(l<=r){
					long long mid=(l+r)/2;
					if(b[mid]-y<=t&&v>=ss[mid]){
						ma=max(ma,v+s[mid]-s[0]);
						l=mid+1;
					}
					else r=mid-1;
				}
				cout<<ma<<' ';
			}
		}
		cout<<'\n';
	}
	return 0;
}
