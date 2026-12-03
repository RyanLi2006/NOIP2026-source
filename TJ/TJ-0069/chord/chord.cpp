#include<bits/stdc++.h>
using namespace std;
/*void tarjan(int x){
	dfn[x] = low[x] = ++times;
	ins[x] = 1;
	for(auto y:edge[x]){
		if(!dfn[y]){
			tarjan(y);
			if(low[y] > dfn[x]){
				
			}
			low[x] = min(low[x],low[y]);
			
		}if(ins[y]){
			low[x] = min(low[x],low[y]);
		}
	}if(low[x] == dfn[x]){
		
	}
}*/
int gcd(int x,int y){
	if(x % y == 0){
		return y;
	}return gcd(y,x%y);
}
int c,t;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	int k = 0;
	while(t--){
		long long a,b;
		scanf("%lld%lld",&a,&b);
		if(b > a){
			swap(a,b);
		}
		int g = abs(a-b);
		if(a == b){
			printf("%lld\n",a);
			continue;
		}
		long long ans = 1ll<<60;
		for(int i = 1;i <= sqrt(g);i++){
			long long u,v;
			if(g % i == 0){
				u = i,v = g/i;
			}else{
				continue;
			}int j = ((u-a)%u+u)%u;
			long long k1 = a+j,k2 = b+j;
			long long k3 = u;
			long long h = k1*k2/k3;
			ans = min(ans,h);
			j = ((v-a)%v+v)%v;
			k1 = a+j,k2 = b+j;
			k3 = v;
			h = k1*k2/k3;
			ans = min(h,ans);
		}
		printf("%lld\n",ans);
	}
}




