#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int a[N],x[N],pre[N],suf[N];
int s[N],top;
struct node{
	int y,b,r,id,l;
	bool operator<(const node&b){
		return y<b.y;
	}
}c[N];
int p[N];
struct jgt{
	int v,id;
}b[N];
int ans[N];
int lst[N],nxt[N];
unordered_set<int>g;
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int C,T;cin>>C>>T;
	while(T--){
		int n,q,ma=0;cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			lst[i]=i-1;nxt[i]=i+1;
			ma=max(ma,a[i]);
			pre[i]=pre[i-1]+a[i];
		}for(int i=1;i<=n;i++)cin>>x[i];
		if(C>=15&&C<=17){
			for(int i=1;i<=n;i++)a[i]-=pre[i-1],a[i]=max(a[i],a[i-1]);
			while(q--){
				int b,y,r;cin>>b>>y>>r;
				int p=upper_bound(a+1,a+1+n,b)-a-1;
				int k=upper_bound(x+1,x+1+n,y+r)-x-1;
				cout<<b+pre[min(p,k)]<<' ';
			}
		}else{
			while(q--){
				int b,y,r;cin>>b>>y>>r;
				int p=lower_bound(x+1,x+1+n,y)-x;
				bool f=1;
				for(int i=p;i&&i<=n;){
					r-=abs(x[i]-y);
					if(r<0)break;
					y=x[i];
					if(a[i]>b){
						f=!f;
						if(f)i=nxt[i];
						else i=lst[i];
						if(a[i]>b)break;
					}else{
						b+=a[i];
						if(b>=ma){
							if(f){
								int p=upper_bound(x+1,x+1+n,y+r)-x-1;
								b+=pre[p]-pre[i];
								break;
							}else{
								int p=lower_bound(x+1,x+1+n,y-r)-x;
								b+=pre[i-1]-pre[p-1];
								break;
							}
						}nxt[lst[i]]=nxt[i];
						lst[nxt[i]]=lst[i];
						g.insert(lst[i]);
						g.insert(nxt[i]);
						if(f)i=nxt[i];
						else i=lst[i];
					}
				}for(int i:g)lst[i]=i-1,nxt[i]=i+1;
				g.clear();cout<<b<<' ';
			}
		}cout<<'\n';
	}
	return 0;
}
