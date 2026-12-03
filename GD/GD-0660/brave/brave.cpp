#include<bits/stdc++.h>
#define int long long
const int N=5e5+22;
using namespace std;
int n,q,pre[N],f[N];
struct mon{
	int x,val;
}a[N];
int Binary_Search(int l,int r,int awa){
	int mid,ans=r+1;
	while(l<=r){
		mid=(l+r)>>1;
		if(a[mid].x>awa) r=mid-1,ans=mid;
		else l=mid+1;
	}
	return ans;
}
void solve(){
	scanf("%lld%lld",&n,&q);
	for(int i=1;i<=n;i++) scanf("%lld",&a[i].val);
	for(int i=1;i<=n;i++) scanf("%lld",&a[i].x);
	while(q--){
		int br,yyy,ti;
		scanf("%lld%lld%lld",&br,&yyy,&ti);
		int pos=Binary_Search(1,n,yyy),way=1,l=pos-1,r=pos,ml=pos,mr=pos-1;
		while(ti>0){
			if(way==1){
				if(r>n) break;
				if(abs(a[r].x-yyy)<=ti){
					ti-=abs(a[r].x-yyy);
					yyy=a[r].x;
					if(br>=a[r].val){
						br+=a[r].val;
						r++;
					}else{
						if(mr==r) break;
						mr=r;
						way=0;
					}
				}else break;
			}else{
				if(l<1) break;
				if(abs(yyy-a[l].x)<=ti){
					ti-=abs(yyy-a[l].x);
					yyy=a[l].x;
					if(br>=a[l].val){
						br+=a[l].val;
						l--;
					}else{
						if(ml==l) break;
						ml=l;
						way=1;
					}
				}else break;
			}
		}
		printf("%lld ",br);
	}
	putchar('\n');
}
int bsbr(int l,int r,int awa){
	int mid,ans=0;
	while(l<=r){
		mid=(l+r)>>1;
		if(f[mid]<=awa) l=mid+1,ans=mid;
		else r=mid-1;
	}
	return ans;
}
int bsti(int l,int r,int awa){
	if(awa<0) return 0;
	int mid,ans=0;
	while(l<=r){
		mid=(l+r)>>1;
		if(a[mid].x-a[1].x<=awa) l=mid+1,ans=mid;
		else r=mid-1;
	}
	return ans;
}
void solve_1567(){
	scanf("%lld%lld",&n,&q);
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i].val);
		pre[i]=pre[i-1]+a[i].val;
		f[i]=max(a[i].val-pre[i-1],f[i-1]);
	}
	for(int i=1;i<=n;i++) scanf("%lld",&a[i].x);
	while(q--){
		int br,yyy,ti;
		scanf("%lld%lld%lld",&br,&yyy,&ti);
		int pos1=bsbr(1,n,br),pos2=bsti(1,n,ti-abs(yyy-a[1].x));
		int pos=min(pos1,pos2);
		printf("%lld ",br+pre[pos]);
	}
	putchar('\n');
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int C,T;
	scanf("%lld%lld",&C,&T);
	if(C==15 || C==16 || C==17){
		while(T--) solve_1567();
		return 0;
	}
	while(T--) solve();
}
