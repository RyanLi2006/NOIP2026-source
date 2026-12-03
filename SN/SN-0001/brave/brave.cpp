//SN-0001 西安市湖滨中学 王肇澜 
#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e6+10,inf=1e18;
int n,qn;
int x[N],a[N];
int sa[N];
int st0[N][20],st1[N][20],LOG[N];
void make_st(){
	for(int i=1;i<=n;i++){
		st0[i][0]=a[i]+sa[i];
		st1[i][0]=a[i]-sa[i-1];
		LOG[i]=log2(i);
	}
	for(int j=1;j<=19;j++){
		for(int i=1;i+(1<<j)-1<=n;i++){
			st0[i][j]=max(st0[i][j-1],st0[i+(1<<j-1)][j-1]);
			st1[i][j]=max(st1[i][j-1],st1[i+(1<<j-1)][j-1]);
		}
	}
}
int qry0(int l,int r){
	int num=LOG[r-l+1];
	return max(st0[l][num],st0[r-(1<<num)+1][num]);
}
int qry1(int l,int r){
	int num=LOG[r-l+1];
	return max(st1[l][num],st1[r-(1<<num)+1][num]);
}
int X1___;
signed main(){
	ios::sync_with_stdio(false);cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int kkksc03,T;
	cin>>kkksc03>>T;
	while(T--){
		cin>>n>>qn;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		X1___=x[1]-1;
		for(int i=n;i>=1;i--)x[i]=x[i]-X1___;
		for(int i=1;i<=n+1;i++)sa[i]=sa[i-1]+a[i];
//		for(int i=1;i<=n;i++)cout<<x[i]<<" ";cout<<"\n";
//		for(int i=1;i<=n;i++)cout<<a[i]<<" ";cout<<"\n";
		x[0]=-inf;x[n+1]=inf;
		a[0]=a[n+1]=inf;
		//现在在now之前，要去pos>now，要求a[pos]<=b+sa[pos-1]-sa[now-1]     b-sa[now-1]>=a[pos]-sa[pos-1]
		//如果去pos<now a[pos]<=b+sa[now]-sa[pos]    b+sa[now]>=a[pos]+sa[pos] 
		make_st();
		while(qn--){
			string sss=" ";
			if(qn==0)sss="";
			int b,y,t;//力量，位置，剩余时间
			bool w=1;//方向，0←1→
			cin>>b>>y>>t;
			y=y-X1___;
			if(y>x[n]){
				cout<<b<<sss;
				continue;			
			}
			int r=lower_bound(x+1,x+n+1,y)-x,l=r-1;
			while(t>0){
				if(a[l]>b&&a[r]>b)break;
		//		cout<<"("<<
				if(w==1){
					int now=l+1;
					if(x[r]-y>t)break;
					if(a[r]>b){
						if(x[r]-y+1>t)break;
						t-=x[r]-y+1;
						y=x[r]-1;
						w=0;
						continue;
					}
					int pp=upper_bound(x+1,x+n+1,y+t)-x-1;
					int p=r;
					for(int i=1<<20;i;i>>=1){
						//b-sa[r-1]>=a[pos]-sa[pos-1]
						if(p+i<=n&&qry1(r,p+i)<=b-sa[r-1])p+=i;
					}
					p=min(p,pp);
					b+=sa[p]-sa[r-1];r=p+1;w=0;t-=x[p]-y;
					if(t>=x[p+1]-x[p]+1){
						t-=x[p+1]-x[p]+1;
						y=x[p+1]-1;
					}
					else break;
				}
				else{
					int now=r-1;
					if(y-x[l]>t)break;
					if(a[l]>b){
						if(y-x[l]+1>t)break;
						t-=y-x[l]+1;
						y=x[l]+1;
						w=1;
						continue;
					}
					int pp=lower_bound(x+1,x+n+1,y-t)-x;
					int p=l;
					for(int i=1<<20;i;i>>=1){
						//b+sa[l]>=a[pos]+sa[pos]
						if(p-i>=1&&qry0(p-i,l)<=b+sa[l])p-=i;
					}
					p=max(p,pp);
					b+=sa[l]-sa[p-1];l=p-1;w=1;t-=y-x[p];
					if(t>=x[p]-x[p-1]+1){
						t-=x[p]-x[p-1]+1;
						y=x[p-1]+1;
					}
					else break;
				}
			}
			cout<<b<<sss;
		}
		cout<<"\n";
	}
	return 0;
}
/*
有效转向次数<log，据此可以暴力维护
//卡常皆为身后事，跑了5s不必惊慌
不太对劲啊，怎么这么慢
好家伙纯粹常数大是吧
logV*logn，其中logn是二分+RMQ，这常数如何优化？ 
*/
