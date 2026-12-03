#include <bits/stdc++.h>
#define int long long
using namespace std;
int a,b,x,y;
vector<int> p;
void S( ){
	int minn=(1e18)+10;
	p.clear( );
	cin>>x>>y;
	a=min(x,y); b=max(x,y);
	x=b-a;
	for(int i=1;i*i<=b;i++){
		if((a%i==0)&&(b%i==0)) minn=min(minn,((a/i)*b));
		if((a%(b/i)==0)&&(b%i==0)) minn=min(minn,((a/(b/i))*b));
	}
	for(int i=1;i*i<=x;i++){
		if(x%i==0){
			int q=i;
			int k1=1;
			if(a%q==0) k1=0;
			k1+=a/q;
			y=(k1*q)-a;
			int ans=k1*(b+y);
			minn=min(minn,ans);
			q=x/i;
			k1=1;
			if(a%q==0) k1=0;
			k1+=a/q;
			y=(k1*q)-a;
			ans=k1*(b+y);
			minn=min(minn,ans);
		}
	}
	cout<<minn<<endl;
}
int T,c;
signed main( ){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--) S( );
	return 0;
} 
