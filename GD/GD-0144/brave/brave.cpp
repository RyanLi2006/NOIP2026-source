#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=500010,lgN=22;
int c,t,n,q,lg[N];
ll b,y,r,a[N],x[N],pre[N],suf[N],stp[N][lgN],sts[N][lgN];
vector<ll> ans;
ll queryp(int l,int r){
	int g=lg[r-l+1];
	return max(stp[l][g],stp[r-(1<<g)+1][g]);
}
ll querys(int l,int r){
	int g=lg[r-l+1];
	return max(sts[l][g],sts[r-(1<<g)+1][g]);
}
ll rd(){
	ll s=0,f=1;
	char ch=getchar();
	while(!isdigit(ch)){if(ch=='-') f=-1;ch=getchar();}
	while(isdigit(ch)){s=(s<<1)+(s<<3)+ch-'0';ch=getchar();}
	return s*f;
}
void wr(ll x){
	if(x>9) wr(x/10);
	putchar('0'+x%10);
}
void solve(){
	n=rd(),q=rd();
	for(int i=1;i<=n;i++){
		a[i]=rd();
	}
	for(int i=1;i<=n;i++){
		x[i]=rd();
	}
	lg[1]=0;
	for(int i=2;i<=n;i++){
		lg[i]=lg[i>>1]+1;
	}
	pre[0]=0;
	for(int i=1;i<=n;i++){
		pre[i]=pre[i-1]+a[i];
	}
	suf[n+1]=0;
	for(int i=n;i>=1;i--){
		suf[i]=suf[i+1]+a[i];
	}
	for(int i=1;i<=n;i++){
		stp[i][0]=a[i]-pre[i-1];
		sts[i][0]=a[i]-suf[i+1];
	}
	for(int j=1;j<=lg[n];j++){
		for(int i=1;i+(1<<j)-1<=n;i++){
			stp[i][j]=max(stp[i][j-1],stp[i+(1<<(j-1))][j-1]);
			sts[i][j]=max(sts[i][j-1],sts[i+(1<<(j-1))][j-1]);
		}
	}
	ans.clear();
	while(q--){
//		printf("----------------\n");
		b=rd(),y=rd(),r=rd();
		int o=0,tl=y,tr=y,idl=-1,idr=-1;
		bool f=false;
		while(true){
//			printf("***%lld %lld %lld\n",b,y,r);
			if(o==0){
				if(r<tr-y) break;
				r=r-(tr-y);
				y=tr;
//				printf("***%lld %lld\n",y,r);
				int dl,dr=n;
				if(idr!=-1) dl=idr;
				else dl=upper_bound(x+1,x+n+1,y)-x-1;
				int i=dl+1;
				if(dl>dr) break;
				while(dl<dr){
					int mid=(dl+dr+1)>>1;
					if(b-pre[i-1]>=queryp(i,mid)) dl=mid;
					else dr=mid-1;
				}
//				printf("rig:%d\n",dl);
				if(x[dl+1]-y<=r&&dl<n){
					r=r-(x[dl+1]-y);
					y=x[dl+1],tr=x[dl],idr=dl;
					b+=pre[dl]-pre[i-1];
					o^=1;
					if(f&&pre[dl]-pre[i-1]==0) break;
				}else{
					int t=upper_bound(x+1,x+n+1,y+r)-x;
					b+=pre[t-1]-pre[i-1];
					break;
				}
			}else{
				if(r<y-tl) break;
				r=r-(y-tl);
				y=tl;
				int dl=1,dr;
				if(idl!=-1) dr=idl;
				else dr=lower_bound(x+1,x+n+1,y)-x;
				int i=dr-1;
				if(dl>dr) break;
				while(dl<dr){
					int mid=(dl+dr)>>1;
					if(b-suf[i+1]>=querys(mid,i)) dr=mid;
					else dl=mid+1;
				}
//				printf("lef:%d\n",dr);
				if(y-x[dr-1]<=r&&dr>1){
					r=r-(y-x[dr-1]);
					y=x[dr-1],tl=x[dr],idl=dr;
					b+=suf[dr]-suf[i+1];
					o^=1;
					if(f&&suf[dr]-suf[i+1]==0) break;
				}else{
					int t=lower_bound(x+1,x+n+1,y-r)-x-1;
					b+=suf[t+1]-suf[i+1];
					break;
				}
			}
			f=true;
		}
//		printf("***%lld %lld %lld\n",b,y,r);
		ans.push_back(b);
	}
//	printf("ans:");
	q=(int)ans.size();
	for(int i=0;i<q;i++){
		wr(ans[i]);
		if(i+1<q) putchar(' ');
	}
	putchar('\n');
}
int main(){
//	system("fc brave.out brave10.ans");
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=rd(),t=rd();
	while(t--) solve();
	return 0;
}
