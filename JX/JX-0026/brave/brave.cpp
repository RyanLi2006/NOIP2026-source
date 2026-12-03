#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5;
int c,T,n,q,a[N],s[N],x[N],ans[N];
struct node{
	int l,r,mxr=-1e16,mxl=-1e16;
	void save(int kl,int kr){
		mxl=kl,mxr=kr;
	}
}tr[N*25];
void pushup(int t){
	tr[t].mxl=max(tr[t<<1].mxl,tr[t<<1|1].mxl);
	tr[t].mxr=max(tr[t<<1].mxr,tr[t<<1|1].mxr);
}
void build(int t=1,int l=1,int r=n+2){
	tr[t].mxr=tr[t].mxl=-1e16;
	if(l==r)return;
	int mid=l+r>>1;
	build(t<<1,l,mid);
	build(t<<1|1,mid+1,r);
}
void update(int x,int kl,int kr,int t=1,int l=1,int r=n+2){
	if(l==r){
		tr[t].save(kl,kr);
		return;
	}
	int mid=l+r>>1;
	if(x<=mid)update(x,kl,kr,t<<1,l,mid);
	else update(x,kl,kr,t<<1|1,mid+1,r);
	pushup(t);
}
int qur(int y,int val,int t=1,int l=1,int r=n+2){
	if(l==r)return l-1;
	int mid=l+r>>1,mx=tr[t<<1].mxr;
	if(mx<=val)return qur(y,val,t<<1|1,mid+1,r);
	else return qur(y,val,t<<1,l,mid);
}
int qul(int y,int val,int t=1,int l=1,int r=n+2){
	if(l==r)return r-1;
	int mid=l+r>>1,mx=tr[t<<1|1].mxl;
	if(mx<=val)return qul(y,val,t<<1,l,mid);
	else return qul(y,val,t<<1|1,mid+1,r);
}
struct ques{
	int b,y,r,id;
}qu[N];
bool cmp(ques a,ques b){
	return a.y<b.y;
}
void clear(){
	for(int i=0;i<=n+1;i++)x[i]=a[i]=s[i]=ans[i]=0;
	build();
}
signed main(){
	ios::sync_with_stdio(0);cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--){
		clear();
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i],s[i]=s[i-1]+a[i];
		s[n+1]=s[n];
		for(int i=1;i<=n;i++)cin>>x[i];
		x[0]=x[1],x[n+1]=x[n];
		for(int i=1;i<=q;i++)cin>>qu[i].b>>qu[i].y>>qu[i].r,qu[i].id=i;
		sort(qu+1,qu+q+1,cmp);
		build();
		for(int i=1;i<=n;i++)update(i+1,-1e16,a[i]-s[i-1]);
		for(int i=1,j=1;i<=q;i++){
			int b=qu[i].b,R=qu[i].r,y=qu[i].y;
			int l=0,r=n+1,res=0;
			while(l<=r){
				int mid=l+r>>1;
				if(x[mid]<=y)l=mid+1,res=mid;
				else r=mid-1;
			}
			while(j<=n && x[j]<=y)update(j+1,a[j]+s[j],-1e16),j++;
			int op=1,fl=0,ti=0,xl=y,xr=y;
			l=res,r=min(res+1,n+1);
			while(fl<2 && ti<=R){
				if(op==1){
					int tr=qur(r,b-s[r-1]);
					if(tr==r)fl++;
					else fl=0;
					if(ti+x[tr]-xl>=R){
						int xx=xl+R-ti,tt=r;
						r=tr,res=l;
						while(l<=r){
							int mid=l+r>>1;
							if(x[mid]<=xx)l=mid+1,res=mid;
							else r=mid-1;
						}
						b+=max(s[res-(b+s[res-1]-s[tt-1]>=a[res] ? 0 : 1)]-s[tt-1],0ll);
						break;
					}
					if(tr==n+1){
						b+=s[n]-s[r-1];
						break;
					}
					ti+=x[tr]-xl;
					xr=x[tr];
					b+=s[tr-1]-s[r-1],r=tr;
				}
				else{
					int tl=qul(l,b+s[l]);
					if(tl==l)fl++;
					else fl=0;
					if(ti+xr-x[tl]>=R){
						int xx=xr-R+ti,tt=l;
						l=tl,res=r;
						while(l<=r){
							int mid=l+r>>1;
							if(x[mid]>=xx)r=mid-1,res=mid;
							else l=mid+1;
						}
						b+=max(s[tt]-s[res-(b+s[tt]-s[res]>=a[res] ? 1 : 0)],0ll);
						break;
					}
					if(tl==0){
						b+=s[l];
						break;
					}
					ti+=xr-x[tl];
					xl=x[tl];
					b+=s[l]-s[tl],l=tl;
				}
				op^=1;
			}
			ans[qu[i].id]=b;
		}
		for(int i=1;i<=q;i++){
			cout<<ans[i];
			if(i!=q)cout<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
