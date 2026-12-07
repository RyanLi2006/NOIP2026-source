#include <iostream>
#include <stdio.h>
#include <vector>
#include <algorithm>
using namespace std;
typedef long long ll;
const ll maxn=5e5+10;
ll a[maxn],b[maxn],y[maxn],r[maxn],n,q,c,t1,d,m[maxn];
bool w[maxn];
vector<ll> v,x;
ll binary_search(ll l,ll r,ll x1){
	if (r<l){
		return 0;
	}
	ll mid=(l+r)/2;
	if (x[mid]==x1){
		return mid;
	}if (x[mid]<x1){
		l=mid+1;
		binary_search(l,r,x1); 
	}if (x[mid]>x1){
		r=mid-1;
		binary_search(l,r,x1); 
	}
}
void mov(ll j){
	while(r[j]>=0){
		y[j]+=d;
		ll z1=binary_search(1,n,y[j]); 
		if (z1==0){
			r[j]--;
			continue;
		}
		if (b[j]>=a[z1] && !w[z1]){
			b[j]+=a[z1];
			w[z1]=true;
			v.push_back(z1);
		}else{
			d=0-d;
		}
		r[j]--;
	}
	return ;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin >> c >> t1;
	while (t1){
		cin >> n >> q;
		for (int i=1;i<=n;i++){
			cin >> a[i];
		}for (int i=1;i<=n;i++){
			ll xx;
			cin >> xx;
			x.push_back(xx);
		}for (int i=1;i<=q;i++){
			cin >> b[i] >> y[i] >> r[i];
		}
		for (int j=1;j<=q;j++){
			d=1;
			mov(j);
			for (auto i:v){
				w[i]=false;
			}
		}
		for (int j=1;j<=q;j++){
			cout << b[j] << ' ';
		}
		cout << '\n';
		t1--;
	}
	return 0;
}
