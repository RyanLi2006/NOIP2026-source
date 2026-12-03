#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=500009;
int c,t,n,q,a[N],x[N],b,y,w,s[N],f[N],g[N];
int sta[N][20],stb[N][20],lg[N];
int queryf(int l,int r){
	int k=lg[r-l+1];
	return max(sta[l][k],sta[r-(1<<k)+1][k]);
}
int queryg(int l,int r){
	int k=lg[r-l+1];
//	cout<<"QG "<<l<<' '<<r<<endl;
	return max(stb[l][k],stb[r-(1<<k)+1][k]);
}
int solve(){
	int pos=lower_bound(x+1,x+n+1,y)-x;
	int flag=0,cur=y,L=pos,R=pos-1,cnt=0;
	int aaa=0,bbb=0,ccc=0,ddd=0;
	while(w>0){
		aaa=ccc;bbb=ddd;ccc=L;ddd=R;
		if (flag==0){
			int l=R+1,r=n,mid=R+1,temp=n+1;
			while(l<=r){
				mid=(l+r)>>1;
				if (queryf(R+1,mid)>b-s[L-1]){
					temp=mid;
					r=mid-1;
				}
				else l=mid+1;
			}
			int dis=x[temp]-cur;
//			cout<<temp<<' '<<dis<<"B\n";
			if (w<dis){
				int ava=upper_bound(x+1,x+n+1,cur+w)-x-1;
				R=max(R,ava);
				return b+s[R]-s[L-1];
			}
			else{
				w-=dis;
				cur=x[temp];
				R=max(R,temp-1);
				pos=temp-1;
			} 
		}
		else{
			int l=1,r=L-1,mid=L-1,temp=0;
//			cout<<l<<' '<<pos<<endl;
			while(l<=r){
				mid=(l+r)>>1;
				if (queryg(mid,L-1)>b+s[R]){
					temp=mid;
					l=mid+1;
				}
				else r=mid-1;
			}
			int dis=cur-x[temp];
//			cout<<cur<<' '<<temp<<' '<<dis<<endl;
			if (w<dis){
				int ava=lower_bound(x+1,x+n+1,cur-w)-x;
				L=min(L,ava);
//				cout<<L<<' '<<R<<endl;
				return b+s[R]-s[L-1];
			}
			else{
				w-=dis;
				cur=x[temp];
				L=min(L,temp+1);
				pos=temp+1;
			}
		}
		if (aaa==L&&bbb==R) return b+s[R]-s[L-1];
//		cout<<pos<<"A\n";
//		cout<<L<<' '<<R<<' '<<w<<' '<<cur<<' '<<pos<<endl;
		flag^=1;
	}
	return b+s[R]-s[L-1];
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	for(int i=2;i<=500000;i++) lg[i]=lg[i/2]+1;
	while(t--){
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++) scanf("%lld",&x[i]);
		x[n+1]=2e16;a[n+1]=2e16;
		x[0]=-2e16;a[0]=2e16;
		for(int i=1;i<=n;i++){
			s[i]=s[i-1]+a[i];
			f[i]=a[i]-s[i-1];
			g[i]=a[i]+s[i];
			sta[i][0]=f[i];
			stb[i][0]=g[i];
		}
		for(int j=1;j<=19;j++)
			for(int i=1;i<=n-(1<<j)+1;i++){
				sta[i][j]=max(sta[i][j-1],sta[i+(1<<(j-1))][j-1]);
				stb[i][j]=max(stb[i][j-1],stb[i+(1<<(j-1))][j-1]);
			}
//		cout<<"S ";for(int i=1;i<=n;i++) cout<<s[i]<<' ';cout<<endl;
//		cout<<"F ";for(int i=1;i<=n;i++) cout<<f[i]<<' ';cout<<endl;
//		cout<<"G ";for(int i=1;i<=n;i++) cout<<g[i]<<' ';cout<<endl;
		scanf("%lld%lld%lld",&b,&y,&w);
		int ans=solve();
		printf("%lld",ans);
		q--;
		while(q--){
			scanf("%lld%lld%lld",&b,&y,&w);
			int aaa=0;
			aaa=solve();
			printf(" %lld",aaa);
		}
		printf("\n");
		for(int i=0;i<=n+1;i++) a[i]=x[i]=s[i]=f[i]=g[i]=0;
	}
	return 0;
}
/*
0 1
6 6
30 30 1 1 1 1
-6 -4 -2 0 2 4
29 -5 1
29 -5 1
29 -5 2
28 -5 1000
29 -5 1000
30 -5 1000

0 1
6 1
16334087 148214621 488568878 124412852 344348616 833159428
-632763804 -632763800 -632763790 -632763786 -632763771 -632763756
233172859 -632763779 689
208435402 -632763749 958
189850993 -632763813 436
825206505 -632763772 380
934380481 -632763760 653
233172859 -632763779 689
221026433 -632763768 523
*/
