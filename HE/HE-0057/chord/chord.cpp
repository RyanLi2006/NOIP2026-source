#include<bits/stdc++.h>
#define int long long
using namespace std;
//const int N=1000010;
int a,b,d,ans,mx;

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int C,T;
	cin>>C>>T;
	while(T--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		ans=a/__gcd(a,b)*b;
		d=b-a;
		for(int i=1;i*i<=d;i++){
			if(d%i!=0) continue;
			int len=i;
			if(len>=a) ans=min(ans,b+(len-a));
			len=d/i;
			if(len>=a) ans=min(ans,b+(len-a));
		}
		if(a>d&&d!=0){
			int len=d,num=(a-1)/len+1;
			if(len<=d) ans=min(ans,len*num*(num+1));
		}
		cout<<ans<<"\n";
	}
	return 0;
}

