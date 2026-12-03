#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=500010,mod=1e9+7;
int n,q; 
ll a[N],x[N];
ll sum[N];
ll lst[N];
int TID;
void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;i++)cin>>a[i];
    for(int i=1;i<=n;i++)cin>>x[i];
    if(TID>=15&&TID<=17){
    	for(int i=1;i<=n;i++)sum[i]=sum[i-1]+a[i]%mod;
    	lst[0]=0;
    	for(int i=1;i<=n;i++)lst[i]=max(lst[i-1],a[i]-sum[i-1]);
    	while(q--){
    		ll b,y,t;
    		cin>>b>>y>>t;
    		if(y+t<x[1]||b<a[1]){
    			cout<<b<<' ';
    			continue;
			}
    		int l=1,r=n;
    		while(l<r){
    			int mid=(l+r+1)>>1;
    			if(x[mid]<=y+t)l=mid;
    			else r=mid-1;
			}
			l=1;
			while(l<r){
				int mid=(l+r+1)>>1;
				if(lst[mid]<=b)l=mid;
				else r=mid-1;
			}
			cout<<b+sum[l]<<' ';
		}
		cout<<'\n';
		return;
	}
	set<int>st;
	while(q--){
		st.clear();
		for(int i=0;i<=n;i++)st.insert(i);
		ll b,y,t;
		cin>>b>>y>>t;
		int l=1,r=n,res=n+1;
		while(l<=r){
			int mid=(l+r)>>1;
			if(x[mid]>=y)r=mid-1,res=mid;
			else l=mid+1;
		}
		if(res==n+1){
			cout<<b<<" \n"[q==0];
			continue;
		}
		auto it=st.lower_bound(res);
		int d=1;
		int cnt=0;
		while(1){
			if(it==st.end()||it==st.begin())break;
			if(t<abs(x[*it]-y))break;
			t-=abs(x[*it]-y);
			y=x[*it];
			if(b<a[*it]){
				cnt++,d^=1;
				if(d==1)++it;
				else --it;
			}
			else{
				b+=a[*it],cnt=0;
				if(d==1)++it,st.erase(prev(it));
				else --it,st.erase(next(it));
			}
			if(cnt>=2)break;
		}
		cout<<b<<" \n"[q==0];
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int _;
    cin>>TID>>_;
    while(_--)solve();
	return 0;
}
