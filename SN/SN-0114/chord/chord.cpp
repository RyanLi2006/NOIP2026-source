#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b,lc,d;
long long gc(long long x,long long y){
	long long z=0;
	if(x-y<0) swap(x,y);
	while(1){
		z=x%y;
		if(z==0) return y;
		else x=y,y=z;
	}
	return 1;
}
vector<long long>prime;
bool f[1000010];
void fp(){
	for(int i=2;i<=1000000;i++){
		if(!f[i]){
			f[i]=1;
			prime.push_back(i);
		}
		for(int j=0;j<prime.size();j++){
			if(i*prime[j]>1000000) break;
			f[i*prime[j]]=1;
			if(i%prime[j]==0) break;
		}
	}
	return;
}
bool cp(long long x){
	int sz=prime.size();
	if(x>prime[sz-1]) return false;
	int l=0,r=sz-1,mid;
	while(l<r){
		mid=(l+r)>>1;
		if(x==prime[mid]) return true;
		else if(x>prime[mid]) l=mid+1;
		else r=mid-1;
	}
	if(x==prime[l]||x==prime[r]) return true;
	else return false;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	fp();
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%lld%lld",&a,&b);
		if(a-b>0) swap(a,b);
		d=b-a;
		if(d==0){
			printf("%lld\n",a);
			continue;
		}
		if(d==1){
			printf("%lld\n",a*b);
			continue;
		}
		if(cp(d)){
			for(int i=1;;i++){
				if((a+i)%d==0){
					printf("%lld",(a+i)*(b+i)/d);
					break;
				}
			}
			continue;
		}
		lc=a*b/gc(a,b);
		for(int i=1;b+i<lc;i++){
			int g=gc(d,a+i);
			if(g==1) continue;
			lc=min(lc,(a+i)*(b+i)/g);
		}
		printf("%lld\n",lc);
	}
	return 0;
}
