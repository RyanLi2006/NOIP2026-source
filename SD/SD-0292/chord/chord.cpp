#include<bits/stdc++.h>
using namespace std;
int c,t;
long long e[200005];
int cnt;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cnt=0;
		long long a,b;
		cin>>a>>b;
		if(a>b){
			long long k=a;
			a=b;
			b=k;
		}
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		long long p=b-a;
		if(p>a){
			for(long long i=1;i*i<=p;i++){
				if(p%i==0){
					e[++cnt]=i;
					e[++cnt]=p/i;
				}
			}
			long long minn=1e10;
			for(int i=1;i<=cnt;i++){
				if(a<=e[i]&&e[i]<minn){
					minn=e[i];
				}
			}
			cout<<b+minn-a<<"\n";
		}
		else{
			long long er=a%p;
			if(er!=0){
				a+=(p-er);
				b+=(p-er);
			}
			long long c=__gcd(a,b);
			cout<<a*b/c<<"\n";
		}
	}
	return 0;
}
