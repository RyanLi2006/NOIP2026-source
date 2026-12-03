#include<bits/stdc++.h>
using namespace std;
long long c,t,a[500005],b[500005],flag[500005],flag1[500005],n,q;
bool check(long long mid,long long tp){
	if(b[mid]>=tp){
		return true;
	}else{
		return false;
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		for(int i=1;i<=n;i++){
			scanf("%lld",&b[i]);
		}
		for(int i=1;i<=q;i++){
			long long a1,b1,r1,v=1;
			scanf("%lld%lld%lld",&a1,&b1,&r1);
			if(b1>b[n]||b1+r1<b[1]){
				printf("%lld ",a1);
				continue;
			}
			for(int i=1;i<=n+5;i++){
				flag[i]=0,flag1[i]=0;
			}
			long long l=1,r=n,mid;
			while(l<r){
				mid=(l+r)>>1;
				if(check(mid,b1)){
					r=mid;
				}else{
					l=mid+1;
				}
			}
			while(r1>=0){
				if(flag1[r]==5)break;
				if(v==1){
					long long tpn=abs(b[r]-b1);
					r1-=tpn;
					if(r1<0)break;
					b1=b[r];
					if(flag[r]==1){
						if(r==n)break;
						r++;
						continue;
					}
					if(a[r]<=a1){
						flag[r]=1;
						a1+=a[r];
						if(r==n)break;
						r++;
					}else{
						flag1[r]++;
						v=-1;
						r--;
						if(r<1)break;
					}
				}else{
					long long tpn=abs(b[r]-b1);
					r1-=tpn;
					if(r1<0)break;
					b1=b[r];
					if(flag[r]==1){
						if(r==1)break;
						r--;
						continue;
					}
					if(a[r]<=a1){
						a1+=a[r];
						flag[r]=1;
						if(r==1)break;
						r--;
					}else{
						flag1[r]++;
						v=1;
						r++;
						if(r>n)break;
					}
				}	
			}
			printf("%lld ",a1);
		}
		printf("\n");
	}
	return 0;
}

