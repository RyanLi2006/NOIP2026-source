#include <bits/stdc++.h>
using namespace std;
#define int long long
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int C,T;cin>>C>>T;
	while(T--){
		int a,b;cin>>a>>b;
		if(a<b)swap(a,b);
		int minn=a*b;
		if(a==b)minn=a;
		for(int i=1;i*i<=a-b;i++){
			if((a-b)%i==0){
				int x=(a+i-1)/i*i-a;
				minn=min(minn,(a+x)*(b+x)/i);
				i=(a-b)/i;
				x=(a+i-1)/i*i-a;
				minn=min(minn,(a+x)*(b+x)/i);
				i=(a-b)/i;
			}
		}
		cout<<minn<<'\n';
	}
}
