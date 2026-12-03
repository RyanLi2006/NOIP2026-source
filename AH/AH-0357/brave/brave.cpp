#include<bits/stdc++.h>
using namespace std;
const int N=6e5+10;
typedef long long LL;
LL c,T,n,q,a[N],x[N],b,pos,r;
map<LL,LL> mp;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%lld%lld",&c,&T);
    while(T--){
		scanf("%lld%lld",&n,&q);
		mp.clear();
		for(LL i=1;i<=n;i++) scanf("%lld",&a[i]);
		for(LL i=1;i<=n;i++){
			scanf("%lld",&x[i]);
			mp[x[i]]=a[i];
		}
		while(q--){
			scanf("%lld%lld%lld",&b,&pos,&r);
			char op='R';
			while(r--){
				if(op=='R'){
					pos++;
					if(mp.count(pos)){
						if(b>=mp[pos]) b+=mp[pos];
						else op='L';
					}
				}else{
					pos--;
					if(mp.count(pos)){
						if(b>=mp[pos]) b+=mp[pos];
						else op='R';
					}
				}
			}
			printf("%lld ",b);
		}   
		printf("\n");
	}
    return 0;
}
