#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
vector<ll>ys;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;cin>>c>>T;
	while(T--){
		ll a,b;cin>>a>>b;
		if(a>b)swap(a,b);
		ll del=b-a,x=0;
		if(b-a<=a){
			ll l=0,r=1e9,res=r;
			while(l<=r){
				ll mid=(l+r)>>1;
				if(mid*del>=a){
					res=min(res,mid);
					r=mid-1;
				}
				else l=mid+1;
			}
			if(del==0)x=0;
			else x=res*del-a;
			a+=x,b+=x;
			cout<<(a/__gcd(a,b))*b<<"\n";
		}
		else{
			ys.clear();
			for(int i=1;i*i<=del;i++){
				if(del%i==0){
					ys.push_back(i);
					ys.push_back(del/i);
				}
			}
			sort(ys.begin(),ys.end());
			ll l=0,r=ys.size()-1,res=ys[l];
			while(l<=r){
				ll mid=(l+r)>>1;
				if(del/ys[mid]>=a){
					res=max(res,ys[mid]);
					l=mid+1;
				}
				else r=mid-1;
			}
			x=del/res-a;
			a+=x,b+=x;
			cout<<a/__gcd(a,b)*b<<"\n";
		}
	}
	return 0;
}
