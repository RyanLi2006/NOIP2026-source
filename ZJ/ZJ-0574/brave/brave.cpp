#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+10;
ll c,t,n,q,a[N],x[N],v[N],v2[N];
ll find(ll y){
	ll l=0,r=n+1;
	while(l<r){
		ll mid=l+r>>1;
		if(x[mid]>y) r=mid;
		if(x[mid]<y) l=mid+1;
	}
	return l;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for (int i=1;i<=n;i++){
			cin>>a[i];
		}
		x[0]=-0x3f3f3f3f;
		x[n+1]=0x3f3f3f3f;
		for (int i=1;i<=n;i++){
			cin>>x[i];
		}
		ll b,y,r,f=1,cnt=0;
		while(q--){
			memset(v,0,sizeof(v));
			memset(v2,0,sizeof(v2));
			cin>>b>>y>>r;
			ll s=find(y);
			cnt=0;
			f=1;
			while(cnt<=r){
				cnt+=abs(x[s]-y);
				y=x[s];
				if(cnt>r) break;
				if (s>n || s<0) break;
				if(v2[s]>=2) break;
				if(v[s]==1){
					s+=f;
					continue;
				}
				if(a[s]<=b){
					b+=a[s];
					v[s]=1;
				}
				else{
					f*=-1;
					v2[s]+=1;
				}
				s+=f;
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}