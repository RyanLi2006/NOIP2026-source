#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t,cnt=0;
ll a,b,x,y,s,mn,minn,sum=0;
/*map<int,bool>bj;
void Prime(int m){
	bj[1]=1;
	for(int i=2;i<=m;i++){
		if(!bj[i]){
			prime[++cnt]=i;
		}
		for(int j=1;j<=cnt,i*prime[j]<=m;j++){
			bj[i*prime[j]]=1;
			if(i==prime[j])break;
		}
	}
	for(int i=1;i<=cnt;i++)printf("%d ",prime[i]);
}*/
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	for(int i=1;i<=t;i++){
		
		scanf("%lld%lld",&a,&b);
		x=min(a,b),y=max(a,b);
		s=y-x;
		minn=s;
		if(y%x==0){
			printf("%lld\n",y);
			continue;
		}
		if(s<x){
			//cout<<__gcd(a,b)<<endl;
			long long A,B,l;
			if(x%s==0)l=x;
			else l=((x/s)+1)*s;
			B=l-x+y;
			A=l;
			//cout<<ceil(x/s)<<" "<<x<<endl;
			printf("%lld\n",(long long)A*B/__gcd(A,B));
			continue;
		} 
		for(int j=2;j<=sqrt(s);j++){
			if(s%j==0){
				if(j>x)minn=min(minn,(long long)j);
				if(s/j>x)minn=min(minn,(long long)s/j);
			}
		}
		int T=minn-x;
		printf("%lld\n",y+T);
	}
	//Prime(10000);
	return 0;
}
/*
[0,100]
大样例（？）都过了但是瑟瑟发抖怎么办/kk 
CCF老师，我还记得你 
*/ 
