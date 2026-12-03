#include<bits/stdc++.h>
#define int long long
#define forr(i,a,b) for(int i=a;i<=b;i++)
#define forrr(i,a,b) for(int i=a;i>=b;i--)
#define pb push_back
#define pii pair<int,int>
using namespace std;
const int N=200010;
//big#Surprise@26
int iff[500010];
int a[500010],x[500010];
int f(int x){
	if(x==1) return -1;
	return 1;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int _,t;cin>>_>>t;
	
	while(t--){
		int n,q;cin>>n>>q;
		forr(i,1,n) cin>>a[i];
		forr(i,1,n) cin>>x[i];
		
		while(q--){
			
			int b,y,r;
			cin>>b>>y>>r;
			if(y<x[1]){
				forr(i,1,n){
					if(a[i]<=b&&r-(x[i]-y)>=0){
						b+=a[i];
						r-=(x[i]-y);
						y=x[i];
					}else{
						break;
					}
				}
				cout<<b<<' ';
				continue;
			}
			
			int fx=1;
			if(y>x[n]){
				cout<<b<<' ';
				continue;
			}
			forr(i,1,n) iff[i]=0;
			int p=lower_bound(x+1,x+1+n,y)-x-1;
			int lafl=0; 
			while(1){
				if(lafl>=10){
					break;
				}
				
				if(p+fx<=n&&p+fx>=1&&r-abs(y-x[p+fx])>=0){
					
					while(iff[p+fx]){
						lafl=0;
						r-=abs(y-x[p+fx]);
						p+=fx;
						y=x[p];
					}
					r-=abs(y-x[p+fx]);
					p+=fx;
					y=x[p];
					if(a[p]<=b){
						lafl=0; 
						iff[p]=1;
						b+=a[p];
					}else{
						fx=f(fx);
						lafl++;
					}
				}else break;
			}
			cout<<b<<' ';
			continue;
		}
		cout<<'\n';
	}
	
	return 0;
} 
