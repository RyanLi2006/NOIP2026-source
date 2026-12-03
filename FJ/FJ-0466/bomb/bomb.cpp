#include<bits/stdc++.h>
using namespace std;
#define int long long
int rd(){
	char ch=getchar();
	int rs=0,f=1;
	if(ch=='-'){
		f=-1;
		ch=getchar();
	}
	while('0'<=ch&&ch<='9'){
		rs=(rs<<1)+(rs<<3)+ch-'0';
		ch=getchar();
	}
	return rs*f;
}
int c,t;
int n,q;
struct _ns{
	int a,x;
}ns[500005];
int sq[500005],sh[500005];
struct _si{
	int a,x;
}siq[500005],sih[500005];
bool cmp(_si u,_si v){
	return u.a>v.a;
}
vector<int>qn,hn;
bool cmpq(int u,int v){
	return ns[u].x<ns[v].x;
}
bool cmph(int u,int v){
	return ns[u].x>ns[v].x;
}
int b,y,R;
int l,r,mid,lp,rp;
bool fq,fh,ffb;
int ls,rs,bs;
signed main(){
//	freopen("bomb.in","r",stdin);
//	freopen("bomb.out","w",stdout);
	n=rd();q=rd();
		for(int i=1;i<=n;i++)ns[i].a=rd();
		for(int i=1;i<=n;i++)ns[i].x=rd();
		ns[0].a=ns[n+1].a=0;
		ns[0].x=-1e16;ns[n+1].x=1e16;
		sq[0]=sh[n+1]=0;
		siq[0].a=-1e16;siq[0].x=0;
		sih[0].a=-1e16;sih[0].x=n+1;
		for(int i=1;i<=n+1;i++){
			sq[i]=sq[i-1]+ns[i].a;
			sh[n-i+1]=sh[n-i+2]+ns[i].a;
			siq[i].a=ns[i].a-sq[i-1];siq[i].x=i;
			sih[i].a=ns[i].a-sh[i+1];sih[i].x=i;
		}sort(siq+1,siq+1+n,cmp);sort(sih+1,sih+1+n,cmp);
	return 0;
} 
