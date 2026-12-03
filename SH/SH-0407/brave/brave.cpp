#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+9;
ll n,q,a[N],x[N],Pre[N],Nxt[N],s[N],mx[N];
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)cin>>x[i];
	for(int i=1;i<=n;i++){
		s[i]=s[i-1]+a[i];
		mx[i]=max(mx[i-1],a[i]-s[i-1]);
	}
	for(int C=1;C<=q;C++){
		ll b,y,r;cin>>b>>y>>r;
		if(y<x[1]){
			ll lo=1,hi=n,ans=0;
			while(lo<=hi){
				ll mid=(lo+hi)>>1;
				if(b>=mx[mid]&&(x[mid]-y)<=r)lo=mid+1,ans=mid;
				else hi=mid-1;
			}
			cout<<b+s[ans]; if(C<q) cout<<" ";
			continue;
		}
		if(y>x[n]){
			cout<<b; if(C<q) cout<<" ";
			continue;
		}
		for(int i=0;i<=n+1;i++)Pre[i]=i-1,Nxt[i]=i+1;
		ll dir=1;//方向 
		ll cnt=0,sum=0;
		ll lo=1,hi=n,pos=1,num=b;
		while(lo<=hi){
			ll mid=(lo+hi)>>1;
			if(x[mid]<y) lo=mid+1;
			else hi=mid-1,pos=mid;
		}
		ll cntFail=0;
		while(cnt<n){
			if(cntFail==2) break;//一直在两个相邻的中间徘徊 
			if(dir==1){
				if(sum+(x[pos]-y)>r) break;
				sum+=(x[pos]-y);y=x[pos];
				if(num>=a[pos]){
					num+=a[pos];
					Pre[Nxt[pos]]=Pre[pos];
					Nxt[Pre[pos]]=Nxt[pos];
					pos=Nxt[pos];
					cntFail=0;cnt++;
					if(pos==n+1) break;
				}
				else dir=-1,cntFail++,pos=Pre[pos];
			}
			else{
				if(sum+(y-x[pos])>r) break;
				sum+=(y-x[pos]);y=x[pos];
				if(num>=a[pos]){
					num+=a[pos];
					Pre[Nxt[pos]]=Pre[pos];
					Nxt[Pre[pos]]=Nxt[pos];
					pos=Pre[pos];
					cntFail=0;cnt++;
					if(pos==0) break;
				}
				else dir=1,cntFail++,pos=Nxt[pos];
			}
		}
		cout<<num; if(C<q) cout<<" ";
	}
	cout<<"\n";
}
int main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	int c,T;cin>>c>>T;while(T--) solve();
	return 0;
}
