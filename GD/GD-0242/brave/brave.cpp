#include<bits/stdc++.h>
using namespace std;
#define int long long
#define rep(i,l,r) for(int i=l;i<=(r);i++)
const int N=5e5+9;
int A[N],p[N],pre[N],s[N],n;
namespace brute{
	void solve(int st,int x,int t){
		auto it=upper_bound(p+1,p+n+1,x)-p;
		if(it>n){cout<<st<<' ';return;}
		int l=it-1,r=it,D=1;
		while(l>=1 or r<=n){
			if(D){
				if(r>n or t<abs(p[r]-x))break;
				t-=abs(p[r]-x);x=p[r];//走过去 
				if(A[r]<=st)st+=A[r],r++;//胜利 
				else if(A[l]<=st and abs(x-p[l])<=t)//立即反向 
					t-=abs(x-p[l]),x=p[l],st+=A[l],l--,D=0;
				else break;//两边都打不过或者走不过去 
			}else{
				if(l<1 or t<abs(p[l]-x))break;
				t-=abs(p[l]-x);x=p[l];//走过去 
				if(A[l]<=st)st+=A[l],l--;//胜利 
				else if(A[r]<=st and abs(x-p[r])<=t)//立即反向 
					t-=abs(x-p[r]),x=p[r],st+=A[r],r++,D=1;
				else break;//两边都打不过或者走不过去 
			}
		}
		cout<<st<<' ';	
	}
}
namespace stdC{
	void solve(int st,int x,int t){
		auto it=upper_bound(pre+1,pre+n+1,st)-pre;//最远能打过的位置 
		int L=0,R=--it,rt=0;p[0]=x;
		while(L<=R){
			int mid=L+R>>1;
			if(abs(p[mid]-x)<=t)rt=mid,L=mid+1;//根据时间二分 
			else R=mid-1;
		}
		cout<<st+s[rt]<<' ';
	}
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T,Q;cin>>c>>T;
	while(T-- and cin>>n>>Q){
		rep(i,1,n)cin>>A[i];
		rep(i,1,n)cin>>p[i];
		int x,st,t;
		if(15<=c and c<=17){
			pre[1]=A[1];
			rep(i,1,n)s[i]=s[i-1]+A[i];
			rep(i,2,n)pre[i]=max(pre[i-1],A[i]-s[i-1]);
		}
		while(Q-- and cin>>st>>x>>t)
			if(15<=c and c<=17)stdC::solve(st,x,t);
			else brute::solve(st,x,t);
		cout<<'\n';
	}
	return 0;
} 
/*
*/
