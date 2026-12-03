#include <bits/stdc++.h>
using namespace std;
#define int long long
/*#define l_son(p) (p<<1)
#define r_son(p) (p<<1)|1
struct tree{
	int l,r,pre=0;
}t[500005*4];*/
int n,q,a[500005],id[500005],sum[500005],vis[500005];
/*void push_up(int p){
	t[p].pre=max(t[l_son(p)].pre+t[r_son(p)].pre);return ;
}
void build(int p,int l,int r){
	t[p].l=l;
	t[p].r=r;
	if (l==r){
		t[p].pre=a[l];
		return ;
	}int mid=(l+r)>>1;
	build(l_son(p),l,mid);
	build(r_son(p),mid+1,r);
	push_up(p);
	return ;
}int found(int p,int l,int r){
	if (l<=t[p].l && r>=t[p].r){
		return t[p].pre;
	}int mid=(t[p].l+t[p].r)>>1,ans=-1e18;
	if (mid>=l)ans=max(ans,found(l_son(p),l,r));
	if (mid<r)ans=max(ans,found(r_son(p),l,r));
	return ans;
}*/
void miin(){
	cin>>n>>q;
	for (int i=1;i<=n;i++)cin>>a[i];
	for (int i=1;i<=n;i++)cin>>id[i];
	sum[0]=0;
	for (int i=1;i<=n;i++)sum[i]=sum[i-1]+a[i];
	int x,y,z,nw;
	for (int i=1;i<=q;i++){
		nw=1;
		cin>>x>>y>>z;//strange place time
		if (y>=id[n]){
			cout<<x<<" ";
			continue;
		}
		int l=1,r=n,rans=1e16,lans,cnt=0;
		while (l<=r){
			int mid=(l+r)>>1;
			if (id[mid]>y){
				rans=min(rans,mid);
				r=mid-1;
			}else{
				l=mid+1;
			}
		}lans=rans-1;
		while (z>0){
			cnt++;
			if (nw==1){
				int i=rans;
				if (id[rans]-y>z)break;
				z-=id[rans]-y;y=id[rans];
				if (a[rans]<=x){
					cnt=0;
					x+=a[rans++];
					if (rans==n+1){
						break;
					}
				}else{
					nw=-nw;
				}
			}else{
				int i=lans;
				if(y-id[lans]>z)break;
				z-=y-id[lans];y=id[lans];
				if (a[lans]<=x){
					cnt=0;
					x+=a[lans--];
					if (lans==0){
						break;
					}
				}else{
					nw=-nw;
				}
			}if (cnt>=3)break;
			
		}cout<<x<<" ";
	}cout<<"\n";
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int c,T;
	cin>>c>>T;
	while (T--){
		miin();
	}return 0; 
}
