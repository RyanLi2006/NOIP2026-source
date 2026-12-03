#include<iostream>
#include<cstdio>
#include<cmath>
using namespace std;
const int N=500005;
long long c,t,n,q;
long long x,st,now;
long long b,y,r;
long long sum,last,turn=1;
long long a[N],ds[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		scanf("%lld",&st);
		for(int i=1;i<n;i++){
			scanf("%lld",&x);
			ds[i]=x-st;
		}
		for(int i=1;i<=q;i++){//ֹͣ  1:r<?0  2: fl==2  3:sum==n
			sum=0;
			turn=1;
			scanf("%lld%lld%lld",&b,&y,&r);
			now=y-st;
			if(now<0) now=0;
			else if(now>ds[n-1]){
				printf("%lld\n",b);
				break;
			}
			else{
				for(int j=1;j<n;j++){
					if(now<ds[j]){
						now=j;
						break;
					}
				}
			}
			last=now-1;
			if(now!=0) r+=(y-ds[now-1]-st);
			else{
				if(a[1]<=b){
					r-=(st-y);
					b+=a[1];
					now=1;
					sum++;
				}
				else{
					printf("%lld\n",b);
					break;
				}
			}
			for(;;){
				if(now==n+1&&now==-1&&sum==n){
					printf("%lld\n",b);
					break;
				}
				if(a[now+turn]<=b){
					if((r-(ds[now]-ds[now-1]))>=0){
						b+=a[now+turn];
						r-=(ds[now]-ds[now-1]);
						now+=turn;
						sum++;
					}
					else{
						printf("%lld\n",b);
						break;
					}
				}
				else{
					if(a[last]<=b){
						if((r-abs(ds[now-1]-ds[last-1]))>=0){
							r-=abs(ds[now-1]-ds[last-1]);
							b+=a[last];
							swap(last,now);
							turn*=(-1);
							sum++;
						}
						else{
							printf("%lld\n",b);
							break;
						}
					}
					else{
						printf("%lld\n",b);
						break;
					}
				}
			}
		}
	}
	return 0;
}
/*
b+=a[last]

*/
