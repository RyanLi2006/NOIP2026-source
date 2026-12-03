#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,q,x[501000],lg[501000],a[501000],qzh[501000],st1[21][500100],st2[21][500100];
inline int Q(int l,int r){
	int len=lg[r-l+1];
	return max(st1[len][l],st1[len][r-(1<<len)+1]);
}
inline int Q2(int l,int r){
	int len=lg[r-l+1];
	return max(st2[len][l],st2[len][r-(1<<len)+1]);
}
//inline int read(){
//	int x=0,f=0;
//	char c=getchar();
//	while('0'>c||c>'9')f|=(c=='-'),c=getchar();
//	while('0'<=cc<='9'){
//		x=10*x+c;
//		c=getchar();
//	}
//	return (f?-x:x);
//}
//inline void write(int x){
//	if(x==0)putchar('0');
//	else if(x<0){
//		putchar('-');
//		write(-x);
//	}else{
//		if(x/10!=0)write(x/10);
//		putchar('0'+x%10);
//	}
//}
void sovle(){
	cin>>n>>q;
	for(int i=1;i<=n;++i){
		cin>>a[i];
		qzh[i]=qzh[i-1]+a[i];
	}
	for(int i=1;i<=n;++i){
		cin>>x[i];
	}
	for(int i=1;i<=n;++i){
		st1[0][i]=a[i]-qzh[i-1];
		st2[0][i]=a[i]+qzh[i];
	}
	for(int j=1;j<=lg[n];++j){
		for(int i=1;i+(1<<j)-1<=n;++i){
			st1[j][i]=max(st1[j-1][i],st1[j-1][i+(1<<(j-1))]);
			st2[j][i]=max(st2[j-1][i],st2[j-1][i+(1<<(j-1))]);
		}
	}
	x[n+1]=1e12;
	for(int i=1;i<=q;++i){
		int b,y,T;
		cin>>b>>y>>T;
		int t=lower_bound(x+1,x+n+1,y)-x;
		if(t==n+1){
			cout<<b<<' ';
			continue;
		}
		T-=x[t]-y;
		if(T<0){
			cout<<b<<' ';
			continue;
		}
		int L=t,R=t,flag=2;//[L,R)
		while(1){
			flag=2;
			int l=R,r=n,ans=R-1;
			while(l<=r){
				const int mid=(l+r)>>1;
				if(b-qzh[R-1]>=Q(R,mid)&&x[mid]-x[R]<=T){
					ans=mid;
					l=mid+1;
				}else{
					r=mid-1;
				}
			}
//			cerr<<T<<'\n';
			if(ans!=-1){
				b+=qzh[ans]-qzh[R-1];
				T-=x[ans+1]-x[R];
				T-=x[ans+1]-x[L-1];
			}
			flag-=ans==R-1;
			if(ans==n||T<0||L==1){
				cout<<b<<' '; 
				break;
			}
//			cerr<<T<<'\n';
			R=ans+1;
			l=1,r=L-1,ans=L;
			while(l<=r){
				const int mid=(l+r)>>1;
				if(b+qzh[L-1]>=Q2(mid,L-1)&&x[L-1]-x[mid]<=T){
					ans=mid;
					r=mid-1;
				}else{
					l=mid+1;
				}
			}
			if(ans!=-1){
				T-=x[L-1]-x[ans-1];
				T-=x[R]-x[ans-1];
				b+=qzh[L-1]-qzh[ans-1];
			}
			flag-=ans==L;
			if(flag==0||ans==1||T<0||R==n+1){
				cout<<b<<' ';
				break;
			}
			L=ans;
		}
	}
	cout<<'\n';
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	int t,c;
	cin>>c>>t;
	for(int i=2;i<=500000;++i){
		lg[i]=lg[i>>1]+1;
	}
	while(t--){
		sovle();
	}
	cerr<<clock();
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
6 6
1 30 2 1 1 1
-6 -4 -2 0 2 4
27 -5 1
27 -5 1
27 -5 2
26 -5 1000
27 -5 1000
28 -5 1000
*/
