#include<bits/stdc++.h>
using namespace std;
#define int long long

const int N=5e5+10;
int c,t,n,q;
int a[N],x[N],sum[N];

/*
假设一个数在后面第 i 个魔物转弯 ，b+sum[4]<ai
C:二分查找 
*/
void solve(){
	for(int i1=1;i1<=q;i1++){
		int ans=0,tot=0;
		for(int i=1;i<=n;i++){
			
		}
	}
	
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
			sum[i]=sum[i-1]+a[i];
		}
		map<int,int> m;
		for(int i=1;i<=n;i++){
			scanf("%lld",&x[i]);
			m[x[i]]=i;
		}
		
		
		int b,now,r;
		
		if(c<=3){
			while(q--){
				scanf("%lld%lld%lld",&b,&now,&r);
				int p=0,tot=b;
				for(int i=1;i<=r;i++){
					
					if(p==0)now++;
					else now--;
					
					if(m[now]){
						if(tot>=a[m[now]]){
							tot+=a[m[now]];
						}
						else {
							p^=1;
						}
					}
				}
				cout<<tot<<" ";
			}
			cout<<endl;
		}
//		if(c>=15&&c<=17){
//			while(q--){
//				scanf("%lld%lld%lld",&b,&now,&r);
//				int l=0,r=n+1;
//				while(l+1<r){
//					int mid=l+r>>1;
//					if(b+sum[mid]<a[mid+1]&&x[mid]-now<=r)l=mid;
//					else r=mid;
//				}
//				cout<<l<<endl;
//			}
//		}
	}
	return 0;
} 

