#include<bits/stdc++.h>
#define int long long
#define endl '\n'
#define pii pair<int,int>
using namespace std;
const int maxn=5e5+5;
int C,T,n,q,b,y,r;
int a[maxn],x[maxn];
struct subtask1_solver{
	int work(){
		int dir=1,cnt=0;
		int now=lower_bound(x+1,x+n+1,y)-x-1;
		bitset<2005> bit;
		while(r>0&&cnt<=2){
			while(true){
				now+=dir;
				if(now<1||now>n)return b;
				if(bit[now]==false)break;
			}
			int del=abs(x[now]-y);
			if(r-del<0)break;
			r-=del,y=x[now];
			if(b>=a[now]){
				b+=a[now];
				cnt=0;
				bit[now]=true;
			} else {
				dir=-dir;
				cnt++;
			}
		}
		return b;
	}
	void solve(){
		while(T--){
			cin>>n>>q;
			for(int i=1;i<=n;i++){
				cin>>a[i];
			}
			for(int i=1;i<=n;i++){
				cin>>x[i];
			}
			for(int i=1;i<=q;i++){
				cin>>b>>y>>r;
				cout<<work();
				if(i!=q)cout<<" ";
			}
			cout<<endl;
		}
		return;
	}
}sub1;
struct subtask2_solver{
	int work(){
		int dir=1,cnt=0;
		int now=lower_bound(x+1,x+n+1,y)-x-1;
		bitset<50005> bit;
		bool flag=false;
		while(r>0&&cnt<=2&&b<=30){
			while(true){
				now+=dir;
				if(now<1||now>n)return b;
				if(bit[now]==false)break;
			}
			int del=abs(x[now]-y);
			if(r-del<0){
				flag=true;
				break;
			}
			r-=del,y=x[now];
			if(b>=a[now]){
				b+=a[now];
				cnt=0;
				bit[now]=true;
			} else {
				dir=-dir;
				cnt++;
			}
		}
		if(flag||cnt>=2){
			return b;
		} else {
			for(int i=now;1<=i&&i<=n;i+=dir){
				if(!bit[i]){
					b+=a[i];
				}
			}
			return b;
		}
	}
	void solve(){
		while(T--){
			cin>>n>>q;
			for(int i=1;i<=n;i++){
				cin>>a[i];
			}
			for(int i=1;i<=n;i++){
				cin>>x[i];
			}
			for(int i=1;i<=q;i++){
				cin>>b>>y>>r;
				cout<<work();
				if(i!=q)cout<<" ";
			}
			cout<<endl;
		}
		return;
	}
}sub2;
struct subtask3_solver{
	int sum[maxn],dp[maxn];
	int work(){
		int can=upper_bound(dp+1,dp+n+1,b)-dp-1;
		int del=x[can]-y;
		if(del<=r){
			return b+sum[can];
		} else {
			can=upper_bound(x+1,x+n+1,r+y)-x-1;
			return b+sum[can];
		}
	}
	void solve(){
		while(T--){
			cin>>n>>q;
			for(int i=1;i<=n;i++){
				cin>>a[i];
				sum[i]=sum[i-1]+a[i];
				dp[i]=max(0ll,a[i]-sum[i-1]-dp[i-1])+dp[i-1];
			}
			for(int i=1;i<=n;i++){
				cin>>x[i];
			}
			for(int i=1;i<=q;i++){
				cin>>b>>y>>r;
				cout<<work();
				if(i!=q)cout<<' ';
			}
			cout<<endl;
		}
	}
}sub3;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios_base::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>C>>T;
	if(1<=C&&C<=9){
		sub1.solve();
	} else if(15<=C&&C<=17){
		sub2.solve();
	}
	return 0;
}