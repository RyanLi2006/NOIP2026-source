#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N = 500009;
ll c,t;
ll n,q,a[N],x[N];
ll b,y,r;
ll pre,nxt;
void findplc(){
	nxt = n+1;
	ll l=1,r=n,mid;
	while(l<=r){
		mid=(r-l+1)/2+l;
		if(x[mid]>y) {
			nxt = mid;
			r = mid - 1;
		}
		else  l = mid + 1;
	}
	pre = nxt-1;
}
void solve(){
	cin>>b>>y>>r;
	bool fail = 0;
	ll atk = b , pos = y , dirct = 1;
	findplc();
	while(r>=0){
		if(dirct == 1){
			if(nxt>n) break;
			if(x[nxt] - pos>r) break;
			r-=(x[nxt]-pos);
			pos = x[nxt];
			if(a[nxt]>atk){
				if(fail) break;
				else{
					fail = 1;
					dirct = -1;
				}
			}
			else{
				fail = 0;
				atk += a[nxt];
				nxt++;
			}
		}
		else{
			if(pre<1)break;
			if(pos - x[pre]>r) break;
			r-=(pos - x[pre]);
			pos = x[pre];
			if(a[pre] > atk){
				if(fail) break;
				else{
					fail = 1;
					dirct = 1;
				}
			}
			else{
				fail = 0;
				atk+=a[pre];
				pre--;
			}
		}
	}
	cout<<atk<<' ';
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;++i) cin>>a[i];
		for(int i=1;i<=n;++i) cin>>x[i];
		for(int i=1;i<=q;++i) solve();
		cout<<endl;
	}
	return 0;
}

