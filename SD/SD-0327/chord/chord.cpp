#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll a,b,c,t,d,n,x,maxy=1;
__int128 ans;
vector<ll> v;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin >> c >> t;
	while(t--){
		v.clear();
		cin >> a >> b;
		if(a==b){
			cout << a << '\n';
			continue;
		}
		if(a<b) swap(a,b);
		d=a-b;
		ll dd=d;
		if(d>=b){
			for(ll i=2;i*i<=d;i++){
				if(dd%i==0){
					while(dd>1&&dd%i==0){
						v.push_back(i);
						dd/=i;
						//cout << i << ' ';
					}
				}
			}
			if(dd>1){
				v.push_back(dd);
				//cout << dd ;	
			} 
			//cout << '\n';
			//////////////////////////////////////////////
			//for(auto it=v.begin();it!=v.end();it++){
			//	cout << *it << ' ';
			//}
			//cout << '\n';
			//////////////////////////////////////////////
			if(c>=10&&c<=12){//A
				n=2;
				ll num=n*(a-b)/(n-1);
				cout << num << '\n';
			}else if(c>=16&&c<=18){//C
				if(d<=a/b-1){
					n=d+1;
				}else{
					n=2;
				}
				ll num=n*(a-b)/(n-1);
				cout << num << '\n';
			}else{
				ll siz=v.size();
				ll ma=1;
				for(ll i=1;i<=(1<<siz)-1;i++){
					ll now=1;
					for(ll j=0;j<siz;j++){
						if(i&(1<<j)){
							now=now*v[j];
							if(now>(a/b-1)){
								continue;
							}else{
								//cout << now << ' ';
								ma=max(ma,now);
							}
						}
					}
				}
				//cout << '\n';
				//cout << ma << '\n';
				n=ma+1;
				ll num=n*(a-b)/(n-1);
				cout << num << '\n';
			}
		}else{
			__int128 nnans=(__int128)(a)*(__int128)(b)/(__int128)(__gcd(a,b));
			ll nnnum=(ll)(nnans);
			
			__int128 nans=(__int128)(a+1)*(__int128)(b+1)/(__int128)(__gcd(a+1,b+1));
			ll nnum=(ll)(nans);
			
			b=(b/d+1)*d;
			a=(a/d+1)*d;
			ans=(__int128)(a)*(__int128)(b)/(__int128)(__gcd(a,b));
			ll num=(ll)(ans);
			cout << min(num,min(nnum,nnnum)) << '\n';
		}
		
		/*
		{
			
		}*/
	}
	return 0;
}
