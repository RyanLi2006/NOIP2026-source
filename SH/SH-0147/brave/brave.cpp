#include<bits/stdc++.h>
using namespace std;
int t,n,q,a[500005],x[500005],y,lg[500005],L,R,mid,id,j,mn,mx;
long long st[2][20][500005],s[500005],b,r;
bool lst,d;
long long query(int l,int r){
	int s=lg[r-l+1];
	return max(st[d][s][l],st[d][s][r-(1<<s)+1]);
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%*d%d",&t);
	for(int i=2;i<=500000;i++){
		lg[i]=lg[i/2]+1;
	}
	while(t--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
			s[i]=s[i-1]+a[i];
		}
		for(int i=1;i<=n;i++){
			scanf("%d",&x[i]);
		}
		for(int i=1;i<=n;i++){
			st[0][0][i]=a[i]-s[i-1];
			st[1][0][i]=a[i]+s[i];
		}
		for(int i=1;1<<i<=n;i++){
			for(int j=1;j+(1<<i)-1<=n;j++){
				st[0][i][j]=max(st[0][i-1][j],st[0][i-1][j+(1<<i-1)]);
				st[1][i][j]=max(st[1][i-1][j],st[1][i-1][j+(1<<i-1)]);
			}
		}
		while(q--){
			scanf("%lld%d%lld",&b,&y,&r);
			id=lower_bound(x+1,x+n+1,y)-x;
			mn=id-1;
			if(x[id]-y>r||y>x[n]){
				printf("%lld ",b);
				continue;
			}
			if(b>=a[id]){
				b+=a[id];
				d=0;
				mx=id+1;
				lst=0;
			}
			else{
				d=1;
				mx=id;
				lst=1;
			}
			r-=x[id]-y;
			while(true){
				if(d){
					if(mn<1){
						break;
					}
					j=mn;
					L=1;
					R=mn;
					while(L<=R){
						mid=(L+R)/2;
						if(x[id]-x[mid]<=r&&b>=query(mid,mn)-s[mn]){
							j=mid;
							R=mid-1;
						}
						else{
							L=mid+1;
						}
					}
					if(x[id]-x[j]<=r&&a[j]<=b){
						j--;
						b+=s[mn]-s[j];
						r-=x[id]-x[j];
						mn=j;
					}
					if(j==0||x[id]-x[j]>r||a[j]>b&&lst){
						break;
					}
					if(a[j]>b){
						lst=1;
					}
				}
				else{
					if(mx>n){
						break;
					}
					j=mx;
					L=mx;
					R=n;
					while(L<=R){
						mid=(L+R)/2;
						if(x[mid]-x[id]<=r&&b>=query(mx,mid)+s[mx-1]){
							j=mid;
							L=mid+1;
						}
						else{
							R=mid-1;
						}
					}
					if(x[j]-x[id]<=r&&a[j]<=b){
						j++;
						b+=s[j-1]-s[mx-1];
						r-=x[j]-x[id];
						mx=j;
					}
					if(j==n+1||x[j]-x[id]>r||a[j]>b&&lst){
						break;
					}
					if(a[j]>b){
						lst=1;
					}
				}
				d^=1;
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
	return 0;
}
