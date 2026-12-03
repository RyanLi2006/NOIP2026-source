#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int MAXN=5e5+10;
int n,m;
ll a[MAXN],x[MAXN],sum[MAXN];
int pre[MAXN],nxt[MAXN];
int stk[MAXN],top_stk;
void init(){
	top_stk=0;
	for(int i=1;i<=n;i++){
		while(top_stk&&a[stk[top_stk]]<=a[i]){
			top_stk--;
		}
		pre[i]=0;
		ll aa=a[i]+a[i];
		int L=1,R=top_stk;
		while(L<=R){
			int mid=(L+R)>>1;
			if(a[stk[mid]]>=aa){
				pre[i]=stk[mid];
				L=mid+1;
			}
			else R=mid-1;
		}
		stk[++top_stk]=i;
	}
	top_stk=0;
	for(int i=n;i>=1;i--){
		while(top_stk&&a[stk[top_stk]]<=a[i]){
			top_stk--;
		}
		nxt[i]=n+1;
		ll aa=a[i]+a[i];
		int L=1,R=top_stk;
		while(L<=R){
			int mid=(L+R)>>1;
			if(a[stk[mid]]>=aa){
				nxt[i]=stk[mid];
				L=mid+1;
			}
			else R=mid-1;
		}
		stk[++top_stk]=i;
	}
}
void process(ll pos,ll att,ll tim){
	int beg=upper_bound(x+1,x+1+n,pos)-x;
	if(beg>n){
		cout<<att<<' ';
		return;
	}
	int L=beg,R=beg-1,now=beg-1;
	tim+=pos-x[now];
	bool flag=1;
	int cnt=0;
	while(true){
		if(cnt==2){
			cout<<att<<' ';
			return;
		}
		if(flag){
			int to=R+1;
			ll dist=x[to]-x[now];
			if(tim<dist){
				cout<<att<<' ';
				return;
			}
			tim-=dist;
			now=to;
			if(att>=a[now]){
				att+=a[now];
				R=now;
				int nxt_ptr=nxt[now];
				if(nxt_ptr==n+1){
					if(x[now]+tim>=x[n]){
						att+=sum[n]-sum[now];
					}
					else{
						int tmp=upper_bound(x+now+1,x+n+1,x[now]+tim)-x;
						att+=sum[tmp-1]-sum[now];
					}
					cout<<att<<' ';
					return;
				}
				if(x[now]+tim<x[nxt_ptr]){
					int tmp=upper_bound(x+now+1,x+n+1,x[now]+tim)-x;
					att+=sum[tmp-1]-sum[now];
					cout<<att<<' ';
					return;
				}
				att+=sum[nxt_ptr-1]-sum[now];
				tim-=x[nxt_ptr-1]-x[now];
				R=now=nxt_ptr-1;
				cnt=0;
			}
			else{
				flag^=1;
				cnt++;
			}
		}
		else{
			if(L==1){
				cout<<att<<' ';
				return;
			}
			int to=L-1;
			ll dist=x[now]-x[to];
			if(tim<dist){
				cout<<att<<' ';
				return;
			}
			tim-=dist;
			now=to;
			if(att>=a[now]){
				att+=a[now];
				L=now;
				int pre_ptr=pre[now];
				if(pre_ptr==0){
					if(x[now]-tim<=x[1]){
						att+=sum[now-1];
					}
					else{
						int tmp=lower_bound(x+1,x+now,x[now]-tim)-x-1;
						att+=sum[now-1]-sum[tmp];
					}
					cout<<att<<' ';
					return;
				}
				if(x[now]-tim>x[pre_ptr]){
					int tmp=lower_bound(x+1,x+now,x[now]-tim)-x-1;
					att+=sum[now-1]-sum[tmp];
					cout<<att<<' ';
					return;
				}
				att+=sum[now-1]-sum[pre_ptr];
				tim-=x[now]-x[pre_ptr+1];
				L=now=pre_ptr+1;
				cnt=0;
			}
			else{
				flag^=1;
				cnt++;
			}
		}
	}
}
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
	}
	init();
	x[0]=-2e9;
	while(m--){
		ll pos,att,tim; cin>>att>>pos>>tim;
		process(pos,att,tim);
	}
	cout<<'\n';
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(nullptr);
	int C,T; cin>>C>>T;
	while(T--){
		solve();
	}
	return 0;
}
