#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		long long a,b,ans=8e18;
		cin>>a>>b;
		if(a<b)	swap(a,b);
		long long ch=a-b,sqr=sqrt(ch);
		for(long long i=1;i<=sqr;i++){
			if(ch%i)	continue;
			long long j=ch/i;
			ans=min(ans,((a+i-1)/i)*((b+i-1)/i)*i);
			ans=min(ans,((a+j-1)/j)*((b+j-1)/j)*j);
//			cout<<j<<' ';
		}
		if(a!=b)	cout<<ans<<'\n';
		else	cout<<a<<'\n';
	}
	return 0;
}

