#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 5e5+5;

ll c,t;
ll n,q;
ll num = 0;
ll a[N],x[N];
ll work(ll xi,ll n){
	ll l = 1,r = n;
	ll mid = 1;
	while(l<r){
		mid = (l+r)/2;
		if(x[mid]<xi){
			l = mid+1;
		}else{
			r = mid;
		}
	}
	return l;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> t;
	while(t--){
		cin >> n >> q;
		memset(a,0,sizeof(a));
		memset(x,0,sizeof(x));
		for(int i = 1;i <= n;i++){
			cin >> a[i];	
		}
		for(int i = 1;i <= n;i++){
			cin >> x[i];
		}
		for(int i = 1;i <= q;i++){
			ll b,y,r;
			ll bl = 1;
			ll cnt = 0ll;
			cin >> b >> y >> r;
			num = b;
			ll node = work(y,n+1);
			while(r){
				if(cnt>=2&&num==b){
					break;
				}
				r-=(abs(x[node]-y));
				y = x[node];
				if(r<0)break;
				if(node>n||node<1)break;
				if(num>=a[node]){
					num+=a[node];
				}else{
					bl = -bl;
					cnt++;
				}
				//cout << node << "k " << num  << " " << a[node] << endl;
				node+=bl;	
			}
			cout << num << " ";
		}
		cout << endl;
	}
	return 0;
}

