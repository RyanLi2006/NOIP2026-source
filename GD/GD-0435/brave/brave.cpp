#include<bits/stdc++.h>
#define int long long
using namespace std;

const int _=5e5+5;

int n,q;
int a[_],b[_],lg[_],pre[_],suf[_];
int stp[_][25],sts[_][25]; 

int askp(int l,int r){
	int x=lg[r-l+1];
//	if(l==3&&r==5)cout<<'&'<<l<<' '<<x<<' '<<r-(1<<x)+1<<' '<<x<<endl;
	return max(stp[l][x],stp[r-(1<<x)+1][x]);
}
int asks(int l,int r){
	int x=lg[r-l+1];
	return max(sts[l][x],sts[r-(1<<x)+1][x]);
}
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)cin>>b[i];
	pre[0]=suf[n+1]=0;
	for(int i=1;i<=n;i++){
		pre[i]=pre[i-1]+a[i];
		stp[i][0]=a[i]-pre[i-1];
	}
	for(int i=n;i>=1;i--){
		suf[i]=suf[i+1]+a[i];
		sts[i][0]=a[i]-suf[i+1];
	}
	for(int j=1;(1<<j)<=n;j++){
		for(int i=1;i+(1<<j)-1<=n;i++){
			stp[i][j]=max(stp[i][j-1],stp[i+(1<<(j-1))][j-1]);
			sts[i][j]=max(sts[i][j-1],sts[i+(1<<(j-1))][j-1]);
		}
	}
	for(int x,y,t;q--;){
		cin>>x>>y>>t;
		if(y>b[n]){
			cout<<x;
			if(q)cout<<' ';
			continue;
		}
		int d=lower_bound(b+1,b+n+1,y)-b,f=1,nl=d,nr=d,ll=-1,rr=-1;
		t-=b[d]-y;
//		cout<<d<<endl;
		if(t<0){
			cout<<x;
			if(q)cout<<' ';
			continue;
		}
		if(a[d]>x){
//			cout<<"!"<<endl;
			t-=b[d]-b[d-1];
			if(d==1||t<0||a[d-1]>x){
				cout<<x;
				if(q)cout<<' ';
				continue;
			}
			nl=nr=d-1;f=0;
		}
		while(t>0){
//			cout<<'!'<<nl<<' '<<nr<<' '<<t<<' '<<f<<endl;
			if(f==1){
				if(nr==n||b[nr+1]-b[nr]>t)break;
				if(a[nr+1]>x+pre[nr]-pre[nl-1]){
					if(ll==nl&&rr==nr)break;
					ll=nl;rr=nr;f=!f;t-=b[nr]-b[nl]+(b[nr+1]-b[nr])*2;
					continue;
				}
				ll=nl;rr=nr;
				int l=nr+1,r=n;
				while(l<r){
					int mid=(l+r+1)/2;
//					cout<<'?'<<l<<' '<<r<<' '<<mid<<' '<<nr+1<<' '<<mid<<' '<<askp(nr+1,mid)<<' '<<(askp(nr+1,mid)+pre[nl-1]-x>0)<<endl;
					if(askp(nr+1,mid)+pre[nl-1]-x>0||t<b[mid]-b[nr])r=mid-1;
					else l=mid;
				}
				t-=b[l]-b[nr]+(b[l+1]-b[l])*2;nr=l;f=!f;
				if(l==n)break;
			}else{
				if(nl==1||b[nl]-b[nl-1]>t)break;
				if(a[nl-1]>x+pre[nr]-pre[nl-1]){
					if(ll==nl&&rr==nr)break;
					ll=nl;rr=nr;f=!f;t-=b[nr]-b[nl]+(b[nl]-b[nl-1])*2;
					continue;
				}
				ll=nl;rr=nr;
				int l=1,r=nl-1;
				while(l<r){
					int mid=(l+r)/2;
					if(asks(mid,nl-1)+suf[nr+1]-x>0||t<b[nl]-b[mid])l=mid+1;
					else r=mid; 
				}
				t-=b[nl]-b[l]+(b[l]-b[l-1])*2;nl=l;f=!f;
				if(l==1)break;
			}
//			cout<<'!'<<nl<<' '<<nr<<' '<<f<<endl;
			t-=b[nr]-b[nl];
		}
//		cout<<nl<<' '<<nr<<' ';
		cout<<x+pre[nr]-pre[nl-1];
		if(q)cout<<' ';
	}
	cout<<'\n';
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	for(int i=2;i<=5e5;i++)lg[i]=lg[i>>1]+1;
	int c,T;cin>>c>>T;
	while(T--)solve();
	return 0;
}
/*
0 1
6 1
30 2 1 2 1 1
-6 -4 -2 0 2 4
1 -1 14

6

0 1
6 6
30 2 1 2 1 1
-6 -4 -2 0 2 4
1 -1 14
1 -1 15
1 -1 16
1 -1 1000
1 -1 1000
2 -1 1000

6 7 7 8 8 6
*/
