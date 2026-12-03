#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=1e6+5,inf=2e9+7;
int n,m,a[maxn],sum[maxn],p[maxn],fl[maxn],fr[maxn];
int query(int l,int r){
	if(l>r)return 0;
	return sum[r]-sum[l-1];
}
set<pair<int,int>>s;
int tl,tr,rt;
int dfs(int pos,int v,int t,int cnt,int tur){
//	cerr<<pos<<" "<<v<<" "<<t<<" "<<cnt<<" "<<tur<<" "<<tl<<" "<<tr<<"\n";
	if(cnt>=2)return v;
	if((tur==1&&tr>n)||(tur==0&&tl<1))return v;
	if(tur==1){
		int now=tr;
		if(v<a[now])return dfs(p[now],v,t-(p[now]-pos),cnt+1,0);
		while(tr!=-1){
			if(v<a[now])return dfs(p[now],v,t-(p[now]-pos),0,0);
			if(pos+t<p[tr]){
				if(pos+t<p[now])return v;
				int l=now,r=tr-1,mid;
				while(l<r){
					mid=l+r+1>>1;
					if(pos+t>=p[mid])l=mid;
					else r=mid-1;
				}
				return v+query(now,l);
			}
			v+=query(now,tr-1);
			t-=(p[tr]-pos);
			pos=p[tr];
			if(v<a[tr])return dfs(p[tr],v,t,0,0);
			v+=a[tr];
			now=tr+1;
			tr=fr[tr];
		}
		return v;
	}
	else{
		int now=tl;
		if(v<a[now])return dfs(p[now],v,t-(pos-p[now]),cnt+1,1);
		while(tl!=-1){
			if(v<a[now])return dfs(p[now],v,t-(pos-p[now]),0,1);
			if(pos-t>p[tl]){
				if(pos-t>p[now])return v;
				int l=tl+1,r=now,mid;
				while(l<r){
					mid=l+r>>1;
					if(pos-t<=p[mid])r=mid;
					else l=mid+1;
				}
				return v+query(l,now);
			}
			v+=query(tl+1,now);
			t-=(pos-p[tl]);
			pos=p[tl];
			if(v<a[tl])return dfs(p[tl],v,t,0,1);
			v+=a[tl];
			now=tl-1;
			tl=fl[tl];
		}
		return v;
	}
}
void solve(){
	cin>>n>>m;
	rt=0;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)cin>>p[i];
	for(int i=1;i<=n;i++)sum[i]=sum[i-1]+a[i];
	s.clear();
	s.insert({2e9+7,-1});
	for(int i=1;i<=n;i++){
		fl[i]=s.lower_bound({a[i]*2+1,0})->second;
		if(fl[i]==-1)fl[i]=1;
		for(auto it=s.begin();it->second!=-1&&it->first<=a[i];it=s.erase(it));
		s.insert({a[i],i});
	}
	fl[1]=-1;
	s.clear();
	s.insert({2e9+7,-1});
	for(int i=n;i>=1;i--){
		fr[i]=s.lower_bound({a[i]*2+1,0})->second;
		if(fr[i]==-1)fr[i]=n;
		for(auto it=s.begin();it->second!=-1&&it->first<=a[i];it=s.erase(it));
		s.insert({a[i],i});
	}
	fr[n]=-1;
//	cerr<<"fl:\n";
//	for(int i=1;i<=n;i++)cerr<<fl[i]<<" ";
//	cerr<<"\nfr:\n";
//	for(int i=1;i<=n;i++)cerr<<fr[i]<<" ";
//	cerr<<"\n";
	while(m--){
		int x,y,z;
		cin>>y>>x>>z;
		if(x<p[1]){
			tl=0,tr=1;
		}
		else if(x>p[n]){
			tl=n,tr=n+1;
		}
		else{
			int l=1,r=n,mid;
			while(l<r){
				mid=l+r+1>>1;
				if(p[mid]<x)l=mid;
				else r=mid-1;
			}
			tl=l,tr=l+1;
		}
		cout<<dfs(x,y,z,0,1)<<" ";
	}
	cout<<"\n";
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int _,__;
	cin>>_>>__;
	while(__--)solve();
	return 0;
}
/*
0 1
6 1
1 30 1 2 1 1
-6 -4 -2 0 2 4
1 -1 1000
*/

