#include<iostream>
#include<cstdio>
#include<cmath>
#include<cstring>
#include<string>
#include<algorithm>
#include<iomanip>
#include<stack>
#include<vector>
#include<queue>
#include<deque>
#include<map>
#define ls p<<1
#define rs p<<1|1
#define PII pair<int,int>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int N=5e5+10,M=1e5+10;
const int mod=1e9+7;
const ll INF=0x3f3f3f3f;

//big#Surprise@26
inline ll read(){
	int f=1,x=0;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=x*10+c-'0';
		c=getchar();
	}
	return f*x;
}

int c,T;
int n,q;
ll b,y,r;
struct node{
	ll x,w;
}e[N];
ll sum[N];
//int f[N][25];
//int log_2[N];
//int ask(int l,int r){
//	int k=log_2[r-l+1];
//	return max(f[l][k],f[r-(1<<k+1)][k]);
//}
bool check1(int t,int mid){
	int B=b;
	for(int i=t;i<=mid;i++){
		if(e[i].w>B)return 0;
		B+=e[i].w;
	}
	return 1;
}
bool check2(int t,int mid){
	int B=b;
	for(int i=t-1;i>=mid;i--){
		if(e[i].w>B)return 0;
		B+=e[i].w;
	}
	return 1;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&T);
//	for(int i=2;i<=N;i++){
//		log_2[i]=log_2[i/2]+1;
//	}
	while(T--){
		n=read(),q=read();
		for(int i=1;i<=n;i++){
			e[i].w=read();
//			sum[i]=sum[i-1]+e[i].w;
//			f[i][0]=e[i].w;
		}
		for(int i=1;i<=n;i++)e[i].x=read();
//		for(int i=1;i<=n;i++){
//			for(int j=1;(1<<j)<=n;j++){
//				f[i][j]=max(f[i][j-1],f[i-(1<<j-1)][j-1]);
//			}
//		}
		while(q--){
			b=read(),y=read(),r=read();
			if(y>e[n].x){
				printf("%lld ",b);
				continue;
			}
			int L=1,R=n;
			while(L<R){
				int mid=(L+R)>>1;
				if(y<e[mid].x)R=mid;
				else L=mid+1;
			}
			int t=L;L=R=0;
			for(int i=t;i<=n;i++){
				if(e[i].w<=b&&e[i].x-y<=r){
					b+=e[i].w;
					R=i;
				}else break;
			}
			if(R!=0)r-=(e[R].x-y)*2;
			else if(e[t].x-y>r){
				printf("%lld ",b);
				continue;
			}
			if(R==n||r<=0){
				printf("%lld ",b);
				continue;
			}
			for(int i=t-1;i>=1;i--){
				if(e[i].w<=b&&y-e[i].x<=r){
//					cout<<r<<" ";
					b+=e[i].w;
					L=i;
//					cout<<e[i].x<<"/";
				}else break;
			}
			/*
			while(L<R){
//				cout<<L<<" "<<R<<endl;
				int mid=(L+R+1)>>1;
				if((b+sum[mid-1]-sum[t-1]>=e[mid].w)&&(e[mid].x-y<=r)&&check1(t,mid))L=mid;
				else R=mid-1;
			}
			if(L!=t){
				b+=sum[L]-sum[t-1];
				r-=(e[L].x-y)*2;
				if(L==n||r<=0){
					printf("%d ",b);
					continue;
				}
			}cout<<b<<endl;
			L=1,R=t-1;
			while(L<R){
//				cout<<L<<" "<<R<<endl;
				int mid=(L+R)>>1;
				if((b+sum[t-1]-sum[mid]>=e[mid].w)&&(y-e[mid].x<=r)&&check2(t-1,mid))R=mid;
				else L=mid+1;
			}
			if(R!=t-1){
				b+=sum[t-1]-sum[R-1];
				r-=(y-e[R].x);
			}*/
			printf("%lld ",b);
		}
		printf("\n");
	}
	return 0;
}

