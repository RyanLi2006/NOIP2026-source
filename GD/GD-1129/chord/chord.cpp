#include<bits/stdc++.h>
using namespace std;
void sol(){
	long long a,b,ans;
	cin>>a>>b;
	long long v=__gcd(a,b);
	if(a>b)swap(a,b);
	ans=a*b/v;
	if(a<b-a){
		long long x=b-a,u;
		ans=min(ans,2*(b-a));
		for(int i=1;i<=sqrt(x);++i){
			u=x/i,v=b+x/i-a;
			if(u>a&&v>b)
				ans=min(ans,u*v/__gcd(u,v));
			u=i,v=b+i-a;
			if(u>a&&v>b)
				ans=min(ans,u*v/__gcd(u,v));
		}
	}
	else if(a>b-a&&a!=b){
		long long x=b-a,l=2,r=1e9,mid;
		while(l<r){
			mid=(l+r)>>1;
			if(x*mid>a&&(x*(mid+1))>b)r=mid;
			else l=mid+1;
		}
		x*=l*(l+1),ans=min(ans,x);
	}
	if(b-a<=1e4){
		if(a>b)swap(a,b);
		for(long long i=a;i<=b;++i)
			ans=min(ans,i*(b+i-a)/__gcd(i,b+i-a));
	}
	cout<<ans<<'\n';
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(nullptr),cout.tie(nullptr);
	int c,t;
	cin>>c>>t;
	while(t--)
		sol();
	return 0;
}
