#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int N=5e5+5;
const int inf=1e16+5;
int n,q,a[N],x[N],s[N],b[N],res[N];
struct node1{
	int b,y,r,ans;
}Q[N];
bool cmp1(node1 node11,node1 node12){
	return node11.y<node12.y;
}
struct node2{
	int lazy,val;
}tree[N*4];
void push_up(int i){
	tree[i].val=min(tree[i*2].val,tree[i*2+1].val);
}
void add(int i,int s){
	tree[i].lazy+=s;tree[i].val+=s;
}
void push_down(int i){
	int s=tree[i].lazy;
	if(s==0)return;
	tree[i].lazy=0;
	add(i*2,s);add(i*2+1,s);
}
void bl(int i,int l,int r){
	if(l==r){
		tree[i].val=b[l];
		tree[i].lazy=0;
		return;
	}
	int mid=(l+r)/2;
	bl(i*2,l,mid);bl(i*2+1,mid+1,r);
	push_up(i);
}
void update(int i,int l,int r,int L,int R,int s){
	if(l>R||r<L)return;
	if(l>=L&&r<=R){
		add(i,s);return;
	}
	int mid=(l+r)/2;
	push_down(i);
	update(i*2,l,mid,L,R,s);
	update(i*2+1,mid+1,r,L,R,s);
	push_up(i);
}
int query(int i,int l,int r,int L,int R){
	//cout<<i<<' '<<l<<' '<<r<<endl; 
	if(l>R||r<L)return inf;
	if(l>=L&&r<=R)return tree[i].val;
	int mid=(l+r)/2;
	push_down(i);
	return min(query(i*2,l,mid,L,R),query(i*2+1,mid+1,r,L,R));
}
bool check(int l,int r,int x,int t,int T,int x1,int x2){
	if(x2-x1>T-t)return 0;
//	cout<<t<<' '<<T<<' '<<x1<<' '<<x2<<endl;
	if(query(1,1,n,l,r)+x>=0)return 1;
	return 0;
}
void work(int i,int p){
	int L=p,R=p+1,cnt=0,t=Q[i].r,last_L=L,last_R=R+1,xL=Q[i].y,xR=Q[i].y,sumt=0,fl=0,fr=0;
	if(R==n+1){
		Q[i].ans=s[R-1]-s[L]+Q[i].b;
		return ;
	}
	while(1){
		cnt++;
		if(fl==1&&fr==1)break;
		if(sumt>=t)break;
		if(cnt%2==1&&fr==0){
			int l=R,r=n,mid,ans=inf;
			while(l<=r){
				mid=(l+r)/2;
				if(check(R,mid,Q[i].b+s[p]-s[L],sumt,t,Q[i].y,x[mid])){
					l=mid+1;ans=mid;
				}
				else r=mid-1;
			}
			if(ans==inf){
				fr=1;
				sumt+=(x[R]-Q[i].y)*2;
				
				if(R==n+1){
					Q[i].ans=s[R-1]-s[L]+Q[i].b;
					return ;
				}
			}
			else{
				R=ans+1;
				sumt+=(x[R]-Q[i].y)*2;
				if(R==last_R)fr=1;
				if(R==n+1){
					Q[i].ans=s[R-1]-s[L]+Q[i].b;
					return ;
				}
				last_R=R;	
			}
			
		}
		if(cnt%2==0&&fl==0){
			int l=1,r=L,mid,ans=inf;
			while(l<=r){
				mid=(l+r)/2;
				if(check(mid,L,Q[i].b+s[R-1]-s[p],sumt,t,x[mid],Q[i].y)){
					r=mid-1;ans=mid;
				}
				else l=mid+1;
			}
			if(ans==inf){
			fl=1;	
				sumt+=(Q[i].y-x[L])*2;
				if(l==0){
					Q[i].ans=s[R-1]-s[L]+Q[i].b;
					return ;
				}
			}
			else{
				if(l==0){
					Q[i].ans=s[R-1]-s[L]+Q[i].b;
					return ;
				}
				L=ans-1;
				sumt+=(Q[i].y-x[L])*2;
				if(L==last_L)fl=1;
				last_L=L;	
			}
			
		}
	}
	Q[i].ans=s[R-1]-s[L]+Q[i].b;
}
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)cin>>x[i];
	for(int i=1;i<=q;i++)cin>>Q[i].b>>Q[i].y>>Q[i].r;
	
	s[0]=0;
	for(int i=1;i<=n;i++)s[i]=s[i-1]+a[i];
	
//	sort(Q+1,Q+q+1,cmp1);
	
	for(int j=1;j<=q;j++){
	int now_y=0,last_y;
		for(int i=1;i<=n;i++){
			if(x[i]<Q[j].y)now_y=i;
			else break;
		}
		for(int i=now_y;i>=1;i--){
			b[i]=s[now_y]-s[i]-a[i];
		}
		for(int i=now_y+1;i<=n;i++){
			b[i]=s[i-1]-s[now_y]-a[i];
		}
		last_y=now_y;	
		
		bl(1,1,n);
		
		work(j,now_y);	
		cout<<Q[j].ans<<' ';
	}
	cout<<endl;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c,t;
	cin>>c>>t;
	while(t){
		t--;
		solve();
	}
	return 0;
}
//感觉要写到200行！！！！！！