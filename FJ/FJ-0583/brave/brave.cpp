#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e5+10;
int c,t,n,q,f[N][2];
ll a[N],x[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			for(int i=1;i<=n;i++){
				f[i][0]=i-1;
				f[i][1]=i+1;
			}
			ll b,y,r;
			cin>>b>>y>>r;
			int k=upper_bound(x+1,x+n+1,y)-x,d=1;
			while(r>0){
				if(k<=0 || k>n || (a[f[k][0]]>b && a[f[k][1]]>b)){
					break;
				}
				r-=abs(x[k]-y);
				y=x[k];
				if(r<0){
					break;
				}
				if(b>=a[k]){
					b+=a[k];
					f[k-1][1]=f[k][1];
					f[k+1][0]=f[k][0];
					k=f[k][d];
				}else{
					if(d==0){
						d=1;
					}else{
						d=0;
					}
					k=f[k][d];
				}
			}
			cout<<b<<" ";
		}
		cout<<'\n';
	}
	return 0;
}
