#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=500010;

int C,t;
int n,q;
int a[N],x[N];
int b,y,R;
int ti[N],bi[N],sum[N];

void sp(){
	ti[1]=0;bi[1]=a[1];sum[1]=a[1];
	for(int i=2;i<=n;i++){
		ti[i]+=x[i]-x[i-1];
		bi[i]=max(bi[i],a[i]-sum[i]);
		sum[i]+=a[i];
	}
	while(q--){
		cin>>b>>y>>R;
		int r=0;
		R=-(x[1]-y);
		r=upper_bound(bi+1,bi+1+n,b)-bi-1;
		r=upper_bound(ti+1,ti+1+r,R-1)-ti;
		cout<<sum[r]+b<<" ";
	}
}

signed main(){
	freopen("brave7.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>C>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		if(C>=15&&C<=17){
			sp();
			cout<<'\n';
		}
		else{
			while(q--){
				cin>>b>>y>>R;
				bool way=0;
				int l=0,r=0,sum=0;
				if(y<x[1]){
					l=0;r=1;	
				}
				else if(y>x[n]){
					l=n,r=n+2;
				}
				else{
					r=lower_bound(x+1,x+1+n,y)-x;l=r-1;
				}
				while(1){
					if(!way){
						sum+=(x[r]-y);
						if(sum>R) break;
						y=x[r];
						if(b>=a[r]){
							b+=a[r];
							r++;
							if(r>n) break;
						}
						else if(l>=1){
							way=!way;
						}
						else break;
					}
					else{
						sum+=(y-x[l]);
						if(sum>R) break;
						y=x[l];
						if(b>=a[l]){
							b+=a[l];
							l--;
							if(l<1) break;
						}
						else if(r<=n){
							way=!way;		
						}
						else break;
					}
					
					if(b<a[r]&&b<a[l]) break;
				}
				cout<<b<<" ";
			}
			for(int i=1;i<=n;i++) a[i]=x[i]=0;
			cout<<'\n';
		}
	}
	
	
	return 0;
}
