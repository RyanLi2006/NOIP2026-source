#include<bits/stdc++.h>
using namespace std;
const long long N=6e5+10;
long long c,t,n,q,a[N],x[N],b[N],y[N],r[N],cnt[N][N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	for(long long i=1;i<=t;i++){
		cin>>n>>q;
		for(long long j=1;j<=n;j++){
			cin>>x[j];
		}
		for(long long j=1;j<=n;j++){
			cin>>x[j];
		}
		for(long long j=1;j<=q;j++){
			cin>>b[j]>>y[j]>>r[j];
		}
		
	}
	return 0;
}
