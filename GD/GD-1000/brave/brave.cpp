#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=6e5+5;
ll c,t,n,q,b,y,r;
struct monst{
	ll a,x;
}m[N];
bool cmp(monst u,monst v){
	return u.x<v.x;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++) scanf("%lld",&m[i].a);
		for(int i=1;i<=n;i++) scanf("%lld",&m[i].x);
		sort(m+1,m+1+n,cmp);
		while(q--){
		    scanf("%lld%lld%lld",&b,&y,&r);
		    bool f=1;
		    ll bj=1;
		    if(r>=1e9){
		    	cout<<b<<" "; 
		    	continue; 
			}
		    while(r--){
		    	if(f){
		    		y++;
		    		for(int i=bj;i<=n;i++){
		    		    if(m[i].x==y){
		    			    bj=i;
		    		    	if(m[i].a<=b) b+=m[i].a,m[i].a=0;
		    		        else f=0;
					    }
				    }
				}
				if(!f){
					y--;
		    		for(int i=bj;i>0;i--){
		    		    if(m[i].x==y){
		    			    bj=i;
		    		    	if(m[i].a<=b) b+=m[i].a,m[i].a=0;
		    		        else f=1;
					    }
				    }
				}
			}
			cout<<b<<" ";
		}
		puts("");
	}
	return 0;
} 
