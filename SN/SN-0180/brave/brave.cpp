#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int C,T;
ll a[500005],x[500005];
ll b[500005],r[500005],y[500005];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>C>>T;
	while (T--){
		int n,q;
		cin>>n>>q;
		for (int i=1;i<=n;i++) cin>>a[i];
		for (int i=1;i<=n;i++) cin>>x[i];
		for (int j=1;j<=q;j++) cin>>b[j]>>y[j]>>r[j];
		for (int j=1;j<=q;j++){
			if (y[j]>x[n]){
				cout<<b[j]<<" ";
				continue;
			}
			ll p;
			for (int i=1;i<=n;i++){
				if (y[j]>x[i])
					p=i;
			}
			ll t=0;
			ll pos=p+1;
			bool chaoxiang=1;
			while (!t>r[j]){
				if (b[j]<a[pos] && b[j]<a[p]){
					break;
				}
				else{
					if (chaoxiang==1){
						if (b[j]>=a[pos]){
							t+=x[pos]-y[j];
							y[j]=x[pos];
							b[j]+=a[pos];
							pos++;
						}
						else chaoxiang=0;
					}
					else if (chaoxiang==0){
						if (b[j]>=a[p]){
							t+=y[j]-x[p];
							y[j]=x[p];
							b[j]+=a[p];
							p-=1;
						}
						else chaoxiang=1;
					}
				}	
			}
			cout<<b[j]<<" ";
		}
	}
	return 0;
}
