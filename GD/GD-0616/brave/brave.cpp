#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
const int maxn=5e5+5;
ll a[maxn],x[maxn],s[maxn],need[maxn],del[maxn];
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ll c,T;cin>>c>>T;
	while(T--){
		ll n,q;cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			s[i]=s[i-1]+a[i];
		}
		for(int i=1;i<=n;i++)cin>>x[i];
		if(c>=15 and c<=17){
			for(int i=1;i<=n;i++)need[i]=a[i]-s[i-1];
			for(int i=1;i<=n;i++)need[i]=max(need[i-1],need[i]);
			while(q--){
				ll b,y,r;cin>>b>>y>>r;
				ll id=min(upper_bound(need+1,need+n+1,b)-need,upper_bound(x+1,x+n+1,y+r)-x);
				cout<<b+s[id-1]<<' ';
			}
			cout<<"\n";
			continue;
		}
		while(q--){
			ll b,y,r;cin>>b>>y>>r;
			ll id=lower_bound(x+1,x+n+1,y)-x;
			bool face=1;
			ll left=id-1,right=id,pos=y;
			while(1){
//				cout<<r<<' '<<b<<' '<<pos<<' '<<x[left]<<' '<<x[right]<<' '<<a[left]<<' '<<a[right]<<"\n";
				if(face){
					if(right>n)break;
					r-=x[right]-pos;
					pos=x[right];
					if(r<0)break;
					if(a[right]<=b){
						b+=a[right];
						right++;
					}
					else{
						face=0;
						if(left>=1 and a[left]>b)break;
					}
				}
				else{
					if(left<1)break;
					r-=pos-x[left];
					pos=x[left];
					if(r<0)break;
					if(a[left]<=b){
						b+=a[left];
						left--;
					}
					else face=1;
				}
			}
			cout<<b<<' ';
		}
		cout<<"\n";
	}
	return 0;
}
