//西安高新第一中学 王岚清 SN-0068 
//90
//100
#include<bits/stdc++.h>
using namespace std;
#define ll unsigned long long
int c, T;
ll a,b;
ll ans;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--){
		ans=-1;
		cin>>a>>b;
		if(a>b){
			swap(a,b);
		}
		ll d=b-a;
		if(a==1||a==b){
			cout<<b<<'\n';
			continue;
		}
		if(c<=15){
			for(ll i=0;i<=d;i++){
				if(d>=a){
					if(d%(a+i)==0){
						ans=i;
						break;
					}
				}else{
					if((a+i)%d==0){
						ans=i;
						break;
					}
				}
			}
			if((d>=a)){
				cout<<b+ans<<'\n';
			}else{
				ll fin=(a+ans)*(b+ans)/__gcd(a+ans,b+ans);
				cout<<fin<<'\n';
			}
			continue;
		}
		if(c>=16&&c<=18){
			if(d>=a)ans=d-a;
			else{
				if(a%d==0)ans=0;
				else {
					ans=(d*(a/d+1)-a);
				}
			}
			if(d>=a)cout<<b+ans<<'\n';
			else{
				ll fin=(a+ans)*(b+ans)/__gcd(a+ans,b+ans);
				cout<<fin<<'\n';
			}
			continue;
		}
		if(c>=19){
			if(d>=a){
				ans=LONG_LONG_MAX;
				for(ll i=1;i*i<=d;i++){
					if(d%i==0){
						ll x=i,y=d/i;
						if(x>=a)ans=min(ans,x-a);
						if(y>=a)ans=min(ans,y-a);
					}
				}
				cout<<b+ans<<'\n';
			}else{
				ans=(a/d+1)*d-a;
				ll fin=(a+ans)*(b+ans)/__gcd(a+ans,b+ans);
				cout<<fin<<'\n';
			}
			continue;
		}
	}
}
