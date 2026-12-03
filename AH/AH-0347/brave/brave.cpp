#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=6e5+5,M=20;
int a[N],x[N],n,q,pre[N],prex[N],lg[N];
int st[N][M],stt[N][M];
int find(int xx){
	int l=0,r=n;
	while(l<r){
		//cout<<"11111";
		int mid=(l+r+1)/2;
		if(x[mid]<xx) l=mid;
		if(x[mid]>xx) r=mid-1;
	}
	return l;
}
int check(int l,int r){
	int k=lg[r-l];
	return max(st[l][k],st[r-(1<<k)][k]);
}
int checkk(int l,int r){
	if(l>r) return -1;
	int k=lg[r-l];
	return max(stt[l][k],stt[r-(1<<k)][k]);
}
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	for(int i=1;i<=n;i++) pre[i]=pre[i-1]+a[i];
	for(int i=1;i<=n;i++) prex[i]=prex[i-1]+x[i];
	for(int i=1;i<=n;i++) st[i][0]=pre[i]+a[i];
	for(int j=1;j<=20;j++)
	     for(int i=1;i<=n;i++)
		     st[i][j]=max(st[i][j-1],st[min(n,i+(1<<j))][j-1]);
    for(int i=1;i<=n;i++) stt[i][0]=a[i]*2-pre[i];
	for(int j=1;j<=20;j++)
	     for(int i=1;i<=n;i++)
		     stt[i][j]=max(stt[i][j-1],stt[min(n,i+(1<<j))][j-1]);  
	while(q--){
	int b,y,timt,tp=1,shiji,fa=0;
	cin>>b>>shiji>>timt;	
	if(shiji>x[n]){
		cout<<b<<' ';continue;
	}
	y=find(shiji);
	int llt=y+1,rrt=y+1;
		 timt-=x[llt]-shiji;
	if(timt<0) {cout<<b<<' ';continue;}
     if(a[llt]<=b) b+=a[llt];
     else{
		 if(llt==0) {cout<<b;continue;}
		 timt-=x[llt]-shiji;
		 llt--,rrt--,tp=-tp;
		 timt-=shiji-x[llt];
		 if(timt<0||llt==0||a[llt]>b) {cout<<b;continue;}
		 b+=a[llt];
	}
		//cout<<timt<<' ';
	while(1){
		if(fa==2) {cout<<b;break;}
		if(tp==-1){
	    int l=1,r=llt;
		while(l<r){
			int mid=(l+r)/2;
			if(check(mid,llt-1)<=pre[llt-1]+b&&prex[rrt]-prex[mid]<=timt) r=mid;
			else l=mid+1;
			}
		if(l==llt) fa++;
		else fa=0;
		b+=pre[llt-1]-pre[l-1],timt-=(prex[rrt]-prex[l]+a[l-1]*2),llt=l;
		tp=-tp;
		if(llt==0||b>=pre[llt-1]){cout<<b<<' ';break;}
        }
        if(tp==1){
	    int l=rrt,r=n;
		while(l<r){
			int mid=(l+r)/2;
			if(checkk(rrt,mid)<=b-pre[rrt]&&prex[mid]-prex[llt]<=timt) l=mid;
			else r=mid-1;
		}
	//	cout<<l<<' ';
		if(l==rrt) fa++;
		//cout<<l<<' ';
		b+=pre[l]-pre[rrt],timt-=(prex[l]-prex[llt]+a[l+1]*2),rrt=l;
		tp=-tp;
		if(llt==n+1||b>=pre[y+1]){cout<<b<<' ';break;}
        }
	}
    }
    cout<<'\n';
}
signed main(){
   freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    for(int i=2;i<=N;i++){ 
		lg[i]=lg[i-1];
		if((n&(n-1))==0) lg[i]++;
	}
    int c,T;
    cin>>c>>T;//T=1;
    while(T--) solve();
    return 0;
}
//
