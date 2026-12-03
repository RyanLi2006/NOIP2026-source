#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;

int a,b;

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int C,T;
	cin>>C>>T;
	while(T--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		int t=b-a,ans=2e18;
		for(int i=1;i*i<=t;++i){
			if(t%i==0){
				int d=(-a%i+i)%i;
				ans=min(ans,(a+d)/i*(b+d));
//				cout<<i<<" "<<d<<endl;
				if(i*i!=t){
					int j=t/i;
					d=(-a%j+j)%j;
//					cout<<j<<" "<<d<<endl;
					ans=min(ans,(a+d)/j*(b+d));
				}
			}
		}
		cout<<ans<<endl;
	} 
	return 0;
}
