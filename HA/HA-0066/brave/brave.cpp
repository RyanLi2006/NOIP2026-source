#include<bits/stdc++.h>
#define int long long
using namespace std;
int T,c;
int n,q;
const int N=500005;
int a[N],x[N];
int pre[N],nxt[N];
int sum[N];
struct ask{
	int b,y,r,bb;
}qu[N];
struct node{
	int v,ty,id;
}h[N];
int li[N];
int t[N<<1];
void build(int k,int l,int r){
	if(l==r){
		t[k]=1e9;
		return;	
	}
	int mid=(l+r)>>1;
	build(k*2,l,mid);
	build(k*2+1,mid+1,r);
	t[k]=1e9; 
}
void update(int k,int l,int r,int X,int v){
	if(l==r){
		t[k]=min(t[k],v);
		return;
	}
	int mid=(l+r)>>1;
	if(X<=mid)update(k*2,l,mid,X,v); 
	else update(k*2+1,mid+1,r,X,v);
	t[k]=min(t[k*2],t[k*2+1]);
}
int query(int k,int l,int r,int X,int Y){
	if(l>Y||r<X)return 1e9;
	if(X<=l&&r<=Y)return t[k];
	int mid=(l+r)>>1;
	return min(query(k*2,l,mid,X,Y),query(k*2+1,mid+1,r,X,Y));
}
bool vis[N];
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)cin>>x[i];
	if(c>=15&&c<=17){
		int num=0;
		for(int i=1;i<=n;i++)sum[i]=sum[i-1]+a[i],h[++num]={a[i]-sum[i-1],1,i},li[num]=a[i]-sum[i-1];
		for(int i=1;i<=q;i++){
			cin>>qu[i].b>>qu[i].y>>qu[i].r;
			h[++num]={qu[i].b,0,i};
			li[num]=qu[i].b;
		}
		sort(li+1,li+num+1);
		int cnt=unique(li+1,li+num+1)-li-1;
		build(1,1,cnt);
		for(int i=1;i<=num;i++){
			int g=lower_bound(li+1,li+cnt+1,h[i].v)-li;
			if(h[i].ty)
				update(1,1,cnt,g,h[i].id);
			else
				qu[h[i].id].bb=g;
		} 
		for(int i=1;i<=q;i++){
			int f1=query(1,1,cnt,qu[i].bb+1,cnt),f2=0;
			int l=1,r=n;
			while(l<=r){
				int mid=(l+r)>>1;
				if(x[mid]-qu[i].y<=qu[i].r) {
					f2=mid;
					l=mid+1;
				}
				else r=mid-1;
			}
			int f=min(f1-1,f2);
			cout<<qu[i].b+sum[f]<<" ";
		}
		cout<<"\n";
		return;
	}
	while(q--){
		int b,y,r;
		cin>>b>>y>>r;
		int now=0,us=0;
		for(int i=1;i<=n;i++){
			pre[i]=i-1;
			nxt[i]=(i==n?0:i+1);
			vis[i]=0;
		}
		for(int i=1;i<=n;i++){
			if(x[i]>y){
				now=i;
				us=x[i]-y;
				break;
			}
		}
		int num=n,f=0;
		while(num&&us<=r&&now){
			if(a[now]<=b){
				b+=a[now];
				int L=pre[now],R=nxt[now];
				nxt[L]=R;
				pre[R]=L;
			}
			else{
				if(vis[now])break;
				vis[now]=1;
				f^=1;
			}
			if(f==0){
				us+=(x[nxt[now]]-x[now]);
				now=nxt[now]; 
			}else{
				us+=(x[now]-x[pre[now]]);
				now=pre[now]; 
			}
		}
		cout<<b<<" ";
	}
	cout<<"\n";
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--)solve();
	return 0;
}
