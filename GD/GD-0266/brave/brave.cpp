#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN=5e5+5;
int Case,n,q,a[MAXN],x[MAXN];
int pre[MAXN];
struct SegmentTree{
	int l,r;
	int maxn1,maxn2;
}t[MAXN*4];
inline void push_up(int i){
	t[i].maxn1=max(t[i*2].maxn1,t[i*2+1].maxn1);
	t[i].maxn2=max(t[i*2].maxn2,t[i*2+1].maxn2);
}
inline void build(int i,int l,int r){
	t[i].l=l,t[i].r=r;
	if(l==r){
		t[i].maxn1=a[l]-pre[l-1];
		t[i].maxn2=a[l]+pre[l];
		return;
	}
	int mid=(l+r)>>1;
	build(i*2,l,mid);
	build(i*2+1,mid+1,r);
	push_up(i);
}
inline int query1(int i,int l,int r,int num){//[l,r]内从左往右第一个大于num的位置 
	if(t[i].maxn1<=num)return r;
	if(t[i].l==t[i].r)return t[i].l;
	if(t[i*2].r<l)return query1(i*2+1,l,r,num);
	if(t[i*2+1].l>r)return query1(i*2,l,r,num);
	return min(query1(i*2,l,r,num),query1(i*2+1,l,r,num));
}
inline int query2(int i,int l,int r,int num){//[l,r]内从右往左第一个大于num的位置 
	if(t[i].maxn2<=num)return l;
	if(t[i].l==t[i].r)return t[i].l;
	if(t[i*2+1].l>r)return query2(i*2,l,r,num);
	if(t[i*2].r<l)return query2(i*2+1,l,r,num);
	return max(query2(i*2,l,r,num),query2(i*2+1,l,r,num));
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>Case>>Case;
	while(Case--){
		for(int i=1;i<=n;i++){
			a[i]=x[i]=pre[i]=0;
		}
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			pre[i]=pre[i-1]+a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		build(1,1,n);
		for(int i=1,b,y,r;i<=q;i++){
			cin>>b>>y>>r;
			int L1=lower_bound(x+1,x+1+n,y)-x;
			int R1=upper_bound(x+1,x+1+n,y+r)-x-1;
			int ans=b;
			if(L1>R1){
				cout<<ans<<" ";
				continue;
			}
			int id1=query1(1,L1,R1,ans-pre[L1-1]);
			if(ans+pre[id1-1]-pre[L1-1]>=a[id1]){
				cout<<ans+pre[id1]-pre[L1-1]<<" ";
				continue;
			}
			ans+=pre[id1-1]-pre[L1-1];
			r-=2*(x[id1]-y);
			
			int R2=L1-1;
			int L2=lower_bound(x+1,x+1+n,y-r)-x;
			if(L2>R2){
				cout<<ans<<" ";
				continue;
			}
			int id2=query2(1,L2,R2,ans+pre[R2]);
			if(ans+pre[R2]-pre[id2]>=a[id2]){
				cout<<ans+pre[R2]-pre[id2-1]<<" ";
				continue;
			}
			ans+=pre[R2]-pre[id2];
			r-=2*(y-x[id2])+x[id1]-y;

			int L3=lower_bound(x+1,x+1+n,x[id1])-x;
			int R3=upper_bound(x+1,x+1+n,x[id1]+r)-x-1;
			if(L3>R3){
				cout<<ans<<" ";
				continue;
			}
			int id3=query1(1,L3,R3,ans-pre[L3-1]);
			if(ans+pre[id3-1]-pre[L3-1]>=a[id3]){
				cout<<ans+pre[id3]-pre[L3-1]<<" ";
				continue;
			}
			ans+=pre[id3-1]-pre[L3-1];
			r-=2*(x[id3]-x[id1])+x[id1]-x[id2];
			
			int R4=L2-1;
			int L4=lower_bound(x+1,x+1+n,x[id2]-r)-x;
			if(L4>R4){
				cout<<ans<<" ";
				continue;
			}
			int id4=query2(1,L4,R4,ans+pre[R4]);
			if(ans+pre[R4]-pre[id4]>=a[id4]){
				cout<<ans+pre[R4]-pre[id4-1]<<" ";
				continue;
			}
			ans+=pre[R4]-pre[id4];
			cout<<ans<<" ";
		}
		cout<<'\n';
	}
}
