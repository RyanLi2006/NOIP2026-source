#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+10;
int c,T,a,b,ans=1e18;
int gcd(int x,int y){
	if(y==0)return x;
	return gcd(y,x%y);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		cin>>a>>b;
		if(a>b)swap(a,b);
		c=b-a;
		if(c==0){
			cout<<a<<endl;
			continue;
		}
//		cout<<c<<endl;
		ans=a*(a+c)/__gcd(a,c);
		for(int i=1;i*i<=c;i++)
		{
			if(c%i==0)
			{
				int i1=c/i;
				if(i>=a)ans=min(ans,i*(i+c)/i);
				if(i1>=a)ans=min(ans,i1*(i1+c)/i1);
			}
		}
		if(c>=a)ans=min(ans,2*c);
		int k=(a/c+1)*c;
//		if(a%c==0)ans=min(a*(a+c)/)
		ans=min(ans,k*(k+c)/c);
		cout<<ans<<endl;
	}
	return 0;
}