#include<bits/stdc++.h>
#define ll __int128
#define int long long
using namespace std;
int c,T,a,b,ans,lcm=1e18;
int kskbl(ll a,ll b){
	// a/b 向上取整 
	ll l=1,r=1e20;
	while(l<=r){
		int mid=((l+r)>>1ll);
		if((mid-1)*b<a&&a<=mid*b)return (int)mid;
		else if((mid-1)*b>=a)r=mid-1;
		else l=mid+1;
	}
	return 0;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(b==a+1){
			cout<<a*b<<"\n";
			continue;
		}
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		if(b%a==0){
			cout<<b<<"\n";
			continue;
		}
		if(b>=a+a){
//			cout<<"6767\n";
			int x=b-a;
			vector<int>V;
			for(int i=1;i<=sqrt(x);i++)
				if(x%i==0){
					V.push_back(i);
					if(i*i!=x)V.push_back(x/i);
				}
			sort(V.begin(),V.end());
			for(auto v:V)
				if(v>=a){
					cout<<b+v-a<<"\n";
					break;
				}
			continue;
		}
		int x=kskbl((ll)a,(ll)(b-a));
		int s=kskbl((ll)((x+1)*a),(ll)x);
		int v=kskbl((ll)((x+1)*a),(ll)x)*x-(x+1)*a;
//		cout<<x<<" "<<s<<" "<<v<<" ";
		x=(b-s)*x+v;
		cout<<(a+x)*(b+x)/__gcd(a+x,b+x)<<"\n";
	}
	return 0;
}
