#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+10;
int n;
ll a[N],sum[N],Max[N];
ll x[N];
int cnt[N];
int go(ll &now,int id,ll &b,ll &t){
	if(id<=0||id>n) return -1;
	if(t<abs(now-x[id])) return -1;
	t-=abs(now-x[id]);
	now=x[id];
	if(a[id]<=b){
		b+=a[id];
		return 1;
	}else{
		cnt[id]++;
		if(cnt[id]>=2) return -1;
		return 0;
	}
}
void solve1(){
	int q;
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		cnt[i]=0;
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
	}
	while(q--){
		ll b,y,t;
		cin>>b>>y>>t;
		int ba=lower_bound(x+1,x+n+1,y)-x;
		int fr=ba-1;
		bool flag=1;
		while(1){
			if(flag){
				int tmp=go(y,ba,b,t);
				if(tmp==-1) break;
				else if(tmp==0) flag=0;
				else ba++;
			}else{
				int tmp=go(y,fr,b,t);
				if(tmp==-1) break;
				else if(tmp==0) flag=1;
				else fr--;
			}
		} 
		cout<<b;
		if(q!=0) cout<<" ";
		else cout<<"\n";
	}
}
void solve2(){
	int q;
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
		a[i]-=sum[i-1];
		Max[i]=max(Max[i-1],a[i]);
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
	}
	while(q--){
		ll b,y,t;
		cin>>b>>y>>t;
		int p1=upper_bound(x+1,x+n+1,y+t)-x-1;
		int p2=upper_bound(Max+1,Max+n+1,b)-Max-1;
		cout<<b+sum[min(p1,p2)];
		if(q!=0) cout<<" ";
		else cout<<"\n";
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(nullptr); 
	int c,t;
	cin>>c>>t;
	if(c<=9){
		while(t--){
			solve1();
		}
	}else if(c>=15&&c<=17){
		while(t--){
			solve2();
		}
	}
	return 0;
}
//明年再来 
