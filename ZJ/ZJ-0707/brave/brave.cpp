#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+10;
int c,T,n,q,Llen,Rlen;
ll a[N],sum[N],x[N],L[N],R[N];
int numMin,rtMin[N];
struct nodeMin{
	int l,r,Min;
};
struct PSTMin{
	nodeMin T[N<<5];
	#define l(p) T[p].l
	#define r(p) T[p].r
	#define Min(p) T[p].Min
	void clear(){
		for(int i=0;i<=numMin;i++)l(i)=r(i)=0,Min(i)=n+1;
		numMin=0;
	}
	void New(int &p){
		T[++numMin]=T[p];
		p=numMin;
	}
	void update(int &p,int l,int r,int x,int v){
		New(p);
		Min(p)=min(Min(p),v);
		if(l==r)return ;
		int mid=l+r>>1;
		if(x<=mid)update(l(p),l,mid,x,v);
		else update(r(p),mid+1,r,x,v);
	}
	int query(int p,int l,int r,int ql,int qr){
		if(!p)return n+1;
		if(ql<=l&&r<=qr)return Min(p);
		int mid=l+r>>1,res=n+1;
		if(ql<=mid)res=min(res,query(l(p),l,mid,ql,qr));
		if(qr>mid)res=min(res,query(r(p),mid+1,r,ql,qr));
		return res;
	}
}TreeMin;
int numMax,rtMax[N];
int _;
struct nodeMax{
	int l,r,Max;
};
struct PSTMax{
	nodeMax T[N<<5];
	#define l(p) T[p].l
	#define r(p) T[p].r
	#define Max(p) T[p].Max
	void clear(){
		for(int i=1;i<=numMax;i++)l(i)=r(i)=0,Max(i)=0;
		numMax=0;
	}
	void New(int &p){
		T[++numMax]=T[p];
		p=numMax;
	}
	void update(int &p,int l,int r,int x,int v){
		New(p);
		Max(p)=max(Max(p),v);
		if(l==r)return ;
		int mid=l+r>>1;
		if(x<=mid)update(l(p),l,mid,x,v);
		else update(r(p),mid+1,r,x,v);
	}
	int query(int p,int l,int r,int ql,int qr){
		if(!p)return 0;
		if(ql<=l&&r<=qr)return Max(p);
		int mid=l+r>>1,res=0;
		if(ql<=mid)res=max(res,query(l(p),l,mid,ql,qr));
		if(qr>mid)res=max(res,query(r(p),mid+1,r,ql,qr));
		return res;
	}
}TreeMax;
ll b,y,j,Ltot,Rtot;
bool flag;
int Lpos,Rpos;
void solveR(int s){
	if(s>n){
		flag=true;
		return ;
	}
	int pos=upper_bound(R+1,R+Rlen+1,b+Ltot-sum[s-1])-R;
	int res=TreeMin.query(rtMin[s],1,Rlen,pos,Rlen);
	ll dist=x[res]-y;
	if(j<dist){
		int to=upper_bound(x+1,x+n+1,y+j)-x-1;
		if(to>=Rpos)Rtot+=sum[to]-sum[Rpos];
		flag=true;
		return ;
	}
	else{
		Rtot+=sum[res-1]-sum[Rpos];
		Rpos=res-1;
		if(j<=dist*2){
			flag=true;
			return ;
		}
		else j-=dist*2;
	}
}
void solveL(int s){
	if(s==0){
		flag=true;
		return ;
	}
	int pos=upper_bound(L+1,L+Llen+1,b+Rtot+sum[s])-L;
	int res=TreeMax.query(rtMax[s],1,Llen,pos,Llen);
	ll dist=y-x[res];
	if(j<dist){
		int to=lower_bound(x+1,x+n+1,y-j)-x;
		if(to<=Lpos)Ltot+=sum[Lpos-1]-sum[to-1];
		flag=true;
		return ;
	}
	else{
		Ltot+=sum[Lpos-1]-sum[res];
		Lpos=res+1;
		if(j<=dist*2){
			flag=true;
			return ;
		}
		else j-=dist*2;
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin>>c>>T;
	for(_=1;_<=T;_++){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i],sum[i]=sum[i-1]+a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		x[0]=-1e16,x[n+1]=1e16;
		for(int i=1;i<=n;i++){
			L[i]=a[i]+sum[i];
			R[i]=a[i]-sum[i-1];
		}
		sort(L+1,L+n+1);
		sort(R+1,R+n+1);
		Llen=unique(L+1,L+n+1)-L-1;
		Rlen=unique(R+1,R+n+1)-R-1;
		TreeMin.clear();
		rtMin[n+1]=0;
		for(int i=n;i;i--){
			rtMin[i]=rtMin[i+1];
			TreeMin.update(rtMin[i],1,Rlen,lower_bound(R+1,R+Rlen+1,a[i]-sum[i-1])-R,i);
		}
		TreeMax.clear();
		rtMax[0]=0;
		for(int i=1;i<=n;i++){
			rtMax[i]=rtMax[i-1];
			TreeMax.update(rtMax[i],1,Llen,lower_bound(L+1,L+Llen+1,a[i]+sum[i])-L,i);
		}
		for(;q--;){
			cin>>b>>y>>j;
			int s=lower_bound(x+1,x+n+1,y)-x;
			flag=false;
			Lpos=s;
			Rpos=s-1;
			Ltot=0,Rtot=0;
			while(1){
				int lstL=Lpos,lstR=Rpos;
				solveR(s);
				if(flag)break;
				solveL(s-1);
				if(flag)break;
				if(Lpos==lstL&&Rpos==lstR)break;
			}
			cout<<b+Ltot+Rtot;
			if(q==0)cout<<'\n';
			else cout<<' ';
		}
	}
	return 0;
}