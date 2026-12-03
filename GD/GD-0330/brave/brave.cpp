#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
int c,t,n,q,a[N],s[N],x[N],sta[N][21],stb[N][21],lg[N];
void init(){
	for(int j=1;j<=19;j++){
		for(int i=1;i+(1<<j)-1<=n;i++){
			sta[i][j]=max(sta[i][j-1],sta[i+(1<<(j-1))][j-1]);
			stb[i][j]=max(stb[i][j-1],stb[i+(1<<(j-1))][j-1]);
		}
	}
}
int getmxa(int l,int r){
	int len=lg[r-l+1];
	return max(sta[l][len],sta[r-(1<<len)+1][len]);
}
int getmxb(int l,int r){
	int len=lg[r-l+1];
	return max(stb[l][len],stb[r-(1<<len)+1][len]);
}
//void cl(){
//	for(int i=0;i<=n;i++) s[i]=x[i]=a[i]=0;
//	for(int j=0;j<=19;j++){
//		for(int i=1;i+(1<<j)-1<=n;i++){
//			sta[i][j]=0;
//			stb[i][j]=0;
//		}
//	}
//}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	for(int i=2;i<=5e5;i++) lg[i]=lg[i>>1]+1;
	int num=0;
	while(t--){
		num++;
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		for(int i=1;i<=n;i++){
			sta[i][0]=a[i]-s[i-1],stb[i][0]=a[i]+s[i];
		}
		init();
		while(q--){
			int b,y,ti;
			scanf("%lld%lld%lld",&b,&y,&ti);
			int rt=lower_bound(x+1,x+n+1,y)-x,lf=rt-1;
			if(rt>n){
				printf("%lld ",b);
				continue;
			}
			int d=1,cnt=0;
			while(ti>0){
				if(cnt>=2) break;
				if(a[rt]>b&&a[lf]>b) break;
				int pl=lf,pr=rt;
				if(d==1){//”“ 
					d=0;
					int ed=upper_bound(x+1,x+n+1,y+ti)-x-1;
					int r=ed,l=rt;
					int st=rt;
					int mxr=rt-1;
					while(l<=r){
						int mid=(l+r)>>1;
						if(getmxa(st,mid)<=b-s[st-1]){
							mxr=mid,l=mid+1;
						}
						else r=mid-1;
					}
					b+=s[mxr]-s[st-1];
					rt=mxr+1;
		//			cout<<rt<<'\n';
					ti=ti-2*(x[rt]-y);
					if(y<x[1]) break;
					if(rt>n) break;	
					if(rt<=pr){
						cnt++;
					}
					else cnt=0;
				}
				else{//◊Û 
					d=1;
					int ed=lower_bound(x+1,x+n+1,y-ti)-x;
					if(ed>lf){
						cnt++;
						continue;
					}
					cnt=0;
					int st=lf,mnl=lf+1;
					int l=ed,r=st;
		//			cout<<l<<' '<<r<<'\n';
					while(l<=r){
						int mid=(l+r)>>1;
						if(getmxb(mid,st)<=b+s[st]){
							mnl=mid,r=mid-1;
						}
						else l=mid+1;
					}
					lf=mnl-1;
					b+=s[st]-s[lf];
					ti=ti-2*(y-x[lf]);
					if(lf<=0) break;	
					if(lf>=pl){
						cnt++;
					}
					else cnt=0;
				}
			}
			printf("%lld ",b);
		}
//		cl();
		printf("\n");
	}
	return 0;
}
