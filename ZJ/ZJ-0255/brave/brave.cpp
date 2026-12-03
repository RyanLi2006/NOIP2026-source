#include <bits/stdc++.h>
using namespace std;
char ibuf[1<<20],*p1,*p2;
#define GC ((p1==p2&&(p1=(p2=ibuf)+fread(ibuf,1,1<<20,stdin),p1==p2))?EOF:*p2++)
long long NNFM,sign,ch;
long long fgin(){
	while(((ch=GC)>'9'||ch<'0')&&ch!='-');
	ch=='-'?NNFM=0,sign=-1:(NNFM=ch-'0',sign=1);
	while((ch=GC)<='9'&&ch>='0')NNFM=(NNFM<<3)+(NNFM<<1)+ch-'0';
	return NNFM*sign;
}
#define N 500000
int n,q,Pos[N+5],Beg[N+5],c,t;
long long A[N+5],B[N+5],R[N+5];
bitset<N+5> used;
int ffnd1(int l,int r,int val1){
	for(int mid=l+r>>1;l<r;mid=l+r>>1){
		if(Pos[mid]<val1&&used[mid]==0)l=mid+1;
		else r=mid;
	}
	return l-1;
}
int ffnd2(int l,int r,int val1){
	for(int mid=l+r>>1;l<r;mid=l+r>>1){
		if(Pos[mid]>val1&&used[mid]==0)r=mid;
		else l=mid+1;
	}
	return l;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cout.tie(0);
	c=fgin(),t=fgin();
	while(t--){
		n=fgin(),q=fgin();
		for(int i=1;i<=n;i++)A[i]=fgin();
		for(int i=1;i<=n;i++)Pos[i]=fgin();
		for(int i=1;i<=q;i++)B[i]=fgin(),Beg[i]=fgin(),R[i]=fgin();
		Pos[0]=INT_MIN,Pos[n+1]=INT_MAX;
		for(int i=1;i<=q;i++){
			used=0;
			int tem1=Beg[i],tem3,flag=1,cnt1=0,cnt2=0;
			long long tem4=B[i],tem2=R[i];
			while(tem2){
				if(flag){
					tem3=ffnd2(0,n+1,tem1);
					if(tem3==n+1||Pos[tem3]-tem1>tem2)break;
					else tem2-=Pos[tem3]-tem1,tem1=Pos[tem3];
					if(tem4>=A[tem3])tem4+=A[tem3],used[tem3]=1,cnt2=0;
					else flag=0,cnt2++;
				}
				else {
					tem3=ffnd1(0,n+1,tem1);
					if(tem3==0||tem1-Pos[tem3]>tem2)break;
					else tem2-=tem1-Pos[tem3],tem1=Pos[tem3];
					if(tem4>=A[tem3])tem4+=A[tem3],used[tem3]=1,cnt2=0;
					else flag=1,cnt2++;
				}
				if(cnt2>=2)break;
			}
			cout<<tem4<<' ';
		}
		cout<<"\n";
	}
	return 0;
}
