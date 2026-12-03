#include<bits/stdc++.h>
#define N 500005
#define int long long
#define db double
#define ul unsigned long long
#define fo(i,l,r) for(int i=l;i<=r;i++)
#define rf(i,r,l) for(int i=r;i>=l;i--)
using namespace std;
int C,T,n,m,k,op,x,y,z,ans,lst;
int a[N],b[N],sumh[N],sumt[N],sth[N][21],stt[N][21];
int max(int x,int y){return x>y?x:y;}
int min(int x,int y){return x<y?x:y;}
void ckmax(int &x,int y){if(y>x)x=y;}
void ckmin(int &x,int y){if(y<x)x=y;}
int read(){
	int sum=0;bool f=0;char c=getchar();
	for(;c<48||c>57;c=getchar())if(c==45)f=1;
	for(;c>=48&&c<=57;c=getchar())sum=sum*10+(c&15);
	return f?-sum:sum;
}
int solve(int nowa,int nowx,int nowr){
	if(nowr<0)return nowa;
	int nowt=0,nl=n+1,nr=0;
	if(nowa>=a[nowx])nowa+=a[nowx],nl=nr=nowx;
	else nowt=!nowt;
	int sa=nowa,scnt=0;
	while(1){
		if(!nowr)return nowa;
		if(nowx==1&&nowt==1)return nowa;
		if(nowx==n&&nowt==0)return nowa;
		if(nowt==0){
			rf(k,20,0)
				if(nowx+(1<<k)<=n&&
				   b[nowx+(1<<k)]-b[nowx]<=nowr&&
				   nowa-sumh[nowx]>=stt[nowx][k])
					nowa+=sumh[nowx+(1<<k)]-sumh[nowx],
					nowr-=b[nowx+(1<<k)]-b[nowx],
					ckmin(nl,nowx+1),
					nowx+=1<<k,
					ckmax(nr,nowx);
			if(nowx==n||b[nowx+1]-b[nowx]>nowr)return nowa;
			nowr-=b[nowx+1]-b[nowx];nowx++;nowt=!nowt;
			if(nl==n+1||b[nowx]-b[nl]>nowr)return nowa;
			nowr-=b[nowx]-b[nl];nowx=nl;
		}
		else{
			rf(k,20,0)
				if(nowx-(1<<k)>=1&&
				   b[nowx]-b[nowx-(1<<k)]<=nowr&&
				   nowa-sumt[nowx]>=sth[nowx][k])
				   	nowa+=sumt[nowx-(1<<k)]-sumt[nowx],
				   	nowr-=b[nowx]-b[nowx-(1<<k)],
					ckmax(nr,nowx-1),
				   	nowx-=1<<k,
					ckmin(nl,nowx);
			if(nowx==1||b[nowx]-b[nowx-1]>nowr)return nowa;
			nowr-=b[nowx]-b[nowx-1];nowx--;nowt=!nowt;
			if(!nr||b[nr]-b[nowx]>nowr)return nowa;
			nowr-=b[nr]-b[nowx];nowx=nr;
		}
		if(sa==nowa)scnt++;
		else sa=nowa,scnt=0;
		if(scnt>=3)return nowa;
	}
	return -1;
}
signed main(){
	freopen("brave.in","r",stdin);freopen("brave.out","w",stdout);
	read();T=read();
	fo(tt,1,T){
		n=read();m=read();
		fo(i,1,n)a[i]=read();
		fo(i,1,n)b[i]=read();
		sumt[n+1]=0;
		fo(i,1,n)sumh[i]=sumh[i-1]+a[i];
		rf(i,n,1)sumt[i]=sumt[i+1]+a[i];
		fo(i,2,n){
			sth[i][0]=a[i-1]-sumt[i];
			for(int k=1;i-(1<<k)>=1;k++)
				sth[i][k]=max(sth[i][k-1],sth[i-(1<<k-1)][k-1]);
		}
		rf(i,n-1,1){
			stt[i][0]=a[i+1]-sumh[i];
			for(int k=1;i+(1<<k)<=n;k++)
				stt[i][k]=max(stt[i][k-1],stt[i+(1<<k-1)][k-1]);
		}
		fo(ttt,1,m){
			x=read();y=read();z=read();
			if(y>b[n]){printf("%lld",x);if(ttt<m)printf(" ");continue;}
			int l=1,r=n,mid;
			while(l<r){
				mid=l+r>>1;
				if(b[mid]>=y)r=mid;
				else l=mid+1;
			}
			printf("%lld",solve(x,l,z-(b[l]-y)));
			if(ttt<m)printf(" ");
		}
		if(tt<T)printf("\n");
		fo(i,1,n)a[i]=b[i]=sumh[i]=sumt[i]=0;
		fo(i,1,n)fo(k,0,20)sth[i][k]=stt[i][k]=0;
	}
	return 0; 
} 
