#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,t;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ll a,b,ans=0;
		cin>>a>>b;
		ll t=abs(a-b);
		if(t==1){
			ans=a*b;
		}
		else if(t==0){
			ans=a;
		}
		else if(a==1 || b==1){
			ans=max(a,b);
		}
		else if(a%t==0 && b%t==0 && a!=b){
			ans=a*b/t;
		}
		else{
			ll minn=min(a,b),maxn=max(a,b);
			for(ll i=minn;i<=t;i++){
				if(t%i==0){
					t=i;
					break;
				}
			}
			minn=minn/t+1;
			minn=minn*t;
			maxn=maxn/t+1;
			maxn=maxn*t;
			ans=minn*maxn/t;
		}
		cout<<ans<<endl;
	}
	return 0;
}
