#include<bits/stdc++.h>
#define int long long
using namespace std;
const int inf=1e18+7;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		int x=b-a;
		int minn=inf;
		for(int i=1;i*i<=x;i++){
			if(x%i==0){
				int k=i;
				int y=b/k*k;
				if(y<b)y+=k;
				int l=(y-x)*y/k;
				minn=min(minn,l);
				
				k=x/i;
				y=b/k*k;
				if(y<b)y+=k;
				l=(y-x)*y/k;
				minn=min(minn,l);
			}
		}
		
		cout<<minn<<"\n";
	}
	return 0;
}
