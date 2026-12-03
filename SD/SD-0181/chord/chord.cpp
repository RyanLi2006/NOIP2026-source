#include <iostream>
#include <cstdio>
#include <algorithm>
#include <cmath>
#include <cstring>
#include <set>
#include <vector>
#include <map>
#include <queue>
#define ll long long
using namespace std;
ll ggcd(ll a,ll b){
	if(a<b) swap(a,b);
	while(b){
		ll c=a%b;
		a=b,b=c;
	}
	return a;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int op,T;
	cin>>op>>T;
	while(T--){
		ll ans=0,a,b;
		cin>>a>>b;
		ans=(ll)a*b;
		if(a<b) swap(a,b);
		if(a%b==0){
			cout<<a<<"\n";
			continue;
		}
		ll c=a-b;
		if((1<=op && op<=15) || c<=1e5){// || (13<=op && op<=15)
			for(int i=0;i<=c;i++){
				ans=min(ans,(ll)(a+i)*(b+i)/ggcd(a+i,b+i));
			}
			cout<<ans<<"\n";
		}
		else if(16<=op && op<=18){
			ll ta=(a+c-1)/c*c;
			ll tb=(b+c-1)/c*c;
			ans=min(ans,(ll)ta*tb/ggcd(ta,tb));
			cout<<ans<<"\n";
		}
		else{
			if(b>c){
//				cout<<"1-=-\n";
				ll d=(b+c-1)/c*c-b;
				ans=min(ans,(ll)(a+d)*(b+d)/ggcd(a+d,b+d));
				cout<<ans<<"\n";
			}
			else if(c<b*2)
			{
				ll d=c-b;
				ans=min(ans,(ll)(a+d)*(b+d)/ggcd(a+d,b+d));
				cout<<ans<<"\n";
			}
			else{
				for(int i=1;i<=c && i<=1e6;i++){
					ans=min(ans,(ll)(a+i)*(b+i)/ggcd(a+i,b+i));
				}
				cout<<ans<<"\n";
			}
//			ll tem=ans;
//			if(c%2==0 && a%2==1) a++,b++;
//			for(int i=0;i<=c;i++){
//				ans=min(ans,(ll)(a+i)*(b+i)/ggcd(a+i,b+i));
//				if(ans<tem/c*10){
//					cout<<tem<<" "<<ans<<" "<<i<<"\n";
//					tem=ans;
//				}
//			}
//			cout<<ans<<"\n";
		}
	}
	return 0;
}

