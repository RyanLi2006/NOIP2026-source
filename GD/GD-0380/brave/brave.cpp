#include<bits/stdc++.h>
#define int long long
using namespace std;
bool A;
int Cid;
int T;
int n,q;
int a[500005],x[500005];
char ch;
int ls=1;
void read(int &x){
	x=0,ch=' ';
	while(ch!='-'&&(ch<'0'||ch>'9')) ch=getchar();
	if(ch=='-'){
		ls=-1;
		ch=getchar();
	}
	else ls=1;
	while(ch>='0'&&ch<='9'){
		x=(x<<1ll)+(x<<3ll)+ch-'0';
		ch=getchar();
	}
	x=ls*x;
}
int sm[500005];
int cha[500005];
int mxcha[500005];
void CCC(int b,int y,int r){
	int l=1,rr=n,mid,tl=0;
	while(l<=rr){
		mid=(l+rr)/2;
		if(x[mid]-y<=r) l=mid+1,tl=max(tl,mid);
		else rr=mid-1; 
	}
	int tll=0;
	l=1,rr=tl;
	while(l<=rr){
		mid=(l+rr)/2;
		if(b>=mxcha[mid]) tll=max(tll,mid),l=mid+1;
		else rr=mid-1;
	}
	printf("%lld ",sm[tll]+b);
}
int mxp[500005],mxn[500005];
int st[500005][20],st1[500005][20];
int lg[500005];
int cha1[500005],sm1[500005];
void init(){
	for(int i=n;i>=1;i--){
		lg[i]=log2(i);
		st[i][0]=cha[i];
		st1[i][0]=cha1[i];
		for(int j=1;i+(1<<j)-1<=n;j++){
			st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
			st1[i][j]=max(st1[i][j-1],st1[i+(1<<(j-1))][j-1]);
		}
	}
}

int getmx(int a,int b){
	int k=lg[b-a+1];
	return max(st[a][k],st[b-(1<<k)+1][k]);
}
int getmx1(int a,int b){
	int k=lg[b-a+1];
	return max(st1[a][k],st1[b-(1<<k)+1][k]);
}

void work(){
//	scanf("%lld%lld",&n,&q);
	read(n),read(q);
	int mxx=0;
	for(int i=1;i<=n;i++){
//		scanf("%lld",&a[i]);
		read(a[i]);
		mxx=max(mxx,a[i]);
		mxp[i]=max(mxp[i-1],a[i]);
	}
	mxn[n]=a[n];
	sm1[n]=a[n];
	for(int i=n-1;i>=1;i--) mxn[i]=max(mxn[i+1],a[i]),sm1[i]=sm1[i+1]+a[i],cha1[i]=a[i]-sm1[i+1];
	for(int i=1;i<=n;i++){
//		scanf("%lld",&x[i]);
		read(x[i]);
	}

	int b,y,r;
	for(int i=1;i<=n;i++) sm[i]=sm[i-1]+a[i];
	for(int i=1;i<=n;i++) cha[i]=a[i]-sm[i-1],mxcha[i]=max(mxcha[i-1],cha[i]);
	init();
	while(q--){
		read(b),read(y),read(r);
		if(y<=x[1]){
			CCC(b,y,r);
			continue;
		}
//		scanf("%lld%lld%lld",&b,&y,&r);
		int st=n+1,l=1,rr=n,mid;
		while(l<=rr){
			mid=(l+rr)/2;
			if(x[mid]>=y) rr=mid-1,st=min(st,mid);
			else l=mid+1;
		}
		if(st==n+1){
			printf("%lld ",b);
			continue;
		}
//		cout<<endl<<endl<<"!!!!!"<<st<<endl<<endl;
		bool to=1;
//		int bb=b;
		bool bzz=0;
		int nwl=st-1;
		int nwr=st;
		while(r>0){
//			cout<<nwl<<" "<<nwr<<" "<<b<<" "<<r<<" "<<to<<endl<<endl;
//			cout<<r<<" "<<st<<" "<<to<<" "<<b<<endl<<endl;
			if(to==1){
				int l=nwr,rr=n,mid,tl=nwr-1;
				while(l<=rr){
					mid=(l+rr)/2;
					if(x[mid]-y<=r) l=mid+1,tl=max(tl,mid);
					else rr=mid-1; 
				
				}
//				cout<<tl<<endl<<endl;
				if(tl==nwr-1) break;
				
				int tll=nwr-1;
				l=nwr,rr=tl;
				while(l<=rr){
					mid=(l+rr)/2;
					if(b>=getmx(nwr,mid)+sm[nwr-1]) tll=max(tll,mid),l=mid+1;
					else rr=mid-1;
				}
				if(tll==nwr-1&&bzz) break;
				r-=x[tll+1]-y,y=x[tll+1];
				b+=sm[tll]-sm[nwr-1];
				if(tll==n) break;
				nwr=tll+1,to=0;
			}
			else{
				int l=1,rr=nwl,mid,tl=nwl+1;
				while(l<=rr){
					mid=(l+rr)/2;
					if(y-x[mid]<=r) rr=mid-1,tl=min(tl,mid);
					else l=mid+1; 
				}
				if(tl==nwl+1) break;
				int tll=nwl+1;
				l=tl,rr=nwl;
				while(l<=rr){
					mid=(l+rr)/2;
					if(b>=getmx1(mid,nwl)+sm1[nwl+1]) tll=min(tll,mid),rr=mid-1;
					else l=mid+1;
				}
				if(tll==nwl+1&&bzz) break;
				r-=y-x[tll-1],y=x[tll-1];
				b+=sm1[tll]-sm1[nwl+1];
				if(tll==1) break;
				nwl=tll-1,to=1;				
			}
			bzz=1;
		}
		printf("%lld ",b);
	}
//	printf("\n");
}
bool B;
signed main()
{
//	freopen("brave10.in","r",stdin);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&Cid,&T);
	while(T--){
		work();
		printf("\n");
	}
//	cerr<<(&A-&B)/1024.0/1024.0;
}
//0 1
//6 1
//30 2 1 2 1 1
//-6 -4 -2 0 2 4
//1 -1 14
//1 -1 15
//1 -1 16
//1 -1 1000
//1 -1 1000
//2 -1 1000






