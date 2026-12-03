#include<bits/stdc++.h>
using namespace std;
#define int long long
int T,a,b;
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>T>>T;
	while(T--){
		cin>>a>>b;if(a>b)swap(a,b);
		if(b%a==0){cout<<b<<'\n';continue;}
		int x=b-a,ans=a*b;
		for(int i=2;i*i<=x;i++)if(x%i==0){
			while(x%i==0){
				int A=(x-a%x)%x,B=(x-b%x)%x;
				if(A==B)ans=min(ans,(a+A)*(b+A)/x);
				x/=i;
			}
		}
		int A=(x-a%x)%x,B=(x-b%x)%x;
		if(A==B)ans=min(ans,(a+A)*(b+A)/x);
		cout<<ans<<'\n';
	}
	return 0;
}

