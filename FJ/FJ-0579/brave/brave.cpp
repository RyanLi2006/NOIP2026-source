#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
#define int long long
int c,T;
int n,q,a[N],x[N],d[N];
bool att[N];
int vis[N];
int pre[N],nxt[N];
int sum[N];
int diff[N][20],logn;
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>x[i];
	for(int i=1;i<=n;i++){
		cin>>a[i];
//		d[i-1]=a[i]-a[i-1];
	}
	for(int i=1;i<=q;i++){
//		cerr<<"---"<<i<<endl;
//		cout<<"\nbegin a new challage-------\n";
		int b,y,r;
		cin>>b>>y>>r;
		int id=lower_bound(a+1,a+n+1,y)-a;
//		cout<<id<<endl;		
		if(id==n+1||a[id]-y>r){
			cout<<b;
			if(i<q)cout<<" ";
			continue;
		}
		for(int i=1;i<=n;i++){
			att[i]=0;
			vis[i]=-1;
			pre[i]=i-1;
			nxt[i]=i+1;
		}
		bool arr=0;//0-> ; 1<-
		int to,dis;
		while(r){
			while(x[id]<=b){
//				cout<<id<<" "<<y<<" "<<b<<" "<<arr<<" "<<r<<endl;
				if(r-(a[id]-y)<0||id>n)break;
				b+=x[id]; 
				att[id]=1;
				nxt[pre[id]]=nxt[id];
				pre[nxt[id]]=pre[id];
				r-=a[id]-y;
				y=a[id];
				id=nxt[id];
				if(id>n||r<=0){
//					cout<<b;
//					if(i<q)cout<<" ";
					break;
				}
			}
			if(id>n||r<0)break;
			arr=1;
			r-=a[id]-y;
			y=a[id];
			id=pre[id];
			if(!att[id]&&vis[id]==b){
				break;
			}
//			cout<<"change\n";
			vis[id]=b;
			while(x[id]<=b){
//				cout<<id<<" "<<y<<" "<<b<<" "<<arr<<" "<<r<<endl;
				if(id<1||r-(y-a[id])<0)break;
				b+=x[id]; 
				att[id]=1;
				nxt[pre[id]]=nxt[id];
				pre[nxt[id]]=pre[id];
				r-=y-a[id];
				y=a[id];
				id=pre[id];
				if(id<1||r<=0){
//					cout<<b;
//					if(i<q)cout<<" ";
					break;
				}
			}
			if(id<1||r<0)break;
			arr=0;
//			r-=a[id]-y;
			r-=y-a[id];
			y=a[id];
			if(!att[id]&&vis[id]==b){
				break;
			}
			vis[id]=b;
//			cout<<"change\n";
			id=nxt[id];
		}
		cout<<b;
		if(i<q)cout<<" ";
	}
	cout<<endl;
}
void solveB(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>x[i],sum[i]=sum[i-1]+x[i];
	for(int i=1;i<=n;i++){
		cin>>a[i];
//		d[i-1]=a[i]-a[i-1];
	}
	for(int i=1;i<=q;i++){
//		cerr<<"---"<<i<<endl;
//		cout<<"\nbegin a new challage-------\n";
		int b,y,r;
		cin>>b>>y>>r;
		int id=lower_bound(a+1,a+n+1,y)-a;
//		cout<<id<<endl;		
		if(id==n+1||a[id]-y>r){
			cout<<b;
			if(i<q)cout<<" ";
			continue;
		}
		for(int i=1;i<=n;i++){
			att[i]=0;
			vis[i]=-1;
			pre[i]=i-1;
			nxt[i]=i+1;
		}
		bool arr=0;//0-> ; 1<-
		int to,dis;
		while(r){
			bool br=0;
			while(x[id]<=b){
//				cout<<id<<" "<<y<<" "<<b<<" "<<arr<<" "<<r<<endl;
				if(r-(a[id]-y)<0||id>n)break;
				if(b>=30){
					dis=y+r;
					to=upper_bound(a+1,a+n+1,dis)-a-1;
					b+=sum[to]-sum[id-1];
					br=1;
					break;
				}
				b+=x[id]; 
				att[id]=1;
				nxt[pre[id]]=nxt[id];
				pre[nxt[id]]=pre[id];
				r-=a[id]-y;
				y=a[id];
				id=nxt[id];
				if(id>n||r<=0){
//					cout<<b;
//					if(i<q)cout<<" ";
					break;
				}
			}
			if(id>n||r<0||br)break;
			arr=1;
			r-=a[id]-y;
			y=a[id];
			id=pre[id];
			if(!att[id]&&vis[id]==b){
				break;
			}
//			cout<<"change\n";
			vis[id]=b;
			while(x[id]<=b){
//				cout<<id<<" "<<y<<" "<<b<<" "<<arr<<" "<<r<<endl;
				if(id<1||r-(y-a[id])<0)break;
				if(b>=30){
					dis=y-r;
					to=lower_bound(a+1,a+n+1,dis)-a;
					b+=sum[id]-sum[to-1];
					br=1;
					break;
				}
				b+=x[id]; 
				att[id]=1;
				nxt[pre[id]]=nxt[id];
				pre[nxt[id]]=pre[id];
				r-=y-a[id];
				y=a[id];
				id=pre[id];
				if(id<1||r<=0){
//					cout<<b;
//					if(i<q)cout<<" ";
					break;
				}
			}
			if(id<1||r<0||br)break;
			arr=0;
//			r-=a[id]-y;
			r-=y-a[id];
			y=a[id];
			if(!att[id]&&vis[id]==b){
				break;
			}
			vis[id]=b;
//			cout<<"change\n";
			id=nxt[id];
		}
		cout<<b;
		if(i<q)cout<<" ";
	}
	cout<<endl;
}
int zdz(int l,int r){
	int k=log2(r-l+1);
	return max(diff[l][k],diff[r-(1<<k)+1][k]);
}
void solveC(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>x[i];
		sum[i]=sum[i-1]+x[i];
		diff[i][0]=x[i]-sum[i-1];
	}
	for(int i=1;i<=n;i++)cin>>a[i];
	logn=log2(n);
	for(int j=1;j<=logn;j++)
		for(int i=1;i<=n;i++)
			diff[i][j]=max(diff[i][j-1],diff[i+(1<<j-1)][j-1]);
	for(int i=1;i<=q;i++){
		cerr<<"---"<<i<<endl;
		int b,y,rr;
		cin>>b>>y>>rr;
		int r=upper_bound(a+1,a+n+1,y+rr)-a-1,l=1,mid,ans=b;
		while(l<=r){
			mid=l+r>>1;
			if(zdz(1,mid)<=b){
				l=mid+1;
				ans=mid;
			}
			else r=mid-1;
		}
		cout<<b+sum[ans];
		if(i<q)cout<<" ";
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	while(T--){
		cerr<<T<<endl;
		if(c==3||(c>=10&&c<=12)/*||1*/)solveB();
//		else if((c>=15&&c<=17)||1)solveC();
		else solve();
	}
}
/*
0 1
5 1
1 1 1 1 1
1 2 3 4 5
1 0 2
*/
