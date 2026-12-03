#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
int c,t,n,q;
long long b,y,R,z[N],f[N][21],g[N][21];
struct node {long long x,a,z,s,z2,s2;} Monster[N];
bool cmp1(node A,node B) {return A.x<B.x;}
int Log(int n) {return (int)(log(n*1.0)/log(2.0));}
int main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
    scanf("%d %d",&c,&t);
    while(t--) {
	    scanf("%d %d",&n,&q);
	    for(int i=1;i<=n;i++) scanf("%lld",&Monster[i].a);
	    for(int i=1;i<=n;i++) scanf("%lld",&Monster[i].x);
	    sort(Monster+1,Monster+n+1,cmp1);
	    Monster[0].z=0;
	    for(int i=1;i<=n;i++) {
	        Monster[i].z=Monster[i-1].z+Monster[i].a,Monster[i].s=Monster[i].a-Monster[i-1].z;
	    }
	    Monster[n+1].a=0,Monster[n+1].z2=0;
	    for(int i=n;i>=1;i--) {
		    Monster[i].z2=Monster[i+1].z2+Monster[i].a,Monster[i].s2=Monster[i].a-Monster[i+1].z2;
		}
		for(int j=1;j<=20;j++) {
		    for(int i=1;i+(1<<j)-1<=n;j++) {
			    f[i][j]=-1e18,g[i][j]=-1e18;
			}	
		}
	    for(int i=1;i<=n;i++)
	        f[i][0]=Monster[i].s,g[i][0]=Monster[i].s2;
	    for(int j=1;j<=20;j++) {
		    for(int i=1;i+(1<<j)-1<=n;j++) {
			    f[i][j]=max(f[i][j-1],f[i+(1<<(j-1))][j-1]);	
			}	
		}
		for(int j=1;j<=20;j++) {
		    for(int i=1;i+(1<<j)-1<=n;j++) {
			    g[i][j]=max(g[i][j-1],g[i+(1<<(j-1))][j-1]);	
			}	
		}
	    while(q--) {
		    scanf("%lld %lld %lld",&b,&y,&R);
		    int l=1,r=n,ans=-1,ans1=-1,ans2=-1,ans3=-1,ans4=-1;
		    while(l<=r) {
			    int mid=(l+r)/2;
			    if(Monster[mid].x>y) r=mid-1;
			    else l=mid+1;	
			}
			for(int i=min(l+5,n);i>=max(l-5,1);i--) {
			    if(Monster[i].x>=y) ans=i;
			}
			if(ans==-1) {printf("%lld ",b); continue;}
		    l=ans,r=n;
		    while(l<=r) {
			    int mid=(l+r)/2;
			    int p=Log(r-ans+1);
			    int maxn=max(f[ans][p],f[r-(1<<p)+1][p]);
			    if(maxn>b-Monster[ans-1].z) r=mid-1;
			    else l=mid+1;	
			}
			for(int i=max(l-5,1);i<=min(l+5,n);i++) {
				if(i-ans+1<=0) continue;
			    int p=Log(i-ans+1);
			    long long maxn=max(f[ans][p],f[i-(1<<p)+1][p]);
			    if(maxn<=b-Monster[ans-1].z) ans1=i;
			}
			if(ans1==-1) ans1=ans-1;
			l=1,r=ans-1;
		    while(l<=r) {
			    int mid=(l+r)/2;
			    int p=Log(ans-l);
			    int maxn=max(g[l][p],g[ans-(1<<p)][p]);
			    if(maxn<=b+Monster[ans1].z-Monster[ans-1].z-Monster[ans].z2) l=mid+1;
			    else r=mid-1;
			}
			for(int i=min(l+5,n);i>=max(l-5,1);i--) {
			    if(ans-i<=0) continue;
			    int p=Log(ans-i);
			    int maxn=max(g[i][p],g[ans-(1<<p)][p]);
			    if(maxn<=b+Monster[ans1].z-Monster[ans-1].z-Monster[ans].z2) ans2=i;
			}
			if(ans2==-1) ans2=ans+1;
			long long T1=Monster[ans1].x-y;
			long long T2=y-Monster[ans2].x;
			if(ans1==n+1&&ans2==n-1) {printf("%lld ",b); continue;}
			if(ans1==n) {
				l=1,r=n;
			    while(l<=r) {
			        int mid=(l+r)/2;
			        if(Monster[mid].x>y+R) r=mid-1;
			        else l=mid+1;	
			    }
			    for(int i=max(l-5,1);i<=min(l+5,n);i++) {
				    if(y+R>=Monster[i].x) ans3=i;
				}
			    printf("%lld ",b+Monster[ans3].z-Monster[ans-1].z); 
			    continue;	
			}
			if(ans2==1&&r>=T1) {
			    l=1,r=n;
				while(l<=r) {
			        int mid=(l+r)/2;
			        if(y-Monster[mid].x+2*T1>R) l=mid+1;
			        else r=mid-1;
			    }
			    for(int i=min(l+5,n);i>=max(l-5,1);i--) {
				    if(y-Monster[i].x+2*T1<=R) ans4=i;
				}
				printf("%lld ",b+Monster[ans1].z-Monster[ans4-1].z);
				continue;
			}
			if(r<=T1) {
			    l=1,r=n;
			    while(l<=r) {
			        int mid=(l+r)/2;
			        if(Monster[mid].x>y+R) r=mid-1;
			        else l=mid+1;	
			    }
			    for(int i=max(l-5,1);i<=min(l+5,n);i++) {
				    if(y+R>=Monster[i].x) ans3=i;
				}
				printf("%lld ",b+Monster[ans3].z-Monster[ans-1].z);
			}
			else if(r<=2*T1) {
				printf("%lld ",b+Monster[ans1].z-Monster[ans-1].z);
			}
			else if(r<=2*T1+T2) {
				l=1,r=n;
				while(l<=r) {
			        int mid=(l+r)/2;
			        if(y-Monster[mid].x+2*T2>R) l=mid+1;
			        else r=mid-1;
			    }
			    for(int i=min(l+5,n);i>=max(l-5,1);i--) {
				    if(y-Monster[i].x+2*T2<=R) ans4=i;
				}
				printf("%lld ",b+Monster[ans1].z-Monster[ans4-1].z);
			}
			else {
				printf("%lld ",b+Monster[ans1].z-Monster[ans2-1].z);
			}
		}
		printf("\n");
	}
    return 0;
}
