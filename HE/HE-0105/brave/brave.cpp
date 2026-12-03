#include<bits/stdc++.h>
using namespace std;
#define int64 long long
const int L=5e5+5,inf=1e9+7;

int c,T,n,q,lg[L],x[L];
int64 st[L][20],pre[L],a[L];
/*
int64 read(){
	int res=0,f=1;
	char u=getchar();
	if(u<'0'&&u>'9'){
		while(u>'9'&&u<'0'){
			if(u=='-') f=-1;
			u=getchar();
		}
	} 
	while(u>='0'&&u<='9'){
		res=(res<<1)+(res<<3)+u-'0';
		u=getchar();
	}
	return res*f;
}

void out(int64 x){
	if(x<0){
		x=-x;
		putchar('-');
	}
	if(x>9) out(x/10);
	putchar(x%10+'0');
}*/

inline void build(){
	for(int j=1;j<=lg[n];j++){
		for(int i=1;i+(1<<j)-1<=n;i++){
			st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
		}
	}
}
inline int64 query(int l,int r){
	int k=lg[r-l+1];
	return max(st[l][k],st[r-(1<<k)+1][k]);
}

inline bool left(int64& num,int& pl,int64& t){
	if(pl>n) return 1;
	int l=pl,r=n;
	if(num<a[pl]) r=pl-1;
	while(l<r){
		int mid=(l+r+1)>>1;
		if(num<query(pl,mid)+pre[pl-1]) r=mid-1;
		else l=mid;
	}
//	cout<<r<<' ';
	if(r<pl) return 0; 
	if(t>=x[r]-x[pl]){
		num+=pre[r]-pre[pl-1];
		t-=x[r]-x[pl];
		pl=r;
	}
	else{
		int u=lower_bound(x+pl,x+r+1,t+x[pl])-x;
		num+=pre[u]-pre[pl-1];
		t-=x[u]-x[pl-1];
		pl=u;
//		cout<<u<<' ';
	}
//	cout<<num<<' '<<pl<<' '<<t<<'\n';
	return 1;
}

inline bool right(int64& num,int& pl,int64& t){
	if(pl<1) return 1;
	int l=1,r=pl;
	if(num<a[pl]) l=pl+1;
	while(l<r){
		int mid=(l+r)>>1;
		if(num<query(mid,pl)+pre[mid-1]) l=mid+1;
		else r=mid;
	}
//	cout<<l<<' ';
	if(l>pl) return 0; 
	if(t>=x[pl]-x[l]){
		num+=pre[pl]-pre[l-1];
		t-=x[pl]-x[l];
		pl=l;
	}
	else{
		int u=lower_bound(x+l,x+pl+1,t+x[pl])-x;
		num+=pre[pl]-pre[u-1];
		t-=x[pl]-x[u-1];
		pl=u;
	}
	return 1;
}

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);
	//c=read();T=read();
	cin>>c>>T;
	for(int i=2;i<=n;i++) lg[i]=lg[i/2]+1;
	
	while(T--){
		cin>>n>>q;
		memset(pre,0,sizeof pre);
		memset(st,0,sizeof st);
		for(int i=1;i<=n;i++){
			//a[i]=read();
			cin>>a[i];
			pre[i]=a[i]+pre[i-1];
			st[i][0]=a[i]-pre[i-1];
		}
		for(int i=1;i<=n;i++) cin>>x[i];//x[i]=read();
		x[0]=-inf;
		x[n+1]=inf;
		build(); 
		/*
		for(int i=1;i<=n;i++) cout<<pre[i]<<' ';
		cout<<"\n\n";
		for(int i=1;i<=n;i++){
			for(int j=1;j<=n;j++){
				if(j<i) cout<<"0 ";
				else cout<<query(i,j)<<' ';
			}
			cout<<'\n';
		} 
		*/
		int64 b,t;	int y;
		while(q--){
//			b=read();y=read();t=read();
//			cout<<b<<' '<<y<<' '<<t<<'\n';
			cin>>b>>y>>t;
			int h=lower_bound(x+1,x+n+1,y)-x;
			t-=x[h]-y;y=h;
//			cout<<h<<' '<<t<<' '<<y<<'\n';
			int ll=y,rr=y-1,li=y-1,ri=y-1,cnt=0;
			while(t>=0){
				left(b,ll,t);
				if(t>=x[ll]-x[ri]){
//					cout<<'\n'<<b<<" ll "<<ll<<" t "<<t<<'\n';
					t-=x[ll]-x[ri];
					if(ll==n||t<=0) break;
					if(li==ll) cnt++;
					else cnt=0;
					if(cnt>1) break;
					li=ll;
				} 
				else break;
				right(b,rr,t);
				if(t>=x[li]-x[rr]){
					t-=x[li]-x[rr];
					if(rr==1||t<=0) break;
					if(ri==rr) cnt++;
					else cnt=0;
					if(cnt>1) break;
					ri=rr;
				}
				else break;
			}
			cout<<b<<' ';
//			out(b);
//			putchar(' ');
		}
		cout<<'\n';
//		putchar('\n');
	}
	
	return 0;
}
