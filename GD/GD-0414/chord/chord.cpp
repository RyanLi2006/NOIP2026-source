#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll a,b;
inline ll GCD(ll x,ll y){
	ll r=x%y;
	while(r){
		x=y;y=r;r=x%y;
	}
	return y;
}
vector<ll> vec;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		vec.clear();
		if(a>b)swap(a,b);
		ll d=b-a;
		if(d==0)cout<<a<<"\n";
		else{
			if(b%a==0)cout<<b<<"\n";//d=a
			else if(d<a){
				ll l=1,r=1e9,res=0;
				while(l<=r){
					ll mid=(l+r)>>1;
					if(mid*d>=a)res=mid,r=mid-1;
					else l=mid+1;
				} 
				ll res2=0;
				l=1,r=1e9;
				while(l<=r){
					ll mid=(l+r)>>1;
					if(mid*d>=b)res2=mid,r=mid-1;
					else l=mid+1;
				}
				cout<<(res*d*res2*d)/GCD(res*d,res2*d)<<"\n";
			}
			else{
				for(int i=1;i<=sqrt(d);i++){
					if(d%i==0){
						vec.push_back(d);
						vec.push_back(d/i);
					}
				}
				sort(vec.begin(),vec.end());
				vec.erase(unique(vec.begin(),vec.end()),vec.end());
				int pos=lower_bound(vec.begin(),vec.end(),a)-vec.begin();
			//	cout<<"vec[pos]="<<vec[pos]<<"\n";
				cout<<vec[pos]*(b+vec[pos]-a)/GCD(vec[pos],b+vec[pos]-a)<<"\n";
			}
		}
	}
	return 0;
} 
/*0 7
5 11
9 9
8 3
3 8
4 13

0 1
99999999 2
100077098
999999999 1000000000
398999 1198999
*/
