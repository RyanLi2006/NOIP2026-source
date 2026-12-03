#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,t;
bool isp[100005];
vector<int>prime;
void getp(){
	for(int i=2;i<=100000;i++){
		if(!isp[i]){
			prime.push_back(i);
			for(int j=i+i;j<=100000;j+=i){
				isp[j]=1;
			}
		}
	}
}
bool isz(int x){
	for(int i=2;i*i<=x;i++){
		if(x%i==0)return 0;
	}
	return 1;
}
int main(){
	ios::sync_with_stdio(false);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	getp();
	while(t--){
		ll a,b;
		cin>>a>>b;
		ll cha=abs(a-b);
		//cout<<cha<<' ';
		if(cha==1){
			cout<<a*b;
		}
		else if(cha==0){
			cout<<a;
		}
		else if(a%b==0||b%a==0){
			cout<<max(a,b);
		}
		else if(a%cha==0&&b%cha==0){
			cout<<(a/cha)*(b/cha)*cha;
		}
		else if(isz(cha)){
			cout<<max(a,b)/cha*cha+cha;
		}
		else{
			ll ans=0x3f3f3f3f3f3f3f3f;
			int idx=0;
			if(cha<min(a,b)){
				for(ll i=1;i<=cha+1000;i++){
					ans=min(ans,(a+i)*(b+i)/__gcd(a+i,b+i));
				}
				cout<<ans;
			}
			else{
				while(cha>min(a,b)){
					ans=min(ans,max(a,b)/cha*cha+cha);
					while(cha%prime[idx]!=0&&idx<prime.size()){
						idx++;
					}
					cha/=prime[idx];
				}
				cout<<ans;
			}
		}
		cout<<'\n';
	}
	return 0;
}
