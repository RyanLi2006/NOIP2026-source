#include<bits/stdc++.h>
#define f(i,a,b) for(auto i=a;i<=b;i++)
using namespace std;
const int maxn=5e5+10;
int a[maxn],x[maxn],lg[maxn],c,n,q,t,X;
long long s[maxn],st[maxn][20],tim,A;
int main(){freopen("brave.in","r",stdin);freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	cin>>c>>t;//f(i,2,maxn-10) lg[i]=lg[i/2]+1;
	while(t--){cin>>n>>q;
		f(i,1,n) {cin>>a[i];s[i]=s[i-1]+a[i];}f(i,1,n) cin>>x[i];
		//f(i,1,lg[n]) f(j,1,n) st[j][i]=max(st[j][i-1],st[min(n,j+1<<(i-1))][i-1]);
		while(q--){cin>>A>>X>>tim;int pos=1,l=1,r=n;if(X>x[n]) pos=n+1;
			while(l<=r){int mid=l+r>>1;
				if(x[mid]>X) r=mid-1,pos=mid;
				else l=mid+1;
			}
			if(c<=9){l=pos-1,r=pos;int op=1;
				while(r<=n&&(l||op==1)){
					if(op==4){tim-=x[r]-x[l];if(tim<0) break;
						if(a[r]-s[r-1]+s[l]<=A) r++,op=1;else break;
					}else if(op==1){if(r==pos) tim-=x[pos]-X;else tim-=x[r]-x[r-1];
						if(tim<0) break;
						if(a[r]-s[r-1]+s[l]<=A) r++;else op=2; 
					}else if(op==2){tim-=x[r]-x[l];if(tim<0) break;
						if(a[l]-s[r-1]+s[l]<=A) l--,op=0;else break;
					}else{tim-=x[l+1]-x[l];if(tim<0) break;
						if(a[l]-s[r-1]+s[l]<=A) l--;else op=4;
					}
				}cout<<A+s[r-1]-s[l]<<' ';
			}
		}cout<<'\n';
	}
	return 0;
}

