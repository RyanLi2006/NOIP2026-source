#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll a,b,sum,cnt1,cnt2,ans;
signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a==b){
			cout<<b<<'\n';
			continue;
		}	
		if(a>b){
			swap(a,b);
		}
		sum=b-a;
		if(sum==1){
			cout<<a*b<<'\n';
			continue;
		}
		if(sum<=a){
			cnt1=a/sum;
			cnt2=(b+sum)/sum;
			for(ll i=cnt1;i<=cnt2;i++){
				if(i*sum>=a){
					ans=i*sum;
					break;
				}
			}
			b+=ans-a;
			cout<<ans*b/(__gcd(ans,b))<<'\n';
		}
		else{
			ans=0x3f3f3f3f3f3f3f3f;
			for(ll i=1;i<=sqrt(sum);i++){
				if(sum%i==0){
					if(i>=a){
						ans=min(ans,i);
					}
					else if(sum/i>=a){
						ans=min(ans,sum/i);
					}
				}
			}
			b+=ans-a;
			cout<<ans*b/(__gcd(ans,b))<<'\n';
		}
	}
	return 0;
}
