#include<bits/stdc++.h>
#define int long long
#define sor(i,l,r) for(int i=(l);i<=(r);++i)
#define ros(i,l,r) for(int i=(r);i>=(l);--i)
using namespace std;
namespace Eaux{
	int C,T;
	int mygcd(int a,int b){
		if(b==0) return a;
		else return mygcd(b,a%b);
	}
	void work(){
		cin>>C>>T;
		while(T--){
			int a,b;
			cin>>a>>b;
			if(a<=b) swap(a,b);
			int d=a-b,ans=3e18;
			if(d==0){
				cout<<a<<"\n";
				continue;
			}
			for(int i=1;i*i<=d;i++){
				if(d%i==0){
					int A=a+(i-(a%i))%i;
					int B=b+(i-(b%i))%i;
					ans=min(ans,A/mygcd(A,B)*B);
					A=a+((d/i)-(a%(d/i)))%(d/i);
					B=b+((d/i)-(b%(d/i)))%(d/i);
					ans=min(ans,A/mygcd(A,B)*B);
				}
			}
			cout<<ans<<"\n";
		}
	}
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	Eaux::work();
	return 0;
}
//8:47 too slow.
