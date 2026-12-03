#include<iostream>
#include<algorithm>
#include<cstdio>
#define int long long
using namespace std;
int id,T,a,b;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	cin>>id>>T;
	while(T--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(a>b)
			swap(a,b);
		int d=b-a;
		int ans=2e18;
		for(int i=1;i*i<=d;i++){
			if(d%i==0){
				int x=0;
				if(a<=i)
					x=i-a;
				else if(a%i==0)
					x=0;
				else
					x=i-(a%i);
				ans=min(ans,(a+x)/i*(b+x));
				int tmp=d/i;
				x=0;
				if(a<=tmp)
					x=tmp-a;
				else if(a%tmp==0)
					x=0;
				else
					x=tmp-(a%tmp);
				ans=min(ans,(a+x)/tmp*(b+x));
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}
