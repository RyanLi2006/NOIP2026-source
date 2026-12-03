#include<bits/stdc++.h>
#define int long long
using namespace std;
int id,T,a,b,l,ans;
int gcd(int x,int y){
	if(y==0) return x;
	return gcd(y,x%y);
}
int p[1000005],cnt;
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>id>>T;
	while(T--){
		cnt=0;
		cin>>a>>b;
		if(a>b) swap(a,b);
		l=b-a;
		if(l==0){
			cout<<a<<"\n";
			continue;
		}
		for(int i=1;i<=sqrt(l);i++){
			if(l%i==0){
				p[++cnt]=i;
				if(i*i!=l) p[++cnt]=l/i;
			}
		}
		p[++cnt]=1e15;
		sort(p+1,p+cnt+1);
		int k=lower_bound(p+1,p+cnt+1,a)-p;
		int len=p[k]-a;
		if(p[k]==1e15){
			int n=a/l;
			if(a%l!=0) n++;
			len=l*n-a;
		} 
		a+=len;
		b+=len;
		cout<<a*b/gcd(a,b)<<"\n";
	}
}
