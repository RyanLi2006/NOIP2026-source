#include<bits/stdc++.h>
using namespace std;
#define int long long
#define lid id<<1
#define rid id<<1|1
const int N=5e5+5;
int c,t,n,q,a[N],x[N],s[N],tp[N],b,re;
int no,po,L,R,f1[20][N],f2[20][N],lg[N];
struct s_t{int l,r,mx;};
inline int qr1(int l,int r){
	int k=lg[r-l+1];
	return max(f1[k][l],f1[k][r-(1<<k)+1]);
}
inline int qr2(int l,int r){
	int k=lg[r-l+1];
	return max(f2[k][l],f2[k][r-(1<<k)+1]);
}
inline int ri(){
	int l=R+1,r=n,an=-1;
	int k=b+(L<=R?s[R]-s[L-1]:0);
	while(l<=r){
		int mi=(l+r)>>1;
		if(k-s[R]<qr1(R+1,mi))an=mi,r=mi-1;
		else l=mi+1;
	}
	if(an==-1||x[an]-x[po]>re)return -1;
	re-=(x[an]-x[po]),po=an;
	if(R==an-1)return 0;
	R=max(R,an-1);
	return 1;
}
inline int lf(){
	int l=1,r=L-1,an=-1;
	int k=b+(L<=R?s[R]-s[L-1]:0);
	while(l<=r){
		int mi=(l+r)>>1;
		if(k+s[L-1]<qr2(mi,L-1))an=mi,l=mi+1;
		else r=mi-1;
	}
	if(an==-1||x[po]-x[an]>re)return -1;
	re-=(x[po]-x[an]),po=an;
	if(L==an+1)return 0;
	L=min(L,an+1);
	return 1;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0),cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=2;i<=n;i++)lg[i]=lg[i>>1]+1;
		for(int i=1;i<=n;i++)
			cin>>a[i],s[i]=s[i-1]+a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		x[0]=-1e15,x[n+1]=1e15;
		for(int i=1;i<=n;i++)tp[i]=a[i]-s[i-1];
		for(int i=1;i<=n;i++)f1[0][i]=tp[i];
		for(int i=1;i<20;i++)
			for(int j=1;j+(1<<i-1)<=n;j++)
				f1[i][j]=max(f1[i-1][j],f1[i-1][j+(1<<i-1)]);
		for(int i=1;i<=n;i++)tp[i]=a[i]+s[i];
		for(int i=1;i<=n;i++)f2[0][i]=tp[i];
		for(int i=1;i<20;i++)
			for(int j=1;j+(1<<i-1)<=n;j++)
				f2[i][j]=max(f2[i-1][j],f2[i-1][j+(1<<i-1)]);
		while(q--){
			int y;cin>>b>>y>>re,L=n+1,R=0;
			po=upper_bound(x+1,x+n+1,y)-x-1;
			int l=po+1,r=n,an=-1;
			while(l<=r){
				int mi=(l+r)>>1;
				if(b-s[po]<qr1(po+1,mi))an=mi,r=mi-1;
				else l=mi+1;
			}
			if(x[an]-y>re||an==-1){
				if(x[po+1]-y>re){cout<<b<<' ';continue;}
				l=po,r=n,an=n;
				while(l<=r){
					int mi=(l+r)>>1;
					if(x[mi]-y<=re)an=mi,l=mi+1;
					else r=mi-1;
				}
				cout<<b+s[an]-s[po]<<' ';
				continue;
			}else{
				re-=(x[an]-y),L=min(L,po+1);
				po=an,R=max(R,po-1);
			}
			while(1){
				int g=lf();
				if(g==-1){
					l=1,r=po,an=1;
					while(l<=r){
						int mi=(l+r)>>1;
						if(x[po]-x[mi]<=re)an=mi,r=mi-1;
						else l=mi+1;
					}
					L=min(L,an);break;
				}
				int w=ri();
				if(w==-1){
					l=po,r=n,an=n;
					while(l<=r){
						int mi=(l+r)>>1;
						if(x[mi]-x[po]<=re)an=mi,l=mi+1;
						else r=mi-1;
					}
					R=max(R,an);break;
				}
				if(w==0&&g==0)break;
			}
			cout<<b+s[R]-(L?s[L-1]:0)<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
//Only feels like nothing could be better when I'm with you, when I'm with you ~
//Dancing all night, pray we're next together, 
//It's a breakthrough, breakthrough ~

//关注洛谷 @_Cyclohexane 谢谢喵