#include<bits/stdc++.h>
#define FILE(x) freopen(#x".in","r",stdin),freopen(#x".out","w",stdout)
using namespace std;
using ll=long long;
const ll INF=0x3f3f3f3f3f3f3f3f;
int n;
ll a[100005],x[100005];
ll check(ll y){
	ll l=1,r=n;
	while(l<r-1){
		ll mid=(l+r)/2;
		if(x[mid]<=y){
			l=mid;
		}else{
			r=mid-1;
		}
	}
	if(x[l]==y){
		return l;
	}
	return 0;
}
ll find(ll y,int f){
	ll l=0,r=n+1;
	while(l<r){
		ll mid=(l+r+1)/2;
		if(x[mid]<=y){
			l=mid;
		}else{
			r=mid-1;
		}
	}
	if(f==1){
		if(r+1<=n){
			return x[l+1];
		}else{
			return 0;
		}
	}else{
		if(l>=1){
			if(x[l]==y)
				return x[l-1];
			else return x[l];
		}else{
			return 0;
		}
	}
}
void solve(){
	int q;
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
	}
	x[0]=-INF,x[n+1]=INF;
	for(int j=1;j<=q;j++){
		ll b,y,r;
		cin>>b>>y>>r;
		int f=1;
		while(r>0){
			ll next=find(y,f);
			if(next!=0){
				if(a[next]==0){
					r-=abs(next-y);
					y=next;
					continue;
				}
				if(next-y<=r){
					r-=abs(next-y);
					y=next;
					if(a[x[y]]<=b){
						b+=a[x[y]];
						a[x[y]]=0;
					}else{
						if(f==1) f=0;
						else f=1;
					}
				}else{
					r=0;
					break;
				}
			}else{
				r=0;
				break;
			}
		}
		cout<<b<<" ";
	}
	cout<<"\n";
	return;
}
int main(){
	FILE(brave);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		solve();
	}
	return 0;
}
//0 1
//5 2
//1 1 1 1 1
//1 2 3 4 5
//1 0 2
//1 6 100

