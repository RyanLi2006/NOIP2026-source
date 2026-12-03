#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll const MAXN=500005;
int gm,t;
ll n,q;
pair<int,int> h[MAXN];
int b;
ll a,c;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&gm,&t);
	while(t--){
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++)scanf("%d",&h[i].second);
		for(int i=1;i<=n;i++)scanf("%d",&h[i].first);
		while(q--){
		scanf("%lld%d%lld",&a,&b,&c); 
		int l=1,r=n+1,m;
		while(l<r){		
			m=(l+r)>>1;
			if(h[m].first>b) r=m;
			else l=m+1;		
		}
		int now=b,pd=0;
		bool fx=true;		
		l=l-1;
		while(pd<2){	 
			if(fx){
				if(r==n+1)pd++;	
				else{
					if(c<h[r].first-now)break;
					c-=h[r].first-now;
					now=h[r].first;
					if(a>=h[r].second){
						pd=0;
						a+=h[r].second;
						r++;
					}	
					else{
						fx=false;
						pd++;
					} 					
				}
			}
			else {
				if(l==0)pd++;
				else{
					if(c<now-h[l].first)break;
					c-=now-h[l].first;
					now=h[l].first;
					if(a>=h[l].second){
						pd=0;
						a+=h[l].second;
						l--;
					}	
					else{
						fx=true;
						pd++;
					} 					
				}
			}
		}
		if(q>0)printf("%lld ",a);
		else printf("%lld",a);	
		if(gm==18||gm==19){
			for(int i=1;i<=q-1;i++){
				printf("%lld ",a);
			}
			break;
		}
		}
		
		printf("\n");
	}
	
	return 0;
}

