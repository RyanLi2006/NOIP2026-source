#include <bits/stdc++.h>
#define int long long
const int iNf=0x3f3f3f3f3f3f3f3f;

using namespace std;
const int maxn=5e5+5;
int n,q;
int a[maxn];
int pos[maxn];
struct node{
	int cost;
	int val;
	int l;
	int r;
}nl[maxn],nr[maxn];
int pl[maxn],pr[maxn];
int cntl,cntr;
int pre[maxn];
int suf[maxn];
node n1[maxn],n2[maxn];
int cnt1,cnt2;
void solve(){
	int b,y,r;
	cin>>b>>y>>r;
	int yy=y;
	int rl,rr;
	int sum=b;
	int R=upper_bound(pos,pos+n+2,y)-pos;
	int L=R-1;
	int X=0;
	int Y=0;
	while(pos[nl[X].r]<y) ++X;
	while(pos[nr[Y].l]>y) ++Y;
//	cout<<"DATA:"<<X<<' '<<Y<<' '<<L<<' '<<R<<'\n';
	cnt1=cnt2=0;//for n1,n2;
	int cnt=0;
	int flag=0;
	if(X==cntl+1){
		n1[1+cnt1]=nl[X];
	}else{
		for(int i=R;i<=nl[X].r;++i){
			if(a[i]-(pre[i-1]-pre[L])>n1[cnt1].cost){//
				++cnt1;
				n1[cnt1].cost=a[i];
				n1[cnt1].l=i;
				n1[cnt1].r=n1[cnt1].l;
				n1[cnt1].val=a[i];
			}else{
				n1[cnt1].val+=a[i];
				n1[cnt1].r=i;
			}
		}
		for(int i=X+1;i<=cntl+1;++i){
			n1[i-X+cnt1]=nl[i];
		}
		cnt1=cntl-X+cnt1;
	}
	if(Y==cntr+1){
		n2[1+cnt2]=nr[Y];
	}else{
		for(int i=L;i>=nr[Y].l;--i){
			if(a[i]-(suf[i+1]-suf[L+1])>n2[cnt2].cost){//
				++cnt2;
				n2[cnt2].cost=a[i];
				n2[cnt2].l=i;
				n2[cnt2].r=n2[cnt2].l;
				n2[cnt2].val=a[i];
			}else{
				n2[cnt2].val+=a[i];
				n2[cnt2].l=i;
			}
		}
		for(int i=Y+1;i<=cntr+1;++i){
			n2[i-Y+cnt2]=nr[i];
		}
		cnt2=cntr-Y+cnt2;
	}
//	for(int i=0;i<=cnt1+1;++i){
//		cout<<n1[i].cost<<' ';
//		cout<<n1[i].l<<' ';
//		cout<<n1[i].r<<' ';
//		cout<<n1[i].val<<'\n';
//	}
//	for(int i=0;i<=cnt1+1;++i){
//		cout<<n2[i].cost<<' ';
//		cout<<n2[i].l<<' ';
//		cout<<n2[i].r<<' ';
//		cout<<n2[i].val<<'\n';
//	}
	int i1=1,i2=1;
	while(r>0){
//		cout<<sum<<' '<<yy<<' '<<L<<' '<<R<<' '<<"solve()\n";
		if(cnt==0){
			r-=pos[n1[i1].l]-yy;
			yy=pos[n1[i1].l];
//	cout<<"DOWN";
			if(r>=0){
				if(sum>=n1[i1].cost){
					flag=0; 
					if(r>=pos[n1[i1].r]-pos[n1[i1].l]){
						sum+=n1[i1].val;
						yy=pos[n1[i1].r];
						++i1;
					}else{
						R=n1[i1].l;
						do{
							sum+=a[R];
							r-=pos[R+1]-pos[R];
							++R;
						}while(r>=0);
						break;
					}
				}
				else{
					if(flag==1){
						break;
					}
					cnt=1;
					flag=1;
				}
			}
		}
		if(cnt==1){
			r-=yy-pos[n2[i2].r];
			yy=pos[n2[i2].r];
			if(r>=0){
				if(sum>=n2[i2].cost){
					flag=0;
					if(r>=pos[n2[i2].r]-pos[n2[i2].l]){
						sum+=n2[i2].val;
						yy=pos[n2[i2].l];
						++i2;
					}else{
						L=n2[i2].r;
						do{
							sum+=a[L];
							r-=pos[L]-pos[L-1];
							--L;
						}while(r>=0);
						break;
					}
				}
				else{
					if(flag==1){
						break;
					}
					cnt=0;
					flag=1;
				}
			}
		}
	}
	cout<<sum<<' ';
}
void run(){
	cntl=cntr=0;
	cin>>n>>q;
	for(int i=1;i<=n;++i){
		cin>>a[i];
	}
	for(int i=1;i<=n;++i){
		pre[i]=pre[i-1]+a[i];
	}
	for(int i=n;i>=1;--i){
		suf[i]=suf[i+1]+a[i];
	}
	for(int i=1;i<=n;++i){
		cin>>pos[i];
	}
	pos[0]=-iNf;
	pos[n+1]=iNf;
	a[0]=iNf;
	a[n+1]=iNf;
	nl[0].cost=0;
	nr[0].cost=0;
	for(int i=1;i<=n;++i){
		if(a[i]-pre[i-1]>nl[cntl].cost){
			++cntl;
			nl[cntl].cost=a[i];
			pl[cntl]=nl[cntl].r=nl[cntl].l=i;
			nl[cntl].val=a[i];
		}else{
			nl[cntl].val+=a[i];
			nl[cntl].r=i;
		}
	}
	for(int i=n;i>=1;--i){
		if(a[i]-suf[i+1]>nr[cntr].cost){
			++cntr;
			nr[cntr].cost=a[i];
			pr[cntr]=nr[cntr].r=nr[cntr].l=i;
			nr[cntr].val=a[i];
		}else{
			nr[cntr].val+=a[i];
			nr[cntr].l=i;
		}
	}
	nl[0].val=iNf;
	nl[0].l=nl[0].r=0;
	nl[0].cost=nl[cntl+1].cost=nl[cntl+1].val=iNf;
	nl[cntl+1].l=nl[cntl+1].r=n+1;
	
	nr[0].val=iNf;
	nr[0].l=nr[0].r=n+1;
	nr[0].cost=nr[cntr+1].cost=nr[cntr+1].val=iNf;
	nr[cntr+1].l=nr[cntr+1].r=0;
	 
//	for(int i=0;i<=cntl+1;++i){
//		cout<<nl[i].cost<<' ';
//		cout<<nl[i].l<<' ';
//		cout<<nl[i].r<<' ';
//		cout<<nl[i].val<<'\n';
//	}
//	for(int i=0;i<=cntr+1;++i){
//		cout<<nr[i].cost<<' ';
//		cout<<nr[i].l<<' ';
//		cout<<nr[i].r<<' ';
//		cout<<nr[i].val<<'\n';
//	}
	for(int i=1;i<=q;++i){
		solve();
	}
	cout<<'\n';
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(~--t){
		run();
	}
	return 0;
}

