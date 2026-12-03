#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5;
int C,T,n,q,pre[N],suf[N],rec[N];
struct node{int att,pos;}a[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i].att;
		for(int i=1;i<=n;i++)cin>>a[i].pos;
		for(int i=1;i<=n;i++)pre[i]=pre[i-1]+a[i].att;
		suf[n+1]=0;
		for(int i=n;i>=1;i--)suf[i]=suf[i+1]+a[i].att;
		if(C<15||C>17){
			int maxn=0;
			for(int i=1;i<=n;i++)maxn=max(maxn,a[i].att);
			while(q--){
				int ans,pos,t;
				cin>>ans>>pos>>t;
				int l=1,r=n;
				while(l<=r){
					int mid=(l+r)>>1;
					if(a[mid].pos>=pos)r=mid-1;
					else l=mid+1;
				}
				if(l==n+1||t<a[l].pos-pos){
					cout<<ans;
					if(q)cout<<" ";
					continue;
				}
				t-=a[l].pos-pos;
				r=l-1,pos=a[l].pos;
				int dir=1,dea=0;
				while(true){
					if(dea>=2)break;
					if(dir){
						if(r+1>n)break;
						if(ans>=maxn){
							int L=r+1,R=n;
							while(L<=R){
								int mid=(L+R)>>1;
								if(t>=a[mid].pos-pos)L=mid+1;
								else R=mid-1;
							}
							ans+=pre[R]-pre[r];
							break;
						}
						if(t<a[r+1].pos-pos)break;
						t-=a[r+1].pos-pos;
						pos=a[r+1].pos;
						if(ans>=a[r+1].att){
							ans+=a[r+1].att;
							r++;
							dea=0;
						}else dir^=1,dea++;
					}else{
						if(l-1<1)break;
						if(ans>=maxn){
							int L=1,R=l-1;
							while(L<=R){
								int mid=(L+R)>>1;
								if(t>=pos-a[mid].pos)R=mid-1;
								else L=mid+1;
							}
							ans+=pre[l-1]-pre[L-1];
							break;
						}
						if(t<pos-a[l-1].pos)break;
						t-=pos-a[l-1].pos;
						pos=a[l-1].pos;
						if(ans>=a[l-1].att){
							ans+=a[l-1].att;
							l--;
							dea=0; 
						}else dir^=1,dea++;
					}
				}
				cout<<ans;
				if(q)cout<<" ";
			}
			if(T)cout<<"\n";
			continue;
		}
		if(15<=C&&C<=17){
			for(int i=1;i<=n;i++)rec[i]=max(rec[i-1],a[i].att-pre[i-1]);
			while(q--){
				int ans,pos,t;
				cin>>ans>>pos>>t;
				int l=1,r=n;
				while(l<=r){
					int mid=(l+r)>>1;
					if(t>=a[mid].pos-pos)l=mid+1;
					else r=mid-1;
				}
				if(!r){
					cout<<ans;
					if(q)cout<<" ";
					continue;
				}
				l=1;
				while(l<=r){
					int mid=(l+r)>>1;
					if(ans>=rec[mid])l=mid+1;
					else r=mid-1;
				}
				cout<<ans+pre[r];
				if(q)cout<<" ";
			}
			if(T)cout<<"\n";
			continue;
		}
		
	}
	return 0;
}
