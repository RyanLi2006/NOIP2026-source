#include <bits/stdc++.h>
using namespace std;
const int maxn = 2005;
int n,q,y;
struct node{
	long long a,x;
}a[maxn];
long long b,t;
long long w[maxn];
long long c[maxn][maxn][2];
long long sum[maxn];
void check(){//O(n^2)
	for(int i=1;i<n;i++) w[i+1]=a[i+1].a-a[i].a;
	for(int i=1;i<=n;i++){
		c[i][i][0]=a[i].a;
		for(int j=i+1;j<=n;j++) c[i][j][0]=max(c[i][j-1][0],w[j]);
	}
	for(int i=n;i>0;i--){
		c[i][i][1]=a[i].a;
		for(int j=i-1;j>0;j--) c[j][i][1]=max(c[j+1][i][1],-w[j+1]);
	}
	for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i].a;
	return;
}
int half_divide(int x,bool f){
	if(f==false){
		int l=x+1,r=n,mid;
		while(l<=r){
			mid=l+(r-l)/2;
			if(c[l][r][f]<=b) l=mid+1;
			else r=mid-1;
		}
		return l;
	}
	else{
		int l=1,r=x-1,mid;
		while(l<=r){
			mid=l+(r-l)/2;
			if(c[l][r][f]<=b) r=mid-1;
			else l=mid+1;
		}
		return r;
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;
	scanf("%d%d",&c,&T);
	while(T--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++) scanf("%lld",&a[i].a);
		for(int i=1;i<=n;i++) scanf("%lld",&a[i].x);
		check();
		while(q--){
			scanf("%lld%d%lld",&b,&y,&t);
			int l=1,r=n,mid;
			while(l<=r){
				mid=l+(r-l)/2;
				if(y>=a[mid].x) l=mid+1;
				else r=mid-1;
			}
			if(l>n){
				printf("%lld ",b);
				continue;
			}
			bool flag=0,ff=true;
			long long ti=0;
			ti=a[l].x-y;
			y=a[l].x;
			if(a[l].a>b) flag=true;
			else if(ti<=t) b+=a[l].a;
			if(ti>=t) ff=false;
			long long last=b,cnt=0;
			while(ff&&cnt<5){
				if((y>=a[n].x&&flag==false)||(y<=a[1].x&&flag==true)) break;
				int tmp=half_divide(l,flag);
				if(tmp>n||tmp<1){
					if(tmp>n) tmp=n;
					if(tmp<1) tmp=1;
					ff=false;
				}
				long long q=abs(a[tmp].x-y);
				if(q+ti>t){
					if(flag==0){
						y=y+(t-ti);
						int _l=1,_r=n,_mid;
						while(_l<=_r){
							_mid=_l+(_r-_l)/2;
							if(y>a[_mid].x) _l=_mid+1;
							else _r=_mid-1;
						}
						b=b+sum[_l]-sum[l];
					} 
					else{
						y=y-(t-ti);
						int _l=1,_r=n,_mid;
						while(_l<=_r){
							_mid=_l+(_r-_l)/2;
							if(y>=a[_mid].x) _l=_mid+1;
							else _r=_mid-1;
						}
						b=b+sum[l]-sum[_l];
					}
					break;
				}
				if(flag==0&&tmp==n&&w[tmp]<=b){
					b=b+sum[tmp]-sum[l];
					break;
				} 
				else if(flag==0&&(!(tmp==n&&w[tmp]<=b))) b=b+sum[tmp-1]-sum[l];
				else if(tmp==1&&w[tmp]<=b){
					b=b+sum[l-1];
					break;
				}
				else b=b+sum[l-1]-sum[tmp];
				ti+=q,l=tmp;
				y=a[tmp].x;
				flag=1-flag;
				if(b==last) cnt++;
				else cnt=0;
				last=b;
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
	return 0;
}

