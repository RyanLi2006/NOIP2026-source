#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
int a,b;
int sum(int x)
{
	int aa,bb;
	aa=a;
	bb=b;
	int gcdd=0;
	while(bb!=0)
	{
		int c=aa%bb;
		int q=aa/bb;
		aa=bb;
		bb=c;
	}
	gcdd=aa;
	
	int lcmm=aa*((a+x)/gcdd)*((b+x)/gcdd);
	return lcmm;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int C,T;
	cin>>C>>T;
	while(T--)
	{
		cin>>a>>b;
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		if(a>b)swap(a,b);//a–°b¥Û 
		if(a==1)
		{
			cout<<b<<"\n";
			continue;
		}
		int C=b-a;
		//cout<<C<<" ";
		if(a%C==0){
			int aaa=a;
			a=(aaa/C)*C-aaa+aaa;
			b=(aaa/C)*C+C+aaa-aaa;
			//cout<<a<<" "<<b<<" ";
			cout<<sum(0)<<"\n";
		}
		else{
			int aaa=a;
			a=((aaa/C)+1)*C;
			b=((aaa/C)+1)*C+C;
			//cout<<a<<" "<<b<<" ";
			cout<<sum(0)<<"\n";
		}
	}
	return 0;
}

