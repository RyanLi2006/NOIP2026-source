#include<bits/stdc++.h>
using namespace std;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin.tie(0);
    cout.tie(0);
	long long c,t,n,q;
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		long long a[n],x[n],b,y,r,p[n],o[n];
		bool rel=true;
		for(long long i=0;i<n;i++){
			cin>>a[i]>>x[i];
			p[i]=a[i];
			o[i]=x[i];
			
		}
		for(long long i=0;i<n;i++){
			cout<<p[i]<<" "<<o[i];
		}
		while(q--){
			cin>>b>>y>>r;
			for(long long j=0;j<n;j++){
				if(b>=p[j]) rel=false;
			}
			if(rel) cout<<b;
		}
	}
    return 0;
}
