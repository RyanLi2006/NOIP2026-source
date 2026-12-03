#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,T;
int n,q;
const int maxn=5e5+7;
const int maxnn=2e3+7;
const int inf=1e18+7;
int a[maxn];
int pos[maxn];
int sta[maxnn][maxnn];
int pre[maxn];
int bin1(int l,int r,int x,int st) {
	while(l<r) {
		int mid=l+r+1>>1;
		if(sta[st][mid]<=x) l=mid;
		else r=mid-1;
	}
	return l;
}
int bin2(int l,int r,int x,int st) {
	while(l<r) {
		int mid=l+r>>1;
		if(sta[st][mid]<=x) r=mid;
		else l=mid+1;
	}
	return l;
}
int bin3(int l,int r,int ti,int st) {
	while(l<r) {
		int mid=l+r+1>>1;
		if(pos[mid]-st<=ti) l=mid;
		else r=mid-1;
	}
	return l;
}
int bin4(int l,int r,int ti,int st) {
	while(l<r) {
		int mid=l+r>>1;
		if(st-pos[mid]<=ti) r=mid;
		else l=mid+1;
	}
	return l;
}
signed main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	int stp=0;
	while(T--) {
		stp++;
		cin>>n>>q;
//		if(stp==139) cerr<<n<<" "<<q<<"\n";
		for(int i=1; i<=n; i++) {
			cin>>a[i];
//			if(stp==139) cerr<<a[i]<<" ";
		}
//		if(stp==139) cerr<<"\n";
		pos[0]=-inf;
		pos[n+1]=inf;
		for(int i=1; i<=n; i++) {
			cin>>pos[i];
//			if(stp==139) cerr<<pos[i]<<" ";
		}
//		if(stp==139) cerr<<"\n";
		if(c<=9) {
			pre[0]=0;
			for(int i=1; i<=n; i++) pre[i]=pre[i-1]+a[i];
			for(int i=0; i<=n; i++) {
				sta[i][i+1]=a[i+1];
				int sum=a[i+1];
				for(int j=i+2; j<=n; j++) {
					sta[i][j]=max(sta[i][j-1],a[j]-sum);
					sum+=a[j];
				}
				sta[i][i]=a[i];
				sum=a[i];
				for(int j=i-1; j>=1; j--) {
					sta[i][j]=max(sta[i][j+1],a[j]-sum);
					sum+=a[j];
				}
			}
//			for(int i=0;i<=n;i++){
//				for(int j=1;j<=n;j++)
//					cout<<sta[i][j]<<" ";
//				cout<<"\n";
//			}
			while(q--) {
				int b,r,now;
				cin>>b>>now>>r;
//				if(stp==139) cerr<<b<<" "<<now<<" "<<r<<"\n";
				int st=lower_bound(pos+1,pos+1+n,now)-pos-1;
				int dir=1;
				int L=st+1,R=st;
				int cnt=0;
				if(st==n) {
//					if(stp==29) cerr<<b<<" ";
					cout<<b<<" ";
					continue;
				}
				while(1) {
					if(dir==1) {
						int rea=bin1(R,n,b,R);
//						cout<<rea<<" "<<R<<"\n";
						if(pos[rea+1]-now>=r) {
							int tmp=upper_bound(pos+1,pos+1+n,now)-pos-1;
							rea=min(rea,bin3(tmp,n,r,now));
							if(R<rea)
								b+=pre[rea]-pre[R];
							r=0;//time's up
							break;
						}
						r-=pos[rea+1]-now;
						now=pos[rea+1];
						if(R<rea) {
							b+=pre[rea]-pre[R];
							R=rea;
							if(R==n) break;//right out
						} else if(R==rea)
							cnt++;
					} else {
						int rea=bin2(1,L,b,L-1);
//						cout<<rea<<"\n";
						if(now-pos[rea-1]>=r) {
							int tmp=upper_bound(pos+1,pos+1+n,now)-pos-1;
//							cout<<tmp<<"\n";
							rea=max(rea,bin4(1,tmp,r,now));
							if(L>rea)
								b+=pre[L-1]-pre[rea-1];
							r=0;
							break;
						}
						r-=now-pos[rea-1];
						now=pos[rea-1];
//						cout<<r<<" "<<now<<"\n";
						if(L>rea) {
							b+=pre[L-1]-pre[rea-1];
//							cout<<b<<"\n";
							L=rea;
							if(L==1) break;
						} else if(L==rea)
							cnt++;
//						cout<<L<<"\n";
					}
					if(cnt==2) break;
					dir=-dir;
//					cout<<now<<" "<<b<<"\n";
				}
//				cout<<"\n";
				cout<<b<<" ";
//				if(stp==29) cerr<<b<<" ";
			}
			cout<<"\n";
		}
	}
	return 0;
}
/*
0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 10000000000

6 6
8 8 1 8 1 1
-6 -4 -2 0 2 4
6 -3 1
6 -3 1
6 -3 2
5 -3 1000
6 -3 1000
7 -3 1000

6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 10000000000




17 12 100 4
*/