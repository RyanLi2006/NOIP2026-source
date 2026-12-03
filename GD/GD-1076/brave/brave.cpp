#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e6+10;
struct node{
	ll b,x,tim;
	int id;
}h[N];
struct node1{
	int l,r;
}bl[42],br[N][42];
int m[N],tot;
ll a[N],c[N],sum[N],ans[N];
ll read(){
	ll x=0,f=1;
	char ch=getchar();
	while((ch<'0'||ch>'9')&&ch!='-') ch=getchar();
	if(ch=='-') f=-1,ch=getchar();
	while(ch>='0'&&ch<='9') x=x*10ll+(ch^48),ch=getchar();
	return x*f;
}
bool cmp(node c1,node c2){return c1.x<c2.x;}
ll sum1(int l,int r){return sum[r]-sum[l-1];}
int fnd(int l,int r,ll mx,int kind){
	if(l==r) return l;
	int mid=((l+r)>>1)+((l+r)&1);
	if(kind==1){
		if(c[mid]<=mx) return fnd(mid,r,mx,1);
		return fnd(l,mid-1,mx,1);
	}
	mid-=((l+r)&1);
	if(c[mid]>=mx) return fnd(l,mid,mx,0);
	return fnd(mid+1,r,mx,0);
}
void write(ll x){
	if(x>9) write(x/10);
	putchar('0'+x%10);
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int cid=read(),T=read();
	while(T--){
		int n=read(),q=read(),k=1;
		for(int i=1;i<=n;i++) a[i]=read(),sum[i]=sum[i-1]+a[i];
		for(int i=1;i<=n;i++) c[i]=read();
		for(int i=1;i<=q;i++) h[i]={read(),read(),read(),i};
		sort(h+1,h+q+1,cmp),tot=0;
		for(int i=n;i>=1;i--){
			int p=1;
			m[i]=0,br[i][++m[i]]={i,i};
			for(int j=1;j<=m[i+1];j++)
				if(i<n) br[i][++m[i]]=br[i+1][j];
			for(int j=2;j<=m[i];j++){
				if(sum1(i,br[i][p].r)>=a[br[i][j].l])
					br[i][p].r=br[i][j].r;
				else br[i][++p]=br[i][j];
			}
			m[i]=p;
		}
		c[0]=-1e18;
		for(int i=0;i<n;i++){
			if(i){
				int p=1;
				for(int j=tot;j>=1;j--) bl[j+1]=bl[j];
				bl[1]={i,i},tot++;
				for(int j=2;j<=tot;j++){
					if(sum1(bl[p].l,i)>=a[bl[j].r]) bl[p].l=bl[j].l;
					else bl[++p]=bl[j];
				}
				tot=p;
			}
			while(k<=q&&h[k].x>=c[i]&&h[k].x<=c[i+1]){
				ll b=h[k].b,x=h[k].x,tim=h[k].tim;
				int id=h[k].id,kind=1,p1=1,p2=1,flag=0;
				while(tim>0){
					if(kind){
						while(p2<=m[i+1]&&tim>0){
							tim-=c[br[i+1][p2].l]-1-x,x=c[br[i+1][p2].l]-1;
							if(tim<=0) break;
							if(b<a[br[i+1][p2].l]){tim--,x++,flag++;break;}
							else{
								int y=fnd(br[i+1][p2].l,br[i+1][p2].r,x+tim,1);
								b+=sum1(br[i+1][p2].l,y);
								if(y<br[i+1][p2].r){tim=0;break;}
								tim-=c[br[i+1][p2].r]-c[br[i+1][p2].l]+1,x=c[br[i+1][p2].r],p2++,flag=0;
							}
						}
						if(p2>m[i+1]) break;
					}
					else{
						while(p1<=tot&&tim>0){
							tim-=x-c[bl[p1].r]-1,x=c[bl[p1].r]+1;
							if(tim<=0) break;
							if(b<a[bl[p1].r]){tim--,x--,flag++;break;}
							else{
								int y=fnd(bl[p1].l,bl[p1].r,x-tim,0);
								b+=sum1(y,bl[p1].r);
								if(y>bl[p1].l){tim=0;break;}
								tim-=c[bl[p1].r]-c[bl[p1].l]+1,x=c[bl[p1].l],p1++,flag=0;
							}
						}
						if(p1>tot) break;
					}
					kind^=1;
					if(flag==2) break;
				}
				ans[id]=b,k++;
			}
		}
		while(k<=q) ans[h[k].id]=h[k].b,k++;
		for(int i=1;i<q;i++) write(ans[i]),putchar(' ');
		write(ans[q]),putchar('\n');
	}
	return 0;
}
