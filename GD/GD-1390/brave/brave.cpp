#include<bits/stdc++.h>
using namespace std;//19
const int N=5e5+5;
long long a[N],x[N],pre[N],suf[N],stf[N][25],sts[N][25],b,y,tim;
int pw[25],n,q,l,r;
int find(long long y){
	int ll=1,rr=n;
	while(ll<rr){
		int mid=(ll+rr)>>1;
//		cout<<"ll="<<ll<<" ";
//		cout<<"rr="<<rr<<" ";
//		cout<<"mid="<<mid<<" ";
//		cout<<endl;
		if(x[mid]>y)rr=mid;
		else ll=mid+1; 
	}
	if(ll==n&&x[ll]<y)ll++; 
	return ll;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
//	cout<<1024*1024/2<<endl;
	pw[0]=1;
	for(int i=1;i<=19;i++){
		pw[i]=pw[i-1]*2;
	}
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
			pre[i]=pre[i-1]+a[i];
		}
		for(int i=1;i<=n;i++){
			scanf("%lld",&x[i]);
		}
		for(int i=n;i>=1;i--){
			suf[i]=suf[i+1]+a[i];
			sts[i][0]=a[i]-pre[i-1];
			for(int j=1;j<=19;j++){
				sts[i][j]=max(sts[i][j-1],sts[i+pw[j-1]][j-1]);
			}
		}
		for(int i=1;i<=n;i++){
			stf[i][0]=a[i]-suf[i+1];
			for(int j=1;j<=19;j++){
				stf[i][j]=max(stf[i][j-1],stf[i-pw[j-1]][j-1]);
			}
		}
//		cout<<"111111111111"<<endl;
		int llast,rlast;
		while(q--){
			scanf("%lld%lld%lld",&b,&y,&tim);
			rlast=r=find(y);
			llast=l=r-1;
			tim-=x[r]-y;
//			cout<<"l1="<<l<<" ";
//			cout<<"r1="<<r<<" ";
//			cout<<"tim1="<<tim<<" ";
//			cout<<endl;
//			cout<<"2222222222222"<<endl;
			while(tim>=0&&r<=n){
//				cout<<"333333333333333333333333333"<<endl;
				for(int i=19;i>=0;i--){
					if(r+pw[i]<=n&&sts[r][i]<=b-pre[l]&&tim-(x[r+pw[i]]-x[r])>=0){
						tim-=x[r+pw[i]]-x[r];
						r+=pw[i];
					}
				}
//				cout<<"r2="<<r<<" ";
//				cout<<"tim2="<<tim<<" ";
//				cout<<endl;
				if(r<n){
					if(r!=rlast){
						tim-=(x[r+1]-x[r])*2;
						r++;
					}
				}else{
					r=n+1;
					break;
				}
				tim-=x[r]-x[l];
				for(int i=19;i>=0;i--){
					if(l-pw[i]>=1&&stf[l][i]<=b-suf[r]&&tim-(x[l]-x[l-pw[i]])>=0){
						tim-=x[l]-x[l-pw[i]];
						l-=pw[i];
					}
				}
//				cout<<"l2="<<l<<" ";
//				cout<<"tim3="<<tim<<" ";
//				cout<<endl;
				if(l>1){
					if(l!=llast){
						tim-=(x[l]-x[l-1])*2;
						l--;
					}
				}else{
					l=0;
					break;
				}
				tim-=(x[r]-x[l]);
				if(llast==l&&r==rlast)break;
			}
			printf("%d ",pre[r-1]-pre[l]+b);
		}
		printf("\n");
	}
	return 0;
} 
