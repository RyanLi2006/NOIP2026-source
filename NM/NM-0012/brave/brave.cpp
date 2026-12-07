#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const int N=5e5+100;
ll c,t,n,q,a[N],x[N];
void solve(){
    scanf("%lld%lld",&n,&q);
    for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
    for(int i=1;i<=n;i++) scanf("%lld",&x[i]);
    for(int z=1;z<=q;z++){
    	ll b,y,r,pos=1;
		bool al[N]={0};
        scanf("%lld%lld%lld",&b,&y,&r);
        int k=upper_bound(x+1,x+n+1,y)-x;
        while(r>=0){
        	if(b<a[k]&&b<a[k-1]) break;
            if(y>=x[n]&&pos==1) break;
            if(y<=x[1]&&pos==-1) break;
            if(pos==1){
				if(al[k]) k++;
                if(b>=a[k]) {
                    if(x[k]-y>r) {
                    	break;
                    }
                    b+=a[k],r-=(x[k]-y),y=x[k],al[k]=1,k++;
                }else{
                    if(x[k]-y>r) break;
                    r-=(x[k]-y),y=x[k],pos=-1;
                }
            }else{
            	if(al[k-1]) k--;
                if(b>=a[k-1]) {
                    if(y-x[k-1]>r) break;
                    b+=a[k-1],r-=(y-x[k-1]),y=x[k-1],al[k]=1,k--;
                }else{
                    if(y-x[k-1]>r) break;
                    r-=(y-x[k-1]),y=x[k-1],y=x[k],pos=1;
                }
            }
        }
        cout<<b<<' ';
    }
    cout<<endl;
    return;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    while(t--) solve();
    return 0;
}
