#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=5e5+50;
ll c,t,n,q,a[N],x[N],b,y,r;
bool fa[N];
void walk()
    {
    	ll ze=y;
    	bool now=false;//标记此时状态（前进&后退） 
    	ll ans=0;
    	while(ans<=r){
            if(fa[ze]==false&&now==false) {ze++;ans++;continue;}//未遇到怪物且此时在前进 
                 else if(now==true) {ze--;ans++;continue;}//未遇到怪物且此时在后退 
            if(fa[ze]==true){
            	if(b>=a[ze]) {//赢了 
            		fa[ze]=false;//怪物死了 
            		b=b+a[ze]; //战力加上怪物的 
            		if(now==false){ze++;ans++;continue;}//不改变方向 
					    else {ze--;ans++;continue;} 
				}
				else {
					if(now==false){now=true;ze--;ans++;continue;}//改变方向 
					    else {now=false;ze++;ans++;continue;}
				}
			}
		}
			}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	for(ll k=1;k<=t;k++)
	   {
	   	scanf("%lld%lld",&n,&q);
	   	for(ll i=1;i<=n;i++)
	   	    scanf("%lld",&a[i]);
	   	for(ll i=1;i<=n;i++)
	   	    {
			scanf("%lld",&x[i]);
	   	     fa[x[i]]=true;
			   }
	   	for(ll i=1;i<=q;i++)
	   	    {
	   	    	for(ll j=1;j<=n;j++)
	   	    	    fa[x[j]]=true;
	   	    	scanf("%lld%lld%lld",&b,&y,&r);
	   	    	walk();
	   	    	printf("%lld ",b);
			   }
		printf("\n");
	   }
	return 0;
}
