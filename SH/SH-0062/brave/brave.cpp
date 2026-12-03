#include<bits/stdc++.h>
#define N ((int)(5e5)+10)
using namespace std;
typedef long long ll;
int c,T;
int n,q,cnt;int tot;
ll a[N],x[N],l_,r_;
ll pre[N],suf[N],trp[N][21],trs[N][21];
void build(){
	for(int i=1;i<=n;i++)trp[i][0]=a[i]-pre[i-1];
	for(int i=1;i<=n;i++)trs[i][0]=a[i]-suf[i+1];
	for(int j=1;j<=__lg(n);j++)
		for(int i=1;i+(1<<j)-1<=n;i++){
			trp[i][j]=max(trp[i][j-1],trp[i+(1<<(j-1))][j-1]);
			trs[i][j]=max(trs[i][j-1],trs[i+(1<<(j-1))][j-1]);
		}
}
ll rmqpre(int l,int r){
	if(l>r)return INT64_MIN;
	int x=__lg(r-l+1);
	return max(trp[l][x],trp[r-(1<<x)+1][x]);
}
ll rmqsuf(int l,int r){
	if(l>r)return INT64_MIN;
	int x=__lg(r-l+1);
	return max(trs[l][x],trs[r-(1<<x)+1][x]);
}
void findr(ll &b,ll &y,ll &r){
	r_=max(r_,y-1);
	int L=r_,R=upper_bound(x+1,x+n+1,x[y]+r)-x-1;
//	if(x[y]+r<x[y+1])return r=0,void();
//	cout<<L<<" "<<R<<"\n";
	while(L<R){
		int mid=(L+R+1)>>1;
		if(rmqpre(y,mid)<=b-pre[r_])L=mid;
		else R=mid-1;
	}
//	cout<<L<<endl;
	if(L==r_)r-=x[L+1]-x[L],y=L,cnt++;
	else{
		cnt=0;
		if(L==n||rmqpre(y,L+1)<=b-pre[r_])b+=pre[L]-pre[r_],r=-1;
		else b+=pre[L]-pre[r_],r-=x[L+1]-x[y]+x[L+1]-x[L],y=L,r_=L;
	}
}
void findl(ll &b,ll &y,ll &r){
	if(!tot<=1)l_=min(l_,y+1);tot++;
	int R=l_,L=lower_bound(x+1,x+n+1,x[y]-r)-x;
//	if(x[y]-r>x[y+1])return r=0,void();
//	cout<<L<<" "<<R<<"\n";
//	cout
	while(L<R){
		int mid=(L+R)>>1;
		if(rmqsuf(mid,y)<=b-suf[l_])R=mid;
		else L=mid+1;
	}
//	cout<<(rmqsuf(3,y)<=b-suf[l_])<<"\n";
//	cout<<L<<(rmqpre(L,y)<=b-suf[l_])<<"\n";
//	cout<<L<<endl;
	if(L==l_)r-=x[L]-x[L-1],y=L,cnt++;
	else{
		cnt=0;
		if(L==1||rmqsuf(L-1,y)<=b-suf[l_])b+=suf[L]-suf[l_],r=-1;
		else b+=suf[L]-suf[l_],r-=x[y]-x[L-1]+x[L]-x[L-1],y=L,l_=L;
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++)scanf("%lld",&x[i]);
		pre[0]=suf[n+1]=0;
		for(int i=1;i<=n;i++)pre[i]=pre[i-1]+a[i];
		for(int i=n;i>=1;i--)suf[i]=suf[i+1]+a[i];
//		for(int i=1;i<=n;i++)cout<<pre[i]<<" ";
//		puts("");
//		for(int i=1;i<=n;i++)cout<<suf[i]<<" ";
//		puts("");
		build();
		for(ll b,y,r;q--;){
			scanf("%lld%lld%lld",&b,&y,&r);
			cnt=0;
			int p=upper_bound(x+1,x+n+1,y)-x;
			if(p==n+1||x[p]-y>r){printf("%lld ",b);continue;}
			r-=x[p]-y,y=p;l_=y+1,r_=y-1;//,cout<<b<<" "<<y<<" "<<r<<endl
			tot=0;
			for(int o=1;r>0&&cnt<2;o^=1)
				if(o)findr(b,y,r);
				else findl(b,y,r);
			if(!r&&b>=a[y])b+=a[y];
			printf("%lld ",b);
			
		}
		puts("");
	}
}

/*
0 1
6 1
8 2 1 1 1 1
-6 -4 -2 0 2 4
6 5 1000
*/

/*
0 1
6 1
16334087 148214621 488568878 124412852 344348616 833159428
-632763804 -632763800 -632763790 -632763786 -632763771 -632763756
233172859 -632763779 689
*/

/*
0 1
6 1
11 18 3 30 5 12
-787094102 -787094094 -787094079 -787094070 -787094057 -787094049
8 -787094054 659
*/

/*
0 1
6 1
1 30 8 1 1 1
-6 -4 -2 0 2 4
20 -5 3
*/

/*
0 1
6 1
30 30 1 1 1 1
-6 -4 -2 0 2 4
29 -5 1
*/

/*
0 1
6 1
1 2 1 1 1 1
-6 -4 -2 0 2 4
1000000000 -5 1
1000000000 -5 1
1000000000 -5 2
999999999 -5 1000
1000000000 -5 1000
1000000000 -5 1000
*/

/*
0 1
6 1
2 8 1 1 1 1
-6 -4 -2 0 2 4
1 -1 2
*/

/*
0 1
6 1
2 1 1 1 1 1
-6 -4 -2 0 2 4
1 3 1

*/

/*
0 1
6 1
30 2 1 2 1 1
-6 -4 -2 0 2 4
1 -1 14
*/

/*
0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10

*/
