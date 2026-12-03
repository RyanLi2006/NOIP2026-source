#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll c,t,a[30],b[30],qq,ans;
ll z[10010],zb[100100],tl,n;
void qz(){
	n=100010;
	for(int i=2;i<=n;i++){
		if(zb[i]==0){
			tl++;
			z[tl]=i;
		}
		for(int j=2;j<=i;j++){
			if(i*j<=n)zb[i*j]=1;
			else break;
		}
	}
	return ;
} 
ll q(ll x,ll y){
	if(x==0)return y;
	else return q(y%x,x);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	qz();
	ll x,y,l,zl;
	scanf("%lld%lld",&c,&t);
	for(int i=1;i<=t;i++){
		scanf("%lld%lld",&a[i],&b[i]);
		x=min(a[i],b[i]);
		y=max(a[i],b[i]);
		if(x==1){
			cout<<y<<endl;
			continue;
		}
		l=y-x;
		if(x*2<=y){
			zl=lower_bound(z+1,z+tl+1,l)-z-1;
			if(z[zl+1]!=l)
			{
				for(int j=1;j<=zl;j++){
					if(l%z[j]==0){
						if(l/z[j]<x){
							j=j+1;
						}
						else{
							l/=z[j];
							j--;
						}
					}
				}
			} 
			ans=y+(l-x);
		}
		else{
			if(l!=0){
				if(x%l==0)l=0;
				else l=l-(x%l);
			}
			x+=l;
			y+=l;
			ans=(x/q(x,y)*y);
		}
		printf("%lld\n",ans);
	}
	return 0;
} 
