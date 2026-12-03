#include<bits/stdc++.h>
using namespace std;
const long long N=5e5+7;
long long a[N],s[N],ss[N],sss[N];
long long val[N],tim[N];
int top,l[N],r[N],n,q,now[N],pos[N],stk[N];
bool vis[N];
vector<int> g[N];
void solve2(){
	cin>>n>>q;
	for(int i=1;i<=n;++i) cin>>a[i],s[i]=s[i-1]+a[i],ss[i]=2*a[i]-s[i],sss[i]=a[i]+s[i];
	for(int i=1;i<=n;++i) cin>>pos[i];
	for(int i=1;i<=q;++i){
		vis[i]=0;
		cin>>val[i]>>now[i]>>tim[i];
		l[i]=lower_bound(pos+1,pos+n+1,now[i])-pos;
		r[i]=l[i]-1;
		if(r[i]>=n) vis[i]=1;
	}
	for(int k=1;k<=30;++k){
		int flag=1;
		for(int i=1;i<=q;++i) flag&=vis[i];
		if(flag) break;
		top=0;
		for(int i=1;i<=q;++i) if(!vis[i]) g[r[i]].push_back(i); 
		for(int t=n;t>=0;--t){
			for(int i:g[t]){
				int ll=1,rr=top,lim=n+1;
				while(ll<=rr){
					int mid=ll+rr>>1;
					if(ss[stk[mid]]>val[i]-s[r[i]])
						lim=stk[mid],ll=mid+1;
					else rr=mid-1;
				}
				if(tim[i]<pos[lim-1]-now[i]){
					vis[i]=1;
					int ll=r[i]+1,rr=lim-1;
					lim=r[i]+1;
					while(ll<=rr){
						int mid=ll+rr>>1;
						if(tim[i]>=pos[mid]-now[i]) lim=mid+1,ll=mid+1;
						else rr=mid-1;
					}
				}
				val[i]+=s[lim-1]-s[r[i]];
				tim[i]-=pos[lim]-now[i];
				now[i]=pos[lim];
				r[i]=lim-1;
				vis[i]|=r[i]==n;
			}
			while(top&&ss[stk[top]]<=ss[t]) --top;
			stk[++top]=t;
		}
		for(int i=0;i<=n;++i) g[i].clear();
		for(int i=1;i<=q;++i) if(!vis[i]) g[l[i]].push_back(i);
		top=0;
		for(int t=1;t<=n;++t){
			for(int i:g[t]){
				int ll=1,rr=top,lim=0;
				while(ll<=rr){
					int mid=ll+rr>>1;
					if(sss[stk[mid]]>val[i]+s[l[i]-1])
						lim=stk[mid],ll=mid+1;
					else rr=mid-1;
				}
				if(tim[i]<now[i]-pos[lim+1]){
					vis[i]=1;
					int ll=lim+1,rr=l[i]-1;
					lim=l[i]-1;
					while(ll<=rr){
						int mid=ll+rr>>1;
						if(tim[i]>=now[i]-pos[mid]) lim=mid-1,rr=mid-1;
						else ll=mid+1;
					}
				}
//				cout<<i<<' '<<l[i]<<' '<<r[i]<<' '<<lim<<" "<<val[i]<<" "<<tim[i]<<' '<<now[i]<<"\n";
				val[i]+=s[l[i]-1]-s[lim];
				tim[i]-=now[i]-pos[lim];
				now[i]=pos[lim];
				l[i]=lim+1;
				vis[i]|=l[i]==1;
			}
			while(top&&sss[stk[top]]<=sss[t]) --top;
			stk[++top]=t;
		}
		for(int i=0;i<=n;++i) g[i].clear();
	}
	for(int i=1;i<q;++i) cout<<val[i]<<" ";
	cout<<val[q]<<"\n";
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--) solve2();
	cerr<<clock()<<"\n";
	return 0;
}
