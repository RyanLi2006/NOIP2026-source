#include<iostream>
#include<cstdio>
using namespace std;
int c,T;
int n,q;
long long a[500010];
long long x[500010];
long long b,y,t;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0); 
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;++i){
			cin>>a[i];
		}
		for(int i=1;i<=n;++i){
			cin>>x[i]; 
		}
		for(int i=1;i<=q;++i){
			cin>>b>>y>>t;
			int flag=1;
			int fal=0;
			long long r=lower_bound(x+1,x+n+1,y)-x;
			long long l=r-1;
			t=t-(x[r]-y);
			if(l==0){
				while(t>=0&&r<=n){
					if(b>=a[r]){
						b+=a[r];
						r++;
						long long val=x[r]-x[r-1];
						t-=val;
					}else{
						break;
					}
				}
			}
			while(t>=0&&r<=n&&l>=1){
				if(flag){
					if(b>=a[r]){
						b+=a[r];
						r++;
						long long val=x[r]-x[r-1];
						t-=val;
						fal=0;
					}else{
						if(fal){
							break;
						}
						fal++;					
						long long val=x[r]-x[l];
						t-=val;
						flag=0;
					}
				}else{
					if(b>=a[l]){
						b+=a[l];
						l--;
						long long val=x[l+1]-x[l];
						t-=val;
						fal=0;
					}else{
						if(fal){
							break;
						}
						fal++;
						long long val=x[r]-x[l];
						t-=val;
						flag=1;
					}
				}
			}
			if(i==q){
				cout<<b<<'\n';
			}else{
				cout<<b<<" ";
			}
		}
	}
	return 0;
}
