#include<bits/stdc++.h>
using namespace std;
#define int long long
//#define CK cerr<<"\n"<<1.0*fabs(&ED-&ST)/1024/1024<<"MB\n";
//bool ST;
const int N=500010;
int C,T,n,q,a[N],X[N],b,B,xb,rr;
int pre[N];
int st1[21][N],st2[21][N];
inline int bj1(int x,int y){
	if(a[x]-pre[x-1]<=a[y]-pre[y-1]) return y;
	return x;
}
inline int g1(int x){
	return a[x]-pre[x-1];
}
inline int bj2(int x,int y){
	if(a[x]+pre[x]>=a[y]+pre[y]) return x;
	return y;
}
inline int g2(int x){
	return a[x]+pre[x];
}
void solve(){
	int l=lower_bound(X,X+n+2,xb)-X,r=l-1,opt=1;
//	cout<<xb<<' '<<X[r]<<' '<<X[l]<<"\n";
	int zxb=xb;
	if(r==n){
		cout<<b<<' ';
		return ;
	}
	if(b<a[l]&&b<a[r]){
		cout<<b<<' ';
		return ;
	}
	else if(b>=a[l]){
		if(X[l]-xb<=rr){
			rr-=X[l]-xb;
			r=l;
			zxb=X[r],b+=a[l];
		}
		else{
			cout<<b<<' ';
			return ;
		}
	}
	else{
		if(X[l]-xb+X[l]-X[r]<=rr){
			rr-=X[l]-xb+X[l]-X[r];
			l=r;
			opt=-1;
			zxb=X[l],b+=a[r];
		}
		else{
			cout<<b<<' ';
			return ;
		}
	}
	int mar=r,mil=l;
	bool pd=0;
//	cout<<"\n??\n";
	
//	cout<<"\n? "<<l<<' '<<r<<' '<<b<<' '<<zxb<<' '<<rr<<' '<<"\n";
	while(1){
		if(rr<=0) break;
		if((r==n&&opt==1)||(l==1&&opt==-1)) break;
//		cout<<"l r:"<<l<<' '<<r<<' '<<opt<<"\n";
		if(opt==1){
			if(b>=a[r+1]){
				int nxb=r;
//				cout<<st1[1][5]<<' '<<g1(st1[1][5])<<' '<<b-pre[r]<<"\n";
				for(int i=20;i>=0;--i){
//					cout<<"?? "<<nxb<<' '<<nxb+(1<<i)-1<<"\n";
					if(nxb+(1<<i)<=n&&g1(st1[i][nxb+1])<=b-pre[r]){
						nxb+=(1<<i);
					}
				}
				r=nxb;
			}
//			cout<<st1[4][]
//			cout<<"ok: "<<r<<"\n";
			if(r>=l){
				if(X[r+1]-zxb>rr){
					mar=max(mar,upper_bound(X,X+n+2,rr+zxb)-X-1);
					b=B+pre[mar]-pre[mil-1];
//					cout<<"!? ";
					break;
				}
			}
			if(r>=l&&r==mar){
				if(!pd) pd=1;
				else break;
//				continue;
			}
			mar=max(mar,r);
			b=B+pre[mar]-pre[mil-1];
			rr-=X[r+1]-zxb;
			zxb=X[r+1];
		}
		else{
			if(b>=a[l-1]){
//				cout<<"l1: "<<l<<" "<<g2(1)<<' '<<b<<' '<<pre[l-1]<<' '<<st2[1][2]<<"\n";
				int nxb=l;
				for(int i=20;i>=0;--i){
					if(nxb-(1<<i)>=1&&g2(st2[i][nxb-1])<=b+pre[l-1]){
//						cout<<nxb<<' '<<i<<"\n";
						nxb-=(1<<i);
					}
				}
				l=nxb;
//				cout<<"l2: "<<l<<"\n";
			}
			
			if(r>=l){
//				cout<<zxb<<' '<<l<<' '<<X[l-1]<<' '<<rr<<"@##\n";
				if(zxb-X[l-1]>rr){
					mil=min(mil,lower_bound(X,X+n+2,zxb-rr)-X);
					b=B+pre[mar]-pre[mil-1];
//					cout<<"!!? ";
					break;
				}
			}
			if(r>=l&&l==mil){
				if(!pd) pd=1;
				else break;
//				continue;
			}
			mil=min(mil,l);
			b=B+pre[mar]-pre[mil-1];
//			cout<<"\n!!:"<<l<<' '<<r<<' '<<rr<<"\n";
			rr-=zxb-X[l-1];
			zxb=X[l-1];
		}
		opt=-opt;
		
//		cout<<l<<' '<<r<<' '<<mil<<' '<<mar<<' '<<b<<' '<<rr<<"\n";
	}
	cout<<B+pre[mar]-pre[mil-1]<<' ';
}
void init(){
	for(int i=0;i<=n+1;++i){
		a[i]=X[i]=pre[i]=0;
		for(int j=0;j<=20;++j) st1[j][i]=st2[j][i]=0;
	}
	n=q=b=B=xb=rr=0;
}
//bool ED;
signed main(){
//	freopen("brave7.in","r",stdin);
//	freopen("brave.out","w",stdout);

	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>C>>T;
	for(int MF=1;MF<=T;++MF){
		cin>>n>>q;
		for(int i=1;i<=n;++i){
			cin>>a[i];
		}
		for(int i=1;i<=n;++i){
			cin>>X[i];
		}
		X[0]=-2e16,X[n+1]=2e16;
		pre[0]=0;
		for(int i=1;i<=n;++i){
			pre[i]=pre[i-1]+a[i];
		}
		for(int i=1;i<=n;++i){
			st1[0][i]=i,st2[0][i]=i;
		}
		for(int j=1;j<=20;++j){
			for(int i=1;i+(1<<j)-1<=n;++i){
				st1[j][i]=bj1(st1[j-1][i],st1[j-1][i+(1<<(j-1))]);
			}
		}
		for(int j=1;j<=20;++j){
			for(int i=(1<<j);i<=n;++i){
				st2[j][i]=bj2(st2[j-1][i-(1<<(j-1))],st2[j-1][i]);
//				if(j==1&&i==2){
//					cout<<"ok;";
//				}
			}
		}
//		if(MF==77){
//			cout<<n<<' '<<q<<'\n';
//			for(int i=1;i<=n;++i){
//				cout<<a[i]<<' ';
//			}
//			cout<<'\n';
//			for(int i=1;i<=n;++i){
//				cout<<X[i]<<' ';
//			}
//		}
		for(int i=1;i<=q;++i){
			cin>>b>>xb>>rr;
			B=b;
//			if(MF==77){
//				cout<<b<<' '<<xb<<' '<<rr<<"\n";
//			}
			solve();
		}
		
		cout<<"\n";
		init();
	}
//	CK
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
11 8 100

0 1
6 6
30 2 1 1 1 1
-6 -4 -2 0 2 4

27 -1 4
27 -1 5
27 -1 6
26 -1 1000
27 -1 1000
28 -1 1000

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

0 1
6 6
1 30 1    2 1 1
-6 -4 -2  0 2 4

2 -1 2
2 -1 3
2 -1 4
1 -1 1000
2 -1 1000
3 -1 1000
*/