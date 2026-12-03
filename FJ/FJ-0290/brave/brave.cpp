#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t,n,q,a[500005];
ll x[500005],b,y,r;
bool d,v[500005];
int solve1(int p){
	int l = 0,r = n+1;
	while(l+1<r){
		int mid = (l+r)/2;
		if(p>=x[mid])l = mid;
		else r = mid;
	}
	return r;
}
int solve2(int p){
	int l = 0,r = n+1;
	while(l+1<r){
		int mid = (l+r)/2;
		if(p>x[mid])l = mid;
		else r = mid;
	}
	return l;
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	scanf("%d%d",&c,&t);

	
	while(t--){
		scanf("%d%d",&n,&q);
		for(int i = 1;i<=n;i++){
			scanf("%d",&a[i]);
		}
		for(int i = 1;i<=n;i++)scanf("%lld",&x[i]);
		
		while(q--){
			for(int i = 1;i<=n;i++)v[i] = 0;
			d = 1;//d=1:+ d=0:-
			scanf("%lld%lld%lld",&b,&y,&r);
			while(r>0){
				if(d){
					if(y>=x[n]){
						
						break;
					}
					//找到第一个大于y的x[i]的下标 
					int goal = solve1(y);
					ll distance = x[goal]-y;
					if(distance>r){
						break;
					}else{
						r -= distance;
						y = x[goal];
						if(v[goal])continue;
						if(b>=a[goal]){
							b += a[goal];
							v[goal] = 1;
						}else{
							d = !d;
						}
					}
				}else{
					if(y<=x[1]){
						break;
					}
					//找到第一个小于y的x[i]的下标 
					int goal = solve2(y);
					ll distance = y-x[goal];
					if(distance>r){
						break;
					}else{
						r -= distance;
						y = x[goal];
						if(v[goal])continue;
						if(b>=a[goal]){
							b += a[goal];
							v[goal] = 1;
						}else{
							d = !d;
						}
					}
				}
			}
			if(q != 0)printf("%lld ",b);
			else printf("%lld\n",b);
		}

	}
	
	fclose(stdin);
	fclose(stdout);
	
	return 0;
}
