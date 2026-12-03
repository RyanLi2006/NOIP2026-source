#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,Q,C,T,ans[10],sum[500010],vis[500010];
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
//	cout<<"!!!"<<rnf<<"\n";
	cin>>n>>Q;
	
	for(int i=1;i<=n;i++)
		cin>>p[i].a,sum[i]=sum[i-1]+p[i].a;
	for(int i=1;i<=n;i++)
		cin>>p[i].x;
	t1.build1(1,n,1);
	t2.build2(1,n,1);
//	cout<<"awa"<<t1.query(1,n,3,4,1)<<"\n";
	p[0].x=-2000000000000000000;
	p[n+1].x=2000000000000000000;
	for(int ca=1;ca<=Q;ca++){
		int b,y,t,l,r,flag=1;
		cin>>b>>y>>t;
		int nw=Find(y);
		
		t-=abs(p[nw].x-y);
		if(t<0){
			if(ca!=Q)
				cout<<b<<" ";
			else
				cout<<b<<"\n";
			continue;
		}
		int lst1=0,lst2=0;
		l=nw,r=nw;
//		cout<<"!!!"<<nw<<"\n";
		int L=nw,R=n+1,tmp=nw-1;
		while(L<=R){
			int mid=(L+R)>>1;
			if(t>=abs(p[nw].x-p[mid].x)&&t1.query(1,n,nw,mid,1)<=-sum[nw-1]+b)
				tmp=max(tmp,mid),L=mid+1;
			else
				R=mid-1;
		}
		for(int j=nw;j<=tmp;j++)
			vis[j]=1;
		tmp++;
		t-=abs(p[nw].x-p[tmp].x);
		nw=tmp;
//		cout<<"qwq"<<nw<<"\n";
		while(1){
			L=0,R=nw-1,tmp=nw;
			while(L<=R){
				int mid=(L+R)>>1;
//				cout<<mid<<" "<<t2.query(1,n,mid,nw-1,1)<<" "<<abs(p[nw].x-p[mid].x)<<"\n";
				if(t>=abs(p[nw].x-p[mid].x)&&t2.query(1,n,mid,nw-1,1)<=sum[nw-1]+b)
					tmp=min(tmp,mid),R=mid-1;
				else
					L=mid+1;
			}
//			cout<<tmp<<"\n";
			for(int j=tmp;j<nw;j++)
				vis[j]=1;
			
			tmp--;
//			cout<<"qwq"<<tmp<<"\n";
//			cout<<tmp<<" "<<nw<<"\n";
			t-=abs(p[nw].x-p[tmp].x);
			nw=tmp;
//			cout<<"!!!"<<nw<<"\n";
			if(t<=0)
				break;
//			cout<<"!!!"<<t1.query(1,n,2,n,1)<<"\n";
			int L=nw,R=n+1,tmp=nw-1;
			while(L<=R){
				int mid=(L+R)>>1;
				if(t>=abs(p[nw].x-p[mid].x)&&t1.query(1,n,nw+1,mid,1)<=-sum[nw+1]+b)
					tmp=max(tmp,mid),L=mid+1;
				else
					R=mid-1;
			}
			for(int j=nw+1;j<=tmp;j++)
				vis[j]=1;
			tmp++;
//			cout<<"qwq"<<tmp<<"\n";
//			cout<<"!!!"<<r<<" "<<tmp<<"\n";
//			cout<<tmp<<" "<<nw<<"\n";
			t-=abs(p[nw].x-p[tmp].x);
			nw=tmp;
//			cout<<"!!!"<<nw<<"\n";
			if(t<=0)
				break;
			
			if(lst1==l&&lst2==l)
				break;
			lst1=l,lst2=l;
//			for(int j=1;j<=n;j++)
//				cout<<vis[j]<<" ";
//			cout<<"\n";
		}
//		cout<<"!!!"<<l<<" "<<r<<"\n";
		int rans=0;
//		for(int j=1;j<=n;j++)
//			cout<<vis[j]<<" ";
//		cout<<"\n";
		for(int j=1;j<=n;j++){
			rans+=vis[j]*p[j].a;
			vis[j]=0;
		}
		if(ca!=Q)
			cout<<rans+b<<" ";
		else
			cout<<rans+b<<"\n";
	}
	for(int i=0;i<=n+10;i++)
		p[i].a=0,p[i].x=0,vis[i]=0;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("brave2.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>C>>T;
	for(int i=1;i<=T;i++)
		solve(i);
	
	return 0;
}
