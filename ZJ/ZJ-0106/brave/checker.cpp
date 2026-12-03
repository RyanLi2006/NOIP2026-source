#include<bits/stdc++.h>
#define int long long
#define il inline
#define put putchar
using namespace std;
il int rd(){
	int sum=0,p=1;char ch=getchar();
	while(!isdigit(ch)){if(ch=='-')p=-1;ch=getchar();}
	while(isdigit(ch)){sum=sum*10+(ch-'0');ch=getchar();}
	return sum*p;
}
il void wr(int x){
	if(x<0)put('-'),x=-x;
	if(x>9)wr(x/10);
	put(x%10+'0');
}
const int JYAAKIOI=1e18,N=5e5+5;
int n,q,pre[N],st1[20][N],st2[20][N],a[N],x[N];
il int qry1(int l,int r){
	int x=__lg(r-l+1);
	return max(st1[x][l],st1[x][r-(1ll<<x)+1]);
}
il int qry2(int l,int r){
	int x=__lg(r-l+1);
	return max(st2[x][l],st2[x][r-(1ll<<x)+1]);
}
il int fdr(int l,int r,int suml,int pos){
	int L=l,res=l-1;
	while(l<=r){
		int mid=(l+r)>>1;
		if(qry1(L,mid)+pre[pos]<=suml)res=mid,l=mid+1;
		else r=mid-1;
	}
	return res;
}
il int fdl(int l,int r,int sumr,int pos){
	int R=r,res=r+1;
	while(l<=r){
		int mid=(l+r)>>1;
		if(qry2(mid,R)-pre[pos]<=sumr)res=mid,r=mid-1;
		else l=mid+1;
	}
	return res;
}
il void jyacanfly(int testid){
	n=rd();q=rd();
	for(int i=1;i<=n;++i)a[i]=rd(),pre[i]=pre[i-1]+a[i],st1[0][i]=a[i]-pre[i-1],st2[0][i]=a[i]+pre[i];
	for(int i=1;i<=19;++i){
		for(int j=1;j+(1ll<<i)-1<=n;++j){
			st1[i][j]=max(st1[i-1][j],st1[i-1][j+(1ll<<(i-1))]);
			st2[i][j]=max(st2[i-1][j],st2[i-1][j+(1ll<<(i-1))]);
		}
	}
	for(int i=1;i<=n;++i)x[i]=rd();
	x[0]=-JYAAKIOI;x[n+1]=JYAAKIOI;
	while(q--){
		int b=rd(),y=rd(),tim=rd();
		int pos=lower_bound(x+1,x+1+n,y)-x-1;
	//	cout<<pos<<' ';
		int suml=0,sumr=0,nowl=pos,nowr=pos+1;
		bool flg=0;
		while(1){
			int lstl=nowl,lstr=nowr;
			int r=fdr(nowr,n,suml+b,pos);
	//		cout<<"fdr  "<<suml+b<<" "<<r<<' ';
			if((flg&&x[r+1]-x[nowl]>tim)||(!flg&&x[r+1]-y>tim)){
				int lim=upper_bound(x+1,x+1+n,(flg?x[nowl]:y)+tim)-x-1;
		//		cout<<" 111 "<<" "<<lim;
				sumr+=max(0ll,pre[min(lim,r)]-pre[nowr-1]);
				break;
			}
			tim-=((flg)?x[r+1]-x[nowl]:x[r+1]-y);
			sumr+=(pre[r]-pre[nowr-1]);
			nowr=r+1;
			if(!flg)flg=1;
			if(nowr>n)break;
			int l=fdl(1,nowl,sumr+b,pos);
		//	cout<<"fdl  "<<sumr+b<<' '<<l<<' ';
			if(x[nowr]-x[l-1]>tim){
				int lim=upper_bound(x+1,x+1+n,x[nowr]-tim)-x;
		//		cout<<" 111 "<<" "<<lim;
				suml+=max(0ll,pre[nowl]-pre[max(0ll,lim-1)]);
				break;
			}
			tim-=(x[nowr]-x[l-1]);
			suml+=(pre[nowl]-pre[l-1]);
			nowl=l-1;
			if(nowl<1)break;
			if(lstl==nowl&&lstr==nowr)break;
		}
		wr(suml+sumr+b),put(' ');
	}
	put('\n');
}
signed main(){
	system("fc brave10.ans brave.out");
	return 0;
}/*
0 1
6 6
15593640 5847615 1949205 3898410 9746025 25339665 
-742855828 -742855826 -742855816 -742855811 -742855804 -742855798 
1949205 -742855815 62
1949205 -742855815 63
1949205 -742855815 64
1949204 -742855815 1000
1949205 -742855815 1000
1949206 -742855815 1000
*/