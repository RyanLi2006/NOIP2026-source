#include <bits/stdc++.h>
using namespace std;
int c,t,n;
long long p;
int a[5005];
long long f(long long x,long long m)
{
	long long k=1;
	for(long long i=1;i<=m;i++)
	{
		k*=x;
	}
	return k;
	
}
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++)
	{
		cin>>n>>p;
		for(int j=1;j<=n;j++)
		{
			cin>>a[i];
		}
		if(n==1){
			
			if(a[1]==0){
				cout<<(p+1)%1000000007;
			}
			else{
				cout<<p;
			}
			cout<<endl;
			continue;
		}
		if(n==2){
			if(a[1]==0&&a[2]==0){
				cout<<(1+p+2*p*p+p*p*p+p*p*p*p)%1000000007;
			}
			if(a[1]==0&&a[2]==1){
				cout<<(p+2*p*p+p*p*p+p*p*p*p)%1000000007;
			}
			if(a[1]==0&&a[2]==2){
				cout<<(2*p*p+p*p*p+p*p*p*p)%1000000007;
			}
			if(a[1]==1&&a[2]==0){
				cout<<(p+p*p+p*p*p+p*p*p*p)%1000000007;
			}
			if(a[1]==1&&a[2]==1){
				cout<<(p*p+p*p*p+p*p*p*p)%1000000007;
			}
			if(a[1]==1&&a[2]==2){
				cout<<(p*p*p+p*p*p*p)%1000000007;
			}
			if(a[1]==2&&a[2]==0){
				cout<<(p+2*p*p+p*p*p+p*p*p*p)%1000000007;
			}
			if(a[1]==2&&a[2]==1){
				cout<<(p*p+2*p*p*p+p*p*p*p)%1000000007;
			}
			if(a[1]==2&&a[2]==2){
				cout<<(p*p+p*p*p+p*p*p*p)%1000000007;
			}
			cout<<endl;
			continue;
		}
		if(n==3){
			if(a[1]==0&&a[2]==0&&a[3]==0){
				cout<<(1+p+2*p*p+3*p*p*p+3*f(p,4)+3*f(p,5)+4*f(p,6)+2*f(p,7)+f(p,8))%1000000007<<endl;
				continue;
			}
			if(a[1]==0&&a[2]==0&&a[3]==1){
				cout<<(p+p*p+3*p*p*p+3*f(p,4)+3*f(p,5)+4*f(p,6)+2*f(p,7)+f(p,8))%1000000007;
				continue;
			}
			if(a[1]==0&&a[2]==0&&a[3]==2){
				cout<<(p*p+3*p*p*p+3*f(p,4)+3*f(p,5)+3*f(p,6)+2*f(p,7)+f(p,8))%1000000007<<endl;
				continue;
			}
		}

	}
	return 0;
}
