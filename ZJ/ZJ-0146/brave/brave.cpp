#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+100;
int n,q,a[N],b[N],s[N],st[21][N],lll[N],s1[N],st1[21][N];
inline int get(int l,int r){
	int ll=lll[r-l+1];
	return max(st[ll][l],st[ll][r-(1<<ll)+1]);
}
inline int get1(int l,int r){
	int ll=lll[r-l+1];
	return max(st1[ll][l],st1[ll][r-(1<<ll)+1]);
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t; scanf("%lld%lld",&c,&t);
	for(int i=1;i<=5e5;i++) lll[i]=log2(i);
	while(t--){
		scanf("%lld%lld",&n,&q); s[0]=0;
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]),s[i]=s[i-1]+a[i],st[0][i]=a[i]-s[i-1];
		for(int i=n;i>=1;i--) s1[i]=s1[i+1]+a[i],st1[0][i]=a[i]-s1[i+1];
		for(int i=1;i<=n;i++) scanf("%lld",&b[i]);
		for(int i=1;i<=20;i++){
			for(int j=1;j+(1<<i)-1<=n;j++){
				st[i][j]=max(st[i-1][j],st[i-1][j+(1<<(i-1))]);
				st1[i][j]=max(st1[i-1][j],st1[i-1][j+(1<<(i-1))]);
			}
		}
		while(q--){
			int x,now,z; scanf("%lld%lld%lld",&x,&now,&z);
			if(now<b[1]){
				int l=1,r=n,to=0;
				while(l<=r){
					int mid=(l+r)/2;
					int len=b[mid]-now;
					if(len>z){ r=mid-1; continue; }
					int mx=get(1,mid);
					if(mx<=x) l=mid+1,to=mid;
					else r=mid-1;
				}
				printf("%lld ",s[to]+x);
				continue;	
			}
			if(now>b[n]){
				printf("%lld ",x);
				continue;
			}
			int l1=1,r1=n,be=1;
			while(l1<=r1){
				int mid=(l1+r1)/2;
				if(b[mid]>now) be=mid,r1=mid-1;
				else l1=mid+1;
			}
			int nowl=be,nowr=be-1;
			int nowx=x,ans=x;
			while(1){
				int lst1=nowl,lst2=nowr,cnt=0;
				x=nowx-s[nowl-1];
				int l=lst2+1,r=n,tor=lst2;
				while(l<=r){
					int mid=(l+r)/2;
					int len=b[mid]-now;
					if(len>z){ r=mid-1; continue; }
					int mx=get(lst2+1,mid);
					if(mx<=x) l=mid+1,tor=mid;
					else r=mid-1;
				}
				if(tor!=lst2) nowr=tor,ans+=s[tor]-s[lst2]; 
				else ++cnt;
				tor=max(tor+1,lst2+1); z-=b[tor]-now;
				now=b[tor];
				if(tor>n) break;
				l=1,r=lst1-1; int tol=lst1; x=nowx-s1[nowr+1];
				while(l<=r){
					int mid=(l+r)/2;
					int len=now-b[mid];
					if(len>z){ l=mid+1; continue; }
					int mx=get1(mid,lst1-1);
					if(mx<=x) r=mid-1,tol=mid;
					else l=mid+1;
				}
				if(tol!=lst1) nowl=tol,ans+=s1[tol]-s1[lst1];
				else ++cnt;
				tol=min(tol-1,lst1-1);
				z-=now-b[tol]; now=b[tol];
				if(tol<1) break;
				if(cnt==2) break;
			}
			printf("%lld ",ans);
		}
		printf("\n");
	}
	return 0;
}
