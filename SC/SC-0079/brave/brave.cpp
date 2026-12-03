#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5;
int n,q,a[N],d[N];
int solve1(int p,int s,int tim){
	int x=upper_bound(d+1,d+n+1+1,s)-d,op=0;
	int r=x-1,l=x;
	while(1){
//		cout<<op<<' '<<l<<' '<<r<<' '<<tim<<' '<<s<<'\n';
		if(!op){
			if(r==n+1||tim-(d[r+1]-s)<0) return p;
			else if(tim-(s-d[r+1])==0) return p+(a[r+1]<=p?a[r+1]:0);
			tim-=d[r+1]-s;
			if(a[r+1]<=p) p+=a[r+1],r++,s=d[r];
			else op^=1,s=d[r+1];
		}
		else{
			if(l==0||tim-(s-d[l-1])<0) return p;
			else if(tim-(s-d[l-1])==0) return p+(a[l-1]<=p?a[l-1]:0);
			tim-=s-d[l-1];
			if(a[l-1]<=p) p+=a[l-1],l--,s=d[l];
			else op^=1,s=d[l-1];
		}
	}
	return p;
}
int f[20][N],Lg[N],sum[N];
int ask(int l,int r){
	int s=Lg[r-l+1];
//	cout<<s<<' '<<l<<' '<<r<<'\n';
	return max(f[s][l],f[s][r-(1<<s)+1]);
}
int solve2(int p,int s,int tim){
	int x=upper_bound(d+1,d+n+1+1,s)-d;
	int l=x-1,r=x,op=0,flag=0;
	if(d[x]<=s) return p;
	if(tim-(d[x]-s)<=0){
		if(tim-(d[x]-s)==0) return p+(a[x]<=p?a[x]:0);
		else return p;
	}
	tim-=d[x]-s;
	if(a[x]<=p) p+=a[x],r=x+1,l=x;
	else r=x,op=1;
	while(1){
		if(!op){
			int ll=r,rr=n+1,res=n+1;
			while(ll<=rr){
				int mid=ll+rr>>1;
				if(ask(r,mid)>p) rr=mid-1,res=mid;
				else ll=mid+1;
			}
			if(tim-(d[res-1]-d[l])<=0){
				ll=r,rr=n+1,res=n+1;
				while(ll<=rr){
					int mid=ll+rr>>1;
					if(d[mid]-d[l]>tim) rr=mid-1,res=mid;
					else ll=mid+1;
				}
				p+=sum[res-1]-sum[r-1];
				return p;
			}
			else{
				tim-=(d[res]-d[l]);
				p+=sum[res-1]-sum[r-1];
				if(r==res){
					if(flag) return p;
					else flag=1;
				}
				else flag=0;
				r=res;
			}
			if(r==n+1) return p; 
		}
		else{
			int ll=0,rr=l,res=0;
			while(ll<=rr){
				int mid=ll+rr>>1;
				if(ask(l,mid)>p) ll=mid+1,res=mid;
				else rr=mid-1;
			}			if(tim-(d[r]-d[res+1])<=0){
				ll=0,rr=l,res=0;
				while(ll<=rr){
					int mid=ll+rr>>1;
					if(d[r]-d[mid]>tim) ll=mid+1,res=mid;
					else rr=mid-1;
				}
				p+=sum[l]-sum[res];
				return p;
			}
			else{
				tim-=(d[r]-d[res+1]);
				p+=sum[l]-sum[res];
				if(l==res){
					if(flag) return p;
					else flag=1;
				}
				else flag=0;
				l=res;
			}
			if(l==0) return p;
		}
		op^=1;
	}
	return p;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int _,t;cin>>_>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			sum[i]=sum[i-1]+a[i];
			f[0][i]=a[i];
		}
		for(int i=1;i<=n;i++) cin>>d[i];
		sum[0]=0,sum[n+1]=sum[n],d[0]=-1e18,d[n+1]=1e18;
		Lg[1]=0;
		for(int i=2;i<=n;i++) Lg[i]=Lg[i/2]+1;
		for(int i=1;i<=19;i++){
			for(int j=1;j+(1<<i)-1<=n;j++){
				f[i][j]=max(f[i-1][j],f[i-1][j+(1<<(i-1))]);
			}
		}
		if(n*q<=1e8){
			while(q--){
				int b,y,r;cin>>b>>y>>r;
				cout<<solve1(b,y,r);
				if(q!=0) cout<<' ';
			}
			cout<<'\n';
		}
		else{
			while(q--){
				int b,y,r;cin>>b>>y>>r;
				cout<<solve2(b,y,r);
				if(q!=0) cout<<' ';
			}
			cout<<'\n';
		}
	}
	return 0;
}
/*
目标至少是高分暴力，最好 AC，最晚做到 11 点。
若直接模拟，是 O(qr) 的 20 分。
显然移动的耗时可以直接算，优化一下变成 O(nq) 36 分。 
还想优化移动过程怎么办？
每次快速找到左/边第一个大于 >x 的位置，
这样时间复杂度是 O(转向次数)，
不对，我忽略了攻击力会增加，
如果对魔物的攻击力做差分，
那么就可以用线段树维护差分最大值二分找。
这个写起来感觉细节比较多，但 CCF 数据水可能能拿很多分。 
我要找的结束时的攻击里，
显然这个答案是勇者原本的攻击力加上一个魔物攻击力的子区间，
考虑只需要找出这个子区间的左右端点即可。
特殊性质 C 不用考虑往左回头再回去，所以用上面的二分可以过。
已经有 48 分可做了。
感觉最麻烦的是这个折返过程，
能不能考虑把询问离线下来之类的？
考虑将询问离线后按 d 排序，好像也没法复用信息。
那就拼部分分，保底 48。
0 1 
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10

0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100

0 1
6 6
2 1 1 1 1 1
-6 -4 -2 0 2 4
1 3 1
1 3 1
1 3 2
1 3 1000
1 3 1000
2 3 1000

*/