#include<bits/stdc++.h>
#define int long long
#define endl "\n"
using namespace std;
int gcd(int x,int y)
{
	return (!y?x:gcd(y,x%y));
}
int C,T;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(0)->sync_with_stdio(false);
	cin>>C>>T;
	while(T--)
	{
		int a,b;cin>>a>>b;
		if(a<b) swap(a,b);
		int z=a-b;int B=(int)sqrt(z);
		int ans=a/gcd(a,b)*b;
		for(int i=1;i<=B;++i)
		{
			if(z%i) continue;
			//gcd = i
			int nowb=(b-1)/i*i+i;
			int nowa=a+(nowb-b);
			ans=min(ans,nowa/gcd(nowa,nowb)*nowb);
			if(i*i==z) continue;
			int nw=z/i;
			nowb=(b-1)/nw*nw+nw;
			nowa=a+(nowb-b);
			ans=min(ans,nowa/gcd(nowa,nowb)*nowb);
		}
		cout<<ans<<endl;
	}
	return 0;
} 
