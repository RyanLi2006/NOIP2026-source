#include<bits/stdc++.h>
using namespace std;
long long q,t,n,p,a[5001],mod=1e9+7,i,b[20005],c[5001],g,h,cnt=0,da;
void ppp(long long o){
	if(o==n){
		for(g=1;g<=n;g++){
			for(h=g+1;h<=n;h++){
				if(c[g]>c[h]&&c[g]!=g){
					return;
				}
			}
		}
		long long ans=0;
		for(g=1;g<=n;g++) ans=ans+c[g];
		b[++cnt]=ans;
		return;
	}
	for(long long j=1;j<=n;j++){
		c[o+1]=j;
		ppp(o+1);
		c[o+1]=a[o+1];
	}
	return;
}
long long lll(long long v,long long u){
	long long x=1;
	while(u){
		if(u&1) x=(x*v)%mod;
		v=(v*v)%mod;
		u=u>>1;
	}
	return x;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>q>>t;
	while(t--){
		cin>>n>>p;
		memset(b,0,sizeof(b));
		memset(c,0,sizeof(c));
		cnt=0;
		da=0;
		for(i=1;i<=n;i++){
			cin>>a[i];
			c[i]=a[i];
		}
		ppp(0);
		if(p==1) cout<<cnt<<'\n';
		else{
			for(h=1;h<=cnt;h++){
				da=(da+lll(p,b[h]))%mod;
			}
			cout<<da<<'\n';
		}
	}
	return 0;
}
