//chord
#include<bits/stdc++.h>
using namespace std;
long long n,c,a,b,ans;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>n;
	for(int i=1;i<=n;i++){
		cin>>a>>b;
		if(a<b)swap(a,b);
		ans=0x3f3f3f3f3f3f3f3f;
		if(a==b)ans=a;
		for(int j=1;j*j<=a-b;j++){
			if((a-b)%j!=0)continue;
			long long k=j;
			ans=min(ans,k*((a-1)/k+1)*((b-1)/k+1));
			k=(a-b)/j;
			ans=min(ans,k*((a-1)/k+1)*((b-1)/k+1));
		}
		cout<<ans<<'\n';
	}
	return 0;
}
