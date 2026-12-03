#include<bits/stdc++.h>
using namespace std;
#define int long long
#define N 500005
#define pii pair<int,int>
#define x first
#define s second
pii a[N];
int cs,n,q,sum[N],mx[N];
bitset<N>b,c;
bitset<2005>bb,cc;
//b[n+1-x]=c[x]
inline int fd(int x,bool w){
	if(w==1){
		x=b._Find_next(x);
	}else{
		x=n-c._Find_next(n-x+1)+1;
	}return x;
}  
inline int work(int p,int v,int t){//原坐标,攻击力,时间 
	pii o={p,0};
	int x=lower_bound(a+1,a+n+1,o)-a-1;
	//cout<<x<<',';
	bool w=1;b.set();c.set();
	a[0]={-1e18,1e18};
	a[n+1]={1e18,1e18};
	int cnt=0;
	for(int i=1;t>0;++i){
		int dx=fd(x,w);
		//cout<<dx<<',';
		int k=(i==1? p:a[x].x);
		t-=abs(a[dx].x-k);
		if(t<0)break;
		if(a[dx].s<=v){
			v+=a[dx].s;cnt=0;
			b[dx]=c[n-dx+1]=0;
		}else{
			++cnt;w=!w;
		}x=dx;if(cnt>=2)break;
	}//cout<<'\n';
	return v;
}



inline int fd2(int x,bool w){
	if(w==1){
		x=bb._Find_next(x);
	}else{
		x=n-cc._Find_next(n-x+1)+1;
	}return x;
}  
inline int work2(int p,int v,int t){//原坐标,攻击力,时间 
	pii o={p,0};
	int x=lower_bound(a+1,a+n+1,o)-a-1;
	//cout<<x<<',';
	bool w=1;bb.set();cc.set();
	a[0]={-1e18,1e18};
	a[n+1]={1e18,1e18};
	int cnt=0;
	for(int i=1;t>0;++i){
		int dx=fd2(x,w);
		//cout<<dx<<',';
		int k=(i==1? p:a[x].x);
		t-=abs(a[dx].x-k);
		if(t<0)break;
		if(a[dx].s<=v){
			v+=a[dx].s;cnt=0;
			bb[dx]=cc[n-dx+1]=0;
		}else{
			++cnt;w=!w;
		}x=dx;if(cnt>=2)break;
	}//cout<<'\n';
	return v;
}

inline void cl(){
	cin>>n>>q;mx[0]=0;
	for(int i=1;i<=n;++i){
		cin>>a[i].s;
		sum[i]=sum[i-1]+a[i].s;
		mx[i]=max(mx[i-1],a[i].s*2-sum[i]);
	}for(int i=1;i<=n;++i){
		cin>>a[i].x;
	}for(int i=1;i<=q;++i){
		
		int p,v,t;cin>>v>>p>>t;
		if(cs>=15&&cs<=17){
			int l=0,r=n;
			while(l<r){
				int mid=(l+r+1)>>1;
				if(v>=mx[mid]){
					l=mid;
				}else{
					r=mid-1;
				}
			}int ll=0,rr=l;
			while(ll<rr){
				int mid=(ll+rr+1)>>1;
				if(t>=a[mid].x-p){
					ll=mid;
				}else{
					rr=mid-1;
				}
			}cout<<v+sum[ll];
		}else if(n<=2000){
			cout<<work2(p,v,t);
		}else{
			cout<<work(p,v,t);
		}if(i!=q)cout<<' ';
	}cout<<'\n';
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int t;cin>>cs>>t;
	while(t--){
		cl();
	}
	return 0;
} 
