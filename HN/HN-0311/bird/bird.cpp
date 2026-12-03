#include<bits/stdc++.h>
#define _for(i,a,b) for(int i=a;i<=b;i++)
using namespace std;
const int N=5005;
const int mod=1e9+7;
int n,p;
int a[N];
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		long long sum=1,ans=(1+p)%mod;
		_for(i,1,n){
			sum=sum*i;
		}
		_for(i,2,sum-1){
			_for(j,2,i) ans+=(p*p)%mod;
		}
		cout<<ans<<endl;
	}
    return 0;
}
