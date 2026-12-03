#include<bits/stdc++.h>
using namespace std;
const int N=6e5+10;
typedef long long ll;
int c,T;
int n,q;
ll a[N],b[N];
set<ll>st;
map<ll,ll>mp;
ll solve(ll g,ll x,ll t){
	int d=1;//当前方向，1正-1负
	st.insert(x);
	mp[x]=0;
	auto p=st.find(x);
	bool f=0;//上一轮是否击败了魔物 
	while(st.size()){
		if(t<=0)return g;
		if(p!=st.end()&&next(p)!=st.end()&&p!=st.begin()){
			if(g<mp[*next(p)]&&g<mp[*prev(p)])return g;
		}
		if(st.size()==1&&st.find(x)!=st.end())return g;
		if(d==1){
			if(next(p)==st.end())return g;
			auto nxt=next(p);
			if((*nxt-*p)>t)return g;
			if(mp[*nxt]>g){
				t-=(*nxt-*p);
				d=-1;
				p++;
				auto pre=prev(p);
				if(f||(*pre)==x)st.erase(pre);
				f=0;
			}
			else{
				t-=(*nxt-*p);
				ll tmp=*p;
				p++;
				auto pre=prev(p);
				if(f||(*pre)==x)st.erase(pre);
				g+=mp[*p];
				f=1; 
			}
		}
		else{
			if(p==st.begin())return g;
			auto nxt=prev(p);
			if((*p-*nxt)>t)return g;
			if(mp[*nxt]>g){
				t-=(*p-*nxt);
				d=1;
				--p;
				auto xt=next(p);
				if(f||(*xt)==x)st.erase(xt);
				f=0;
			}
			else{
				t-=(*p-*nxt);
				--p;
				auto xt=next(p);
				if(f||(*xt)==x)st.erase(xt);
				g+=mp[*nxt];
				f=1;
			}
		}
	}
	return g;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		st.clear();
		mp.clear();
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>b[i];
		for(int i=1;i<=n;i++){
			st.insert(b[i]);
			mp[b[i]]=a[i];
		}
		while(q--){
			st.clear();
			for(int i=1;i<=n;i++){
				st.insert(b[i]);
				mp[b[i]]=a[i];
			}
			ll g,x,t;
			cin>>g>>x>>t;
			cout<<solve(g,x,t)<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
