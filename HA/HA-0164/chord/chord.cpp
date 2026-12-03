#include<bits/stdc++.h>
using namespace std;
long long c,t;
long long a[105],b[105],ans[105];
long long f(long long a,long long b) {
	if(a>b)  swap(a,b);
	if(a==0)  return b;
	return f(a,b%a);
}
bool pd(long long a,long long b)
{
	if(a>b)  swap(a,b);
	if(b%a==0)  return true;
	return false;
}
int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(int i=1; i<=t; i++)  cin>>a[i]>>b[i];
	for(int i=1; i<=t; i++) {
	long long xx=abs(a[i]-b[i]);
		if(pd(a[i],b[i])==1)  ans[i]=max(a[i],b[i]);
		
		else if(xx>min(a[i],b[i]))  ans[i]=max(a[i],b[i])+xx-min(a[i],b[i]);
		else
		{
			long long g=a[i]*b[i],x=abs(a[i]-b[i]);
		if(c<=9||c>=13) {
			long long gg,m,j=0;
			if(c<=9) {
				while(a[i]<=g&&b[i]<=g) {
					m=f(a[i],b[i]);
					gg=a[i]*b[i]/m;
					if(gg<g)  g=gg;
					a[i]++;
					b[i]++;
				}
				ans[i]=g;
			} else {
				while(j<=x) {
					m=f(a[i],b[i]);
					gg=a[i]*b[i]/m;
					if(gg<g)  g=gg;
					a[i]++;
					b[i]++;
					j++;
				}
				ans[i]=g;
			}

		} else  ans[i]=g;
		}
		
	}
	for(int i=1; i<=t; i++)  cout<<ans[i]<<endl;
	return 0;
}
