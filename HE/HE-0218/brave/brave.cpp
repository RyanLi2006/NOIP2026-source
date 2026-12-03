#include <bits/stdc++.h>
using namespace std;
int c,t,n,q,a[500005],x[500005],b[500005],y[500005],r[500005];
bool f[500005]; 
bool wx;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		memset(a,0,sizeof(a));
		memset(x,0,sizeof(x));
		memset(b,0,sizeof(b));
		memset(y,0,sizeof(y));
		memset(r,0,sizeof(r));
		cin>>n>>q;
		for(int i=1;i<=n;++i) cin>>a[i];
		for(int i=1;i<=n;++i) cin>>x[i];
		for(int i=1;i<=q;++i) cin>>b[i]>>y[i]>>r[i];
		for(int i=1;i<=q;++i){
			wx=1;
			while(r[i]>0){
				for(int j=1;j<=n;++j){
					if(x[j]==y[i]){
						if(f[j]==0&&a[j]<=b[i]){
							b[i]+=a[j];
							f[j]=1;
						}
						if(f[j]==0&&a[j]>b[i]){
							if(wx==1) wx=0;
							if(wx==0) wx=1;
						}
						break;
					}
				}
				if(wx) y[i]++;
				else y[i]--;
				r[i]--;
			}
			cout<<b[i]<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
