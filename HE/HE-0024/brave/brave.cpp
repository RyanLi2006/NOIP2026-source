#include <bits/stdc++.h>
using namespace std;
const int N=5e5+5;
int c,T;
int n,q;
long long a[N],pos[N],y,summ[N],tong[N],topp;
long long t,b;
int main(){
//	ios::sync_with_stdio(0);
//	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d %d",&c,&T);
	if(15<=c && c<=17){
		while(T--){
			topp=0; 
			scanf("%d %d",&n,&q);
			for(int i=1;i<=n;i++) scanf("%lld",&a[i]),summ[i]=summ[i-1]+a[i];
			for(int i=1;i<=n;i++) scanf("%lld",&pos[i]);
			for(int i=1;i<=n;i++){
				if(summ[i-1]<a[i]) tong[++topp]=i;
			}
			tong[++topp]=n+1;
			while(q--){
				scanf("%lld %lld %lld",&b,&y,&t);
				long long l=upper_bound(pos+1,pos+n+1,y+t)-pos,u=topp;
				for(int i=1;tong[i]<=l && i<=topp;i++){
					if(b+summ[tong[i]-1]<a[tong[i]] || pos[tong[i]]>y+t){
						u=i;
						break;
					}
					
				}
				printf("%lld ",b+summ[min(tong[u],l)-1]);
			}
			printf("\n");
		}
	}else{
		while(T--){
			scanf("%d %d",&n,&q);
			for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
			for(int i=1;i<=n;i++) scanf("%lld",&pos[i]);
			while(q--){
				scanf("%lld %lld %lld",&b,&y,&t);
				int r=lower_bound(pos+1,pos+n+1,y)-pos,l=r-1;
	//			cout<<r<<" "<<t<<"----\n";
				if(r>n) printf("%lld ",b);
				else{
					while(t && (l || r<=n)){
						while(abs(y-pos[r])<=t && r<=n){
							t-=abs(y-pos[r]),y=pos[r]; 
							if(b>=a[r]) b+=a[r],r++;
							else break;
						}
						if(r>n || abs(y-pos[r])>=t) break;
						while(l>0 && abs(y-pos[l])<=t){
							t-=abs(y-pos[l]),y=pos[l];
							if(b>=a[l]) b+=a[l],l--;
							else break;
						}
						if(l<=0 || abs(y-pos[l])>=t) break;
						if(a[l]>b && a[r]>b) break;
					}
					printf("%lld ",b);
				}
			}
			printf("\n");
		}
	}
	
	return 0;
}
