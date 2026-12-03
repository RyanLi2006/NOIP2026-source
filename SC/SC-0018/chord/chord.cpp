#include<bits/stdc++.h>
#define int long long
#define pb push_back
#define il inline
#define re register
#define pii pair<int,int>
#define fs first
#define sc second
using namespace std;
il int read()
{
	re int x=0;
	re int ff=1;
	re char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')ff=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=x*10+c-'0';
		c=getchar();
	}
	return x*ff;
}
int t;
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	read(),t=read();
	while(t--){
		re int x=read(),y=read();
		if(x>y)swap(x,y);
		re int d=y-x;
		if(x==y)
			printf("%lld\n",x);
		else if(2*x<=y){
			re vector<int> v;
			for(re int i=1;i*i<=d;i++)
				if(d%i==0)v.pb(i),v.pb(d/i);
			sort(v.begin(),v.end());
			for(auto i:v)
				if(i>=x){
					printf("%lld\n",i+d);
					break;
				}
		}
		else{
			re int awa=(x-1)/d+1;
			printf("%lld\n",awa*(awa+1)*d);
		}
	}
	return 0;
}