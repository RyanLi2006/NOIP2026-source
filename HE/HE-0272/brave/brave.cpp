#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=6e5+10;
ll a[N],x[N],s[N],ans[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int _,T,n,q;
	cin>>_>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		if(_>=15&&_<=17){
			vector<pair<pair<ll,ll>,ll>>v;
			for(int i=1;i<=n;i++)s[i]=s[i-1]+a[i];
			for(int QQ=1;QQ<=q;QQ++){
				ll b,y,t;
				cin>>b>>y>>t;
				t-=(x[1]-y);
				v.push_back({{b,t},QQ});
			}
			sort(v.begin(),v.end());
			int p=1;
			for(int QQ=1;QQ<=q;QQ++){
				ll b=v[QQ-1].first.first,t=v[QQ-1].first.second;
				if(t<0){
					ans[v[QQ-1].second]=b;
					continue;
				}
				if(b<a[1]){
					ans[v[QQ-1].second]=b;
					continue;
				}
				ll lxl=1,rxr=n;
				int awa=0;
				while(lxl<=rxr){
					ll mid=(lxl+rxr)>>1;
					if(x[mid]-x[1]<=t)awa=mid,lxl=mid+1;
					else rxr=mid-1;
				}
				while(p<n&&a[p+1]<=b+s[p])p++;
				ans[v[QQ-1].second]=b+s[min(awa,p)];
			}
			for(int QQ=1;QQ<=q;QQ++){
				cout<<ans[QQ];
				if(QQ<q)cout<<" ";
			}
			cout<<"\n";
			continue;
		}
		for(int QQ=1;QQ<=q;QQ++){
			ll b,y,t;
			cin>>b>>y>>t;
			ll lxl=1,rxr=n,l=0;
			while(lxl<=rxr){
				ll mid=(lxl+rxr)>>1;
				if(x[mid]<=y)l=mid,lxl=mid+1;
				else rxr=mid-1;
			}
			ll r=l+1;
			ll c=y;
			bool d=0;
			while(1){
//				cout<<l<<" "<<r<<" "<<d<<" "<<t<<" "<<c<<" "<<b<<"\n";
				if(d){
					if(l<1)break;
					if(t>=c-x[l]){
						if(b>=a[l])t-=(c-x[l]),b+=a[l],c=x[l],l--;
						else{
							if(r>n)break;
							if(t>=c-x[l]+x[r]-x[l]&&b>=a[r])t-=(c-x[l]+x[r]-x[l]),b+=a[r],c=x[r],r++,d^=1;
							else break;
						}
					}else break;
				}else{
					if(r>n)break;
					if(t>=x[r]-c){
						if(b>=a[r])t-=(x[r]-c),b+=a[r],c=x[r],r++;
						else{
							if(l<1)break;
							if(t>=x[r]-c+x[r]-x[l]&&b>=a[l])t-=(x[r]-c+x[r]-x[l]),b+=a[l],c=x[l],l--,d^=1;
							else break;
						}
					}else break;
				}
			}
			cout<<b;
			if(QQ<q)cout<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
