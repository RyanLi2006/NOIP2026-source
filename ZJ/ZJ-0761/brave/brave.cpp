#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,a[500005],x[500005];
long long sum1[500005],sum2[500005];
struct node{
	int l,r;
	long long Min;
}tree[2000005];
#define lc x<<1
#define rc x<<1|1
void build(int x,int l,int r){
	tree[x].l=l;
	tree[x].r=r;
	if(l==r){
		tree[x].Min=sum1[l];
		return;
	}
	int mid=(l+r)>>1;
	build(lc,l,mid);
	build(rc,mid+1,r);
	tree[x].Min=min(tree[lc].Min,tree[rc].Min); 
}
int query(int x,int l,int r,long long k){
	if(l>r)return 0;
	if(tree[x].l==tree[x].r)return tree[x].l;
	int mid=(tree[x].l+tree[x].r)>>1,ans=0;
	if(l<=mid&&tree[lc].Min<k)ans=query(lc,l,r,k);
	if(ans)return ans;
	if(mid+1<=r&&tree[rc].Min<k)return query(rc,l,r,k);
	return 0;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		while(q--){
			int y,L=0,R=0;
			long long b,r,add=0,cnt=1,t=0;
			cin>>b>>y>>r;
			x[0]=y;
			int id=lower_bound(&x[1],&x[n+1],y)-x;
			if(id==n+1){
				cout<<b<<' ';
				continue;
			}
			t+=x[id]-y;
			if(t>r){
				cout<<b<<' ';
				continue;
			}
			if(b>=a[id]){
				b+=a[id];
				L=R=id;
				y=x[id];
			}
			else{
				cnt++;
				L=R=id;
			}
			if(R==n){
				cout<<b<<' ';
				continue;
			}
			skip:;
			do{
				add=0;
				if(cnt&1){
					t+=x[R]-y;
					if(t>r)break;
					y=x[R];
					t+=x[R+1]-y;
					if(t>r)break;
					if(b>=a[R+1]){
						b+=a[R+1];
						add=a[R+1];
						R++;
					}
					else cnt++;
				}
				else{
					t+=y-x[L];
					if(t>r)break;
					y=x[L];
					t+=y-x[L-1];
					if(t>r)break;
					if(b>=a[L-1]){
						b+=a[L-1];
						add=a[L-1];
						L--;
					}
					else cnt++;
				}
			}while(!(cnt>2&&!add)&&L!=1&&R!=n);
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
