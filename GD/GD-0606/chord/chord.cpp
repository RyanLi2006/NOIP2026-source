#include<bits/stdc++.h>
using namespace std;
#define int long long 
const int N=1e6;
void solve()
{
	int a,b;cin>>a>>b;
	if(a<b)swap(a,b);
//	cout<<a<<" "<<b;
	int res=LLONG_MAX;
	int cha=abs(a-b);
	if(a==b)cout<<a<<endl;
	else if(a%b==0||b%a==0)cout<<a*b/__gcd(a,b)<<endl;
	else
	{
		for(int i=0;;i++)
		{
			if(cha*i-a>=0)
			{
				int aa=cha*i-a;
//				cout<<(a+aa)*(b+aa)/__gcd(a+aa,b+aa)<<endl;
				res=min((a+aa)*(b+aa)/__gcd(a+aa,b+aa),res);
				break;
			}
		}		
		int nres=LLONG_MAX;
		for(int i=1;i*i<=cha;i++)
		{
			int newcha=i-min(a,b);
			int newcha2=cha/i-min(a,b);
			if(cha%i!=0)continue;
			if(newcha>0)nres=min(nres,(a+newcha)*(b+newcha)/__gcd(a+newcha,b+newcha));
			if(newcha2>0)nres=min(nres,(a+newcha2)*(b+newcha2)/__gcd(a+newcha2,b+newcha2));
		}
//		cout<<nres<<" ";
		cout<<min(nres,res)<<endl;
	}

}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
//	cout<<(9000000%3);
	int c,t;cin>>c>>t;
	while(t--)solve(); 
}
