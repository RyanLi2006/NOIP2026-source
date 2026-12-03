#include <iostream>
#include <cstdio>
#include <cmath>
#include <queue>
#include <unordered_map>
using namespace std;
unsigned long long zhi[100100],ans,a,b,d,dx;
queue <unsigned long long> Q;
unordered_map <unsigned long long,unsigned long long> M,nex;
unsigned long long gcd(unsigned long long x,unsigned long long y){
	if(y == 0){
		return x;
	}
	return gcd(y,x%y);
}
void ju(unsigned long long x,unsigned long long sum){
	unsigned long long i,res = 1,dx;
	if(x == 0){
		dx = sum-a%sum;
		ans = min(ans,(a+dx)*(b+dx)/gcd(a+dx,b+dx));
		return;
	}
	for(i = 0;i <= M[x];i++){
		ju(nex[x],sum*res);
		res *= x;
	}
	return;
}
int main(){
	unsigned long long c,t,i,j,x,sqr,cun;
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%llu%llu",&c,&t);
	for(i = 1;i <= 100000;i++){
		zhi[i] = 1;
	}
	for(i = 2;i <= 100000;i++){
		if(zhi[i] == 0){
			continue;
		}
		for(j = i*i;j <= 100000;j += i){
			zhi[j] = 0;
		}
	}
	while(t--){
		scanf("%llu%llu",&a,&b);
		if(a < b){
			swap(a,b);
		}
		d = a - b;
		ans = min(a*b/(gcd(a,b)),(a+d)*(b+d)/gcd(a+d,b+d));
		while(!Q.empty()){
			Q.pop();
		}
		sqr = sqrt(d);
		for(i = 2;i <= sqr && i <= d;i++){
			nex[i] = 0;
			if(zhi[i] == 1){
				while(d % i == 0){
					Q.push(i);
					d /= i;
				}
			}
		}
		if(d != 1){
			Q.push(d);
		}
		M[1] = 1;
		nex[1] = Q.front();
		while(!Q.empty()){
			M[Q.front()]++;
			cun = Q.front();
			Q.pop();
			if(cun != Q.front()){
				nex[cun] = Q.front();
				M[Q.front()] = 0;
			}
		}
		ju(1,1);
		printf("%llu\n",ans);
	}
	return 0;
}//2h
