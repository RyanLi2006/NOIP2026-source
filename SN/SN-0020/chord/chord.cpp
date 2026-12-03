#include<bits/stdc++.h>
#define int long long
using namespace std;
int a,b,d,ans,k;
void work(){
	cin>>a>>b;
	if(a>b)swap(a,b);
	d=b-a,ans=LLONG_MAX;
	if(d==0){
		cout<<a<<'\n';
		return;
	}
	k=sqrt(d);
	for(int i=1;i<=k;i++){
		if(d%i!=0)continue;
		int p=i;
		int nxta=(a+p-1)/p*p,nxtb=(b+p-1)/p*p;
		ans=min(ans,nxta*nxtb/p);
		p=d/i;
		nxta=(a+p-1)/p*p,nxtb=(b+p-1)/p*p;
		ans=min(ans,nxta*nxtb/p);
	}
	cout<<ans<<'\n';
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)work();
	return 0;
}
