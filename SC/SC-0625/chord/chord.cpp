#include<bits/stdc++.h>
#define int long long
using namespace std;
int ggcd(int x,int y)
{
	if(x%y==0)
		return y;
	return ggcd(y,x%y);
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		if(a==b)
		{
			cout<<a<<"\n";
			continue;
		}
		if(a>b)
			swap(a,b);
		int k=b-a;
	 	int kk=k;
		for(int i=2;i*i<=k;i++)
		{
			while(k%i==0)
			{
				k/=i;
				int j=kk/i;
				int aaa=kk*(a/kk+(a%kk!=0));
				int bbb=kk*(b/kk+(b%kk!=0));
				int aaaa=j*(a/j+(a%j!=0));
				int bbbb=j*(b/j+(b%j!=0));
				if(aaa/ggcd(aaa,bbb)*bbb>=aaaa/ggcd(aaaa,bbbb)*bbbb)
					kk/=i;
//				cout<<aaa<<" "<<bbb<<" "<<kk<<"\n";
			}
		}
		int aa=kk*(a/kk+(a%kk!=0));
		int bb=kk*(b/kk+(b%kk!=0));
		int j=kk/k;
		int aaaa=j*(a/j+(a%j!=0));
		int bbbb=j*(b/j+(b%j!=0));
		if(aa/ggcd(aa,bb)*bb>=aaaa/ggcd(aaaa,bbbb)*bbbb)
		{
			kk/=k;
			aa=kk*(a/kk+(a%kk!=0));
		 	bb=kk*(b/kk+(b%kk!=0));
		}
		cout<<aa/ggcd(aa,bb)*bb<<"\n"; 
	}
	return 0; 
} 