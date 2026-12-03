#include<bits/stdc++.h>
#define ll long long
using namespace std;

ll c,T,n,q,a[600010],x[600010];
ll s[600010],nxt[600010],pre[600010];
struct u{
	ll id,w;
	bool operator<(const u d) const{
		return w>d.w;
	} 
};
priority_queue<u> pq;

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(ll i=1;i<=n;i++) cin>>a[i];
		for(ll i=1;i<=n;i++) cin>>x[i];
		for(ll i=1;i<=n;i++) s[i]=s[i-1]+a[i];
		while(!pq.empty()) pq.pop();
		for(ll i=1;i<=n;i++) nxt[i]=n;
		for(ll i=1;i<=n;i++){
			pq.push({i,a[i]});
			while(!pq.empty()){
				if(a[i]<=2*pq.top().w) break;
				nxt[pq.top().id]=i;
				pq.pop();
			}
		}
		while(!pq.empty()) pq.pop();
		for(ll i=n;i>0;i--) pre[i]=1;
		for(ll i=n;i>0;i--){
			pq.push({i,a[i]});
			while(!pq.empty()){
				if(a[i]<=2*pq.top().w) break;
				pre[pq.top().id]=i;
				pq.pop();
			}
		}
		while(q--){
			ll pos,val,t,bo=1;
			cin>>val>>pos>>t;
			if(pos>x[n]){
				cout<<val<<" ";
				continue;
			}
			if(pos<x[1] && val<a[1]){
				cout<<val<<" ";
				continue;
			}
			ll l=1,r=n,res=0,lft,rgt;
			while(l<r){
				ll mid=(l+r)/2;
				if(x[mid]<pos) l=mid+1,res=mid;
				else r=mid-1;
			}
			while(x[res+1]<pos) res++;
			lft=res,rgt=res,res++;
			if(a[res]>val && a[res-1]>val){
				cout<<val<<" ";
				continue;
			}
			if(x[res]-pos<=t){
				t-=x[res]-pos,pos=x[res];
				if(a[res]>val) bo=-1;
				else rgt++;
			}
			else{
				cout<<val<<" ";
				continue;
			}
			if(bo==-1 && pos-x[res-1]<=t){
				t-=pos-x[res-1];
				pos=x[res-1],lft--;
			}
			if(bo==-1 && pos-x[res-1]>t){
				cout<<val<<" ";
				continue;
			}
			ll cnt=0;
			while(t>=0 && cnt<=2000){
				cnt++;
				if(lft==0 && bo==-1) break;
				if(rgt==n && bo==1) break;
				if(pos==x[n] && bo==1) break;
				if(pos==x[1] && bo==-1) break;
				if(a[lft]>val+s[rgt]-s[lft] && a[rgt+1]>val+s[rgt]-s[lft]) break;
				if(bo==1){
					if(x[nxt[rgt]]-pos>t){
						pos+=t;
						l=1,r=n;
						while(l<r){
							ll mid=(l+r)/2;
							if(x[mid]<=pos) l=mid+1,rgt=max(rgt,mid);
							else r=mid-1;
						}
						while(x[rgt+1]<=pos) rgt++;
						break;
					}
					t-=x[nxt[rgt]]-pos,pos=x[nxt[rgt]];
					if(s[nxt[rgt]-1]-s[lft]+val>=a[nxt[rgt]]) rgt=nxt[rgt];
					else rgt=nxt[rgt]-1,bo=-1;
				}
				else{
					if(pos-x[pre[lft+1]]>t){
						pos-=t;
						l=1,r=n;
						while(l<r){
							ll mid=(l+r)/2;
							if(x[mid]<pos) l=mid+1,lft=min(lft,mid);
							else r=mid-1;
						}
						while(x[lft+1]<pos) lft++;
						while(x[lft]>=pos) lft--;
						break;
					}
					t-=pos-x[pre[lft+1]],pos=x[pre[lft+1]];
					if(s[rgt]-s[pre[lft+1]+1]+val>=a[pre[lft+1]]) lft=pre[lft+1]-1;
					else lft=pre[lft+1],bo=1;
				}
			}
			cout<<val+s[rgt]-s[lft]<<" ";
		}
		cout<<"\n";
	}
	return 0; 
}
