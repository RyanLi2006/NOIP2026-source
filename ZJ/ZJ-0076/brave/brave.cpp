#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
const int inf=1e18;
int n,q,a[N],x[N],s[N],_x[N];
int st1[N][20],st2[N][20];
int query1(int l,int r){
	if(l>r) return -inf;
	int s=__lg(r-l+1);
	return max(st1[l][s],st1[r-(1<<s)+1][s]);
}
int query2(int l,int r){
	if(l>r) return -inf;
	int s=__lg(r-l+1);
	return max(st2[l][s],st2[r-(1<<s)+1][s]);
}
void solve(int id){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
		st1[i][0]=a[i]-s[i-1];
		st2[i][0]=a[i]+s[i];
	}
	for(int j=1;j<=19;j++){
		for(int i=1;i+(1<<j)-1<=n;i++){
			st1[i][j]=max(st1[i][j-1],st1[i+(1<<j-1)][j-1]);
			st2[i][j]=max(st2[i][j-1],st2[i+(1<<j-1)][j-1]);
		}
	}
	for(int i=1;i<=n;i++) cin>>x[i];
	x[n+1]=inf;
	x[0]=-inf;
	for(int i=0;i<=n+1;i++) _x[i]=-x[n+1-i];
	for(int b,y,t;q--;){
		cin>>b>>y>>t;
		int p=upper_bound(x+1,x+n+2,y)-x;
		int L=p,R=p-1;
		while("%"){
			int _L=L,_R=R;
			if(x[R]-x[L-1]>t) break;
			int l=R,r=n;
			while(l<=r){
				int mid=(l+r)>>1;
				if(b-s[L-1]>=query1(_R+1,mid)) R=mid,l=mid+1;
				else r=mid-1;
			}
			if(x[R+1]-y>=t){
				R=upper_bound(x+_R,x+R+1,y+t)-x-1;
				break;
			}
			else t-=x[R+1]-y,y=x[R+1];
			if(x[R+1]-x[L]>t) break;
			l=1,r=L;
			while(l<=r){
				int mid=(l+r)>>1;
				if(b+s[R]>=query2(mid,_L-1)) L=mid,r=mid-1;
				else l=mid+1;
			}
			if(y-x[L-1]>=t){
				int tmp=upper_bound(_x+n+1-_L,_x+n+1-L+1,t-y)-_x-1;
				L=n+1-tmp;
				break;
			}
			else t-=y-x[L-1],y=x[L-1];
			if(L==_L && R==_R) break;
		}
		cout<<b+s[R]-s[L-1];
		if(q>=1) cout<<" ";
	}
	cout<<"\n";
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
//	system("fc brave1.out brave1.ans");
//	system("fc brave2.out brave2.ans");
//	system("fc brave3.out brave3.ans");
//	system("fc brave4.out brave4.ans");
//	system("fc brave5.out brave5.ans");
//	system("fc brave6.out brave6.ans");
//	system("fc brave7.out brave7.ans");
//	system("fc brave8.out brave8.ans");
//	system("fc brave9.out brave9.ans");
//	system("fc brave10.out brave10.ans");
//	return 0;
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;
	cin>>c>>T;
	for(int i=1;i<=T;i++) solve(i);
	return 0;
}
/*
in:
0 1
6 6
2 2 1 8 1 30
-6 -4 -2 0 2 4
8 -1 4
8 -1 5
8 -1 6
7 -1 1000
8 -1 1000
9 -1 1000
out:
17 17 17 12 22 23
*/