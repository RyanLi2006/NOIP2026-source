#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,Q,C,T,ans[10],sum[500010];
struct monster{
	int x,a;
}p[500010];
struct ppp{
	int b,y,t;
};
queue<ppp>q;
struct www{
	int t[2000010];
	void pushup(int id){
		t[id]=max(t[id<<1],t[(id<<1)|1]); 
	}
	void build1(int l,int r,int id){
		if(l==r){
			t[id]=p[l].a-sum[l-1];
			return ;
		}
		int mid=(l+r)>>1;
		build1(l,mid,id<<1),build1(mid+1,r,(id<<1)|1);
		pushup(id);
	}
	void build2(int l,int r,int id){
		if(l==r){
			t[id]=p[l].a+sum[l];
			return ;
		}
		int mid=(l+r)>>1;
		build2(l,mid,id<<1),build2(mid+1,r,(id<<1)|1);
		pushup(id);
	}
	int query(int l,int r,int ql,int qr,int id){
		
		if(l>qr||r<ql)
			return -100000000000000000;
		if(l>=ql&&r<=qr){
//			cout<<"!!!!!"<<l<<" "<<r<<"\n"; 
			return t[id];
		}
		int mid=(l+r)>>1;
		return max(query(l,mid,ql,qr,id<<1),query(mid+1,r,ql,qr,(id<<1)|1));
	}
}t1,t2;
int Find(int x){
	int l=1,r=n,pos=0;
	while(l<=r){
		int mid=(l+r)>>1;
		if(p[mid].x>=x)
			pos=mid,r=mid-1;
		else
			l=mid+1; 
	}
	return pos;
}
void solve(int rnf){
	cin>>n>>Q;
	
	for(int i=1;i<=n;i++)
		cin>>p[i].a,sum[i]=sum[i-1]+p[i].a;
	for(int i=1;i<=n;i++)
		cin>>p[i].x;
	t1.build1(1,n,1);
	p[0].x=-2000000000;
	p[n+1].x=2000000000;
	for(int j=1;j<=Q;j++){
		int b,y,t,l,r,flag=1;
		cin>>b>>y>>t;
		if(y<p[1].x&&n>2000){
			int l=1,r=n,tmp=0;
			while(l<=r){
				int mid=(l+r)>>1;
				if(abs(p[mid].x-y)<=t&&t1.query(1,n,1,mid,1)<=b)
					l=mid+1,tmp=max(tmp,mid);
				else
					r=mid-1;
			}
			if(j!=Q)
				cout<<sum[tmp]+b<<" ";
			else
				cout<<sum[tmp]+b<<"\n";
			continue; 
		}
		for(int i=1;i<=n+1;i++){
			if(p[i].x>y&&p[i-1].x<y){
				l=i-1,r=i;
				break;
			}
		}
		int nw=y;
		while(t&&flag){
			int qwq=1,lst1=r,lst2=l;
			while(r<=n&&t>=abs(p[r].x-nw)){
				qwq=0;
				t-=abs(p[r].x-nw);
				nw=p[r].x;
				if(b>=p[r].a){
					b+=p[r].a;
					r++;
				}
				else
					break;
			}
			if(qwq||r==n+1||t<=abs(p[r].x-nw))
				break;
			qwq=1;
			while(l>=1&&t>=abs(p[l].x-nw)){
				qwq=0;
				t-=abs(p[l].x-nw);
				nw=p[l].x;
				if(b>=p[l].a){
					b+=p[l].a;
					l--;
				}
				else
					break;
			}
			if(qwq||l==0||t<=abs(p[l].x-nw))
				break; 
			if(r==lst1&&l==lst2)
				break;
		}
		if(j!=Q)
			cout<<b<<" ";
		else
			cout<<b<<"\n";
	}
	for(int i=0;i<=n+10;i++)
		p[i].a=0,p[i].x=0;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>C>>T;
	for(int i=1;i<=T;i++)
		solve(i);
	
	return 0;
}
