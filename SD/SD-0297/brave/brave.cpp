#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+10;
int c,t,n,q,x[N],xx[N];
ll a[N],aa[N];
int findr(int p){
	if(p>x[n])return -1;
	int left=1,right=n;
	while(left<=right){
		int mid=left+right>>1;
		if(x[mid]>p)right=mid-1;
		else left=mid+1;
	}
	return left;
}
int findl(int p){
	if(p>x[n]){
		if(a[n-1]>0)return n-1;
		else return -1;
	}
	int left=1,right=n;
	while(left<=right){
		int mid=left+right>>1;
		if(x[mid]>=p)right=mid-1;
		else left=mid+1;
	}
	return (left-1);
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--){
    	memset(a,0,sizeof(aa));
    	memset(x,0,sizeof(xx));
    	scanf("%d%d",&n,&q);
    	for(int i=1;i<=n;i++)scanf("%lld",&aa[i]);
    	for(int i=1;i<=n;i++)scanf("%d",&xx[i]);
    	while(q--){
    		int s;ll y,r;
    		scanf("%lld%d%lld",&y,&s,&r);
    		for(int i=1;i<=n;i++){
    			a[i]=aa[i];
    			x[i]=xx[i];
			}
    		int way=1;
    		while(r>0){
    			bool kill=0;
    			if(way==1){
				    int pp=findr(s);
					if(pp==-1)break;
					int pos=x[pp];
    				r-=(pos-s);s=pos;
    				if(r<0)break;
    				if(y>=a[pp]){
    					kill=1;
    					y+=a[pp];
    					a[pp]=a[pp+1];
    					x[pp]=x[pp+1];
    					if(a[pp]==0&&x[pp]==0&&way==1)break;
					}else way=-1;
				}
				if(way==-1){
					int pp=findl(s);
					if(pp==-1)break;
					int pos=x[pp];
					r-=(s-pos);s=pos;
					if(r<0)break;
					if(y>=a[pp]){
						kill=1;
    					y+=a[pp];
    					a[pp]=a[pp-1];
    					x[pp]=x[pp-1];
    					if(a[pp]==0&&x[pp]==0&&way==-1)break;
					}else way=1;
				}
				if(kill==0)break;
			}
			printf("%lld ",y);
		}
		printf("\n");
	}
	return 0;
}
