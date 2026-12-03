#include<bits/stdc++.h>
#define int long long
using namespace std;
bool prime(int x)
{
	if(x==2||x==1)return 1;
	for(int i=2;i<=x/i;i++)
		if(x%i==0)return 0;
	return 1;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio();
	cin.tie();cout.tie();
	int c,t;
	cin>>c>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		int mi=a*b/__gcd(a,b);
		if(a>b)swap(a,b);
		if(b%a==0){
			cout<<b<<'\n';
			continue;
		}	
		if(c>=1&&c<=9){
			for(int x=b;x<=mi;x++){
				if(__gcd(x,x-b+a)!=1)mi=min(mi,x*(x-b+a)/__gcd(x,x-b+a));
			}
			cout<<mi<<'\n';
			continue;
		}
		if(c>=10&&c<=12){
			cout<<mi<<'\n';
			continue;
		}
		int x=b-a;
		int g=__gcd(a,b);
		if(x<a){mi=a*b/g;}
		else mi=x*(b/x+1);
		a/=g;
		b/=g;
		x=b-a;
		if(!prime(x)){
			int s=1;
			while(x/s>a)s++;
			if(s!=1)x=x/(s-1);
			mi=min(mi,x*(b/x+1));
		}
		cout<<mi<<'\n';
	}
}
