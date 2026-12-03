#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll inf=1e18+9;
int c,t;
//deque<int>son;
//void split(int x){
//	son.clear();
//	for(int i=sqrt(x);i>=1;i--){
//		if(i*i==x)son.push_front(i);
//		else if(x%i==0)son.push_front(i),son.push_back(x/i);
//	}
//}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		ll a,b,ans=inf;
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(c>=16&&c<=18){
			ans=b-a;
			ans*=2;
			cout<<ans<<'\n';
			continue;
		}
		if(a*2>b){
			if(a==b)ans=a;
			else if(a%(b-a)==0){
				ans=a*b;
				ans/=__gcd(a,b);
			}
			else{
				ans=((a-a%(b-a))+(b-a))*((b-b%(b-a))+(b-a));
				ans/=__gcd(((a-a%(b-a))+(b-a)),((b-b%(b-a))+(b-a)));
			}
		}
		else{
			while(a*2<=b){
				ll tmp=a*b;
				tmp/=__gcd(a,b);
				ans=min(ans,tmp);
				if(b%a==0)break;
				a++,b++;
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}
