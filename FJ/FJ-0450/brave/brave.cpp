#include<bits/stdc++.h>
using namespace std;

#define ll long long 
const int N=5e5+5;
int n,q;
struct node{
	int Ai,Xi;
}a[N];
ll anss[N]; 
void find(int b,int y,int r,int p) {
	int fx=1;//方向 
	int nowr=r,nowy=y,nowb=b;
	int nowx;
	if(nowy>a[n].Xi ) {
		anss[p]=nowb;
		return ;
	}
	int l=0,rr=n+1;
	while(l+1<rr) {
		int mid=(l+rr)/2;
		if(a[mid].Xi >y) rr=mid;
		else l=mid;
	}nowx=l;
	int flag=0,flag2=0;//标记正/负方向让勇者失败的怪物 
	while(nowr>0) {
		nowx+=fx;
		if(nowx>n||nowx<=0) break;
		int jl=abs(a[nowx].Xi -nowy);
		if(jl>nowr) break;
		nowr-=jl;
		nowy=a[nowx].Xi ;
		if(nowb>=a[nowx].Ai ) nowb+=a[nowx].Ai ;
		else {
			if(nowx==flag||nowx==flag2) break;
			if(fx==1) {
				flag=nowx;
				nowy=flag2+1; 
			}else {
				flag2=nowx;
				nowy=flag-1;
			}
			fx=-fx;
		}
	}anss[p]=nowb;
	return ;
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--) {
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i].Ai ;
		for(int i=1;i<=n;i++) cin>>a[i].Xi ;
		for(int i=1;i<=q;i++) {
			int bb,yy,rr;
			cin>>bb>>yy>>rr;
			find(bb,yy,rr,i);
		}
		for(int i=1;i<=q;i++) cout<<anss[i]<<' ';
		cout<<'\n';
	}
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
*/
