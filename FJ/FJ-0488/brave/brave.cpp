//code by litangzheng
//guanzhu luogu litangzheng xie xie miao
#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,n,Q,a[500005],x[500005],pre[500005],st1[500005][21],st2[500005][21],lg[500005];
inline int Getmax1(int l,int r){
	int len=(r-l+1);
	return max(st1[l][lg[len]],st1[r-(1<<lg[len])+1][lg[len]]);
}
inline int Getmax2(int l,int r){
	int len=(r-l+1);
	return max(st2[l][lg[len]],st2[r-(1<<lg[len])+1][lg[len]]);
}
inline void pprint(int x){
	if(Q==0) cout<<x;
	else cout<<x<<" ";
}
inline void solve(int b,int y,int res){
	int l=1,r=n,dex=0;
	while(l<r){
		int mid=(l+r)>>1;
		if(y<=x[mid]) r=mid;
		else l=mid+1;
	}
	if(y>x[l]){pprint(b);return;}
	dex=l;res-=(x[dex]-y);y=x[dex];
	//cout<<dex<<"\n";
	if(res<0){pprint(b);return;}
	int lma=dex-1,rma=dex;
	while(1){
		int l=dex,r=n,bbb=b;
		while(l<r){
			int mid=(l+r)>>1;
			if(Getmax1(dex,mid)>b-pre[dex-1]) r=mid;
			else l=mid+1;
		}
		rma=l;res-=(x[l]-x[dex]);
		//cout<<rma<<"\n";
		if(res<0){
			res+=(x[l]-x[dex]);int newy=x[dex]+res;
			l=dex,r=n;while(l<r){
				int mid=(l+r+1)>>1;
				if(x[mid]<=newy) l=mid;
				else r=mid-1;
			}
			//cout<<newy<<" "<<l<<"\n";
			pprint(b+pre[l]-pre[dex-1]);return;
		}
		if(Getmax1(dex,l)<=b-pre[dex-1]){
			pprint(b+pre[n]-pre[dex-1]);return;
		}
		b+=(pre[l-1]-pre[dex-1]);
		if(lma==0){pprint(b);return;}
		if(res-(x[rma]-x[lma])<0){pprint(b);return;}
		dex=lma;res-=(x[rma]-x[lma]);
		//wang you zou
		l=1,r=dex;while(l<r){
			int mid=(l+r+1)>>1;
			if(Getmax2(mid,dex)>b+pre[dex]) l=mid;
			else r=mid-1;
		}
		lma=l;res-=(x[dex]-x[l]);
		if(res<0){
			res+=(x[dex]-x[l]);int newy=x[dex]-res;
			l=1,r=dex;while(l<r){
				int mid=(l+r)>>1;
				if(newy<=x[mid]) r=mid;
				else l=mid+1;
			}pprint(b+pre[dex]-pre[l-1]);return;
		}
		if(Getmax2(l,dex)<=b+pre[dex]){
			pprint(b+pre[dex]);return;
		}
		b+=(pre[dex]-pre[l]);
		if(res-(x[rma]-x[lma])<0){pprint(b);return;}
		dex=rma;res-=(x[rma]-x[lma]);
		if(b==bbb){pprint(b);return;}
	}
}
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	//system("fc brave8.ans brave.out");
	lg[0]=-1;for(int i=1;i<=500000;i++) lg[i]=lg[i/2]+1;
	
	cin>>c>>T;while(T--){
		cin>>n>>Q;
		for(int i=1;i<=n;i++) cin>>a[i],pre[i]=pre[i-1]+a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		for(int i=1;i<=n;i++) st1[i][0]=a[i]-pre[i-1],st2[i][0]=a[i]+pre[i];
		for(int j=1;j<=20;j++){
			for(int i=1;i<=(n-(1<<j)+1);i++){
				st1[i][j]=max(st1[i][j-1],st1[i+(1<<(j-1))][j-1]);
				st2[i][j]=max(st2[i][j-1],st2[i+(1<<(j-1))][j-1]);
			}
		}
		/*cout<<n<<"\n";
		for(int i=1;i<=n;i++) cout<<a[i]<<" ";cout<<"\n";
		for(int i=1;i<=n;i++) cout<<x[i]<<" ";cout<<"\n";*/
		while(Q--){
			int b,y,r;cin>>b>>y>>r;
			//cout<<b<<" "<<y<<" "<<r<<"\n";
			solve(b,y,r);
			
		}
		cout<<"\n";
	}
}
