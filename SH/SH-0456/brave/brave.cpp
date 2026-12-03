#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll a[500005],x[500005],qz[500005];
ll n,tmax=0;
ll find(ll y){
	//当前位置y及后面的第一个数字
	if(y>x[n]) return n+1;
	if(y<x[1]) return 1;
	ll l=1,r=n,mid,ans=0;
	while(l<=r){
		mid=(l+r)/2;
		if(x[mid]>=y){
			r=mid-1;ans=mid;
		}
		else l=mid+1;
	} 
	return ans;
}
ll solve(ll b,ll y,ll r){
	ll st,la;
	la=find(y);st=la-1;
	ll nd=1;//方向 
	while(1){
		if(nd&&la>n) break;
		if(nd==0&&st==0) break;
		if(a[st]>b&&a[la]>b) break;
		if(b>=tmax){//无敌了 
			ll ny=y+(nd?r:-r);
			ll nf=find(ny);
			if(nd){
				if(x[nf]!=ny||nf==n+1) nf--;
				b+=qz[nf]-qz[la-1];
			}
			else{
				b+=qz[st]-qz[nf-1];
			}
			break;
		}
		ll nxt;
		if(nd) nxt=la;
		else nxt=st;
		if(abs(y-x[nxt])<=r){
			r-=abs(y-x[nxt]);
			y=x[nxt];
			if(a[nxt]>b){//打不过 
				nd=1-nd;
			}
			else{
				if(nd) la++;
				else st--;
				b+=a[nxt];
			}
		}
		else break;
	}
	return b;
}
struct BIT{
	ll tr[500005];
	void clear(){
		for(ll i=1;i<=n;i++) tr[i]=0;
	}
	int lowbit(ll x){
		return x&-x;
	}
	void add(ll pos,ll val){
		while(pos<=n){
			tr[pos]=max(tr[pos],val);
			pos+=lowbit(pos);
		}
	}
	ll find(ll x){
		//寻找前缀max
		ll ans=0;
		while(x){
			ans=max(ans,tr[x]);
			x-=lowbit(x);
		}
		return ans;
	}
} tr;
ll solve1(ll b,ll y,ll r){
	//现在从头开始
	//看看你能跑多远
	//跑满r
	ll last=y+r;
	ll lastt=find(last);
	if(x[lastt]>last) lastt--;
	ll ans1=qz[lastt]+b;
	//跑到死
	if(a[1]>b) return b;
	ll l=1,rr=n+1,mid,ans=0;
	while(l<=rr){
		mid=(l+rr)/2;
		if(tr.find(mid)<=b){
			ans=mid;l=mid+1;
		}
		else rr=mid-1;
	}
	return min(ans1,qz[ans]+b);
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	ll c,t;
	cin>>c>>t;
	ll cnt=0;
	while(t--){
		ll q;cin>>n>>q;
		tr.clear();
		tmax=0;
		for(ll i=0;i<=n+1;i++)qz[i]=0;
		for(ll i=1;i<=n;i++){
			cin>>a[i];
			tmax=max(tmax,a[i]);
			qz[i]=qz[i-1]+a[i];
		}
		qz[n+1]=qz[n];
		for(ll i=1;i<=n;i++) cin>>x[i];
		ll qj=0;
		for(ll i=1;i<=n;i++){
			tr.add(i,a[i]-qj);
			qj+=a[i];
		}
		
		while(q--){
			ll b,y,r;
			cin>>b>>y>>r;
			if(y<x[1]) cout<<solve1(b,y,r)<<" ";
			else cout<<solve(b,y,r)<<" "; 
			cnt++;
		} 
		cout<<"\n";
	}
	return 0; 
}
