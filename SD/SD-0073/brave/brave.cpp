#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=500005;
int n,q;
ll a[N],sum[N],x[N];
int lst[N],nxt[N];
stack<int>st;
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n+1;i++){
		if(i<=n)cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
	}
	x[n+1]=10000000000000;x[0]=-x[n+1];
	while(!st.empty())st.pop();
	for(int i=1;i<=n+1;i++){
		while(!st.empty()&&a[st.top()]+sum[st.top()]<=a[i]+sum[i])st.pop();
		if(!st.empty())lst[i]=st.top();
		else lst[i]=0;
		st.push(i);
	}
	while(!st.empty())st.pop();
	for(int i=n+1;i>=1;i--){
		while(!st.empty()&&a[st.top()]-sum[st.top()-1]<=a[i]-sum[i-1])st.pop();
		if(!st.empty())nxt[i]=st.top();
		else nxt[i]=n+1;
		st.push(i);
	}
	for(ll b,y,t,Q=1;Q<=q;Q++){
		cin>>b>>y>>t;
		int r=lower_bound(x+1,x+n+1,y)-x;
		int l=r-1;
		int la=l,ra=r;
		bool f=1,g=1;
		ll now=y; 
		ll lstl=l,lstr=r;
		while(1){
			while(1){
				if(t<x[r]-now){
					ll lstp=now+t;
					ll pps=upper_bound(x+1,x+n+1,lstp)-x;
                    r=max(pps,lstr);
					f=0; 
					break;
				} 
				if(r==n+1){
					f=0;
					break;
				}
				if(b-sum[l]<a[r]-sum[r-1])break;
				r=nxt[r];
			}
			if(!f)break;
			t-=x[r]-now;
			now=x[r];
			while(1){
				if(t<now-x[l]){
					ll lstp=now-t;
					ll pps=lower_bound(x+1,x+n+1,lstp)-x-1;
                    l=min(lstl,pps);
					f=0;
					break;
				}
				if(l==0){
					f=0;
					break;
				}
				if(b+sum[r-1]<a[l]+sum[l])break;
				l=lst[l];
			}
			if(!f)break;
			t-=now-x[l];
			now=x[l];
			if(l==lstl&&r==lstr)break;
			lstl=l;lstr=r;
		}
		cout<<b+sum[r-1]-sum[l];
		cout<<' ';
	}
	cout<<'\n';
	for(int i=0;i<=n;i++){
		a[i]=0;x[i]=0;sum[i]=0;lst[i]=0;nxt[i]=0;
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int cas,T;
	cin>>cas>>T;
	while(T--)solve();
	return 0;
}

