#include<bits/stdc++.h>
using namespace std;
const int N=5e5+10;
#define ll long long
ll a[N],w[N];
ll C,T,n,q,l,r;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>C>>T;
	while(T--){
		scanf("%lld%lld",&n,&q);
		memset(a,0,sizeof(a));
		memset(w,0,sizeof(w));
		for(int i=1;i<=n;i++){
			scanf("%lld",&w[i]);
		}
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		while(q--){
			ll b,y,t;
			cin>>b>>y>>t;
			r=lower_bound(a+1,a+1+n,y)-a;
			l=r-1;
			ll warn;
			while(t>0){
				warn=r-l;
				while(r<=n){
					t-=(a[r]-y);
					y=a[r];
					if(t<0)break;
					if(w[r]>b)break;
					b+=w[r];
					r++;
				}
				if(r>n)break;
				while(l>0){
					t-=(y-a[l]);
					y=a[l];
					if(t<0)break;
					if(w[l]>b)break;
					b+=w[l];
					l--;
				}
				if(l<=0)break;
				if(warn==r-l)break;
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
