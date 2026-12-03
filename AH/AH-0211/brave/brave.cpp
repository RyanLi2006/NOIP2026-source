#include<bits/stdc++.h>
#define ll long long
#define MAXN 500050
using namespace std;
ll n,q,a[MAXN],x[MAXN],require[MAXN],sum[MAXN];

void work1(){
	scanf("%lld %lld",&n,&q);
	for(int i = 1;i <= n;i ++){
		scanf("%lld",&a[i]);
		if(a[i] > sum[i-1])require[i] = a[i] - sum[i-1];
		else require[i] = require[i - 1];
		sum[i] = sum[i - 1] + a[i];
	}
	for(int i = 1;i <= n;i ++)scanf("%lld",&x[i]);
	for(int i = 1;i <= q;i ++){
		ll b,y,r;scanf("%lld%lld%lld",&b,&y,&r);
		int stoppos = upper_bound(x + 1,x + 1 + n,y + r) - x - 1;//cout<<stoppos<<endl;
		int pos = upper_bound(require + 1, require + 1 + stoppos,b) - require - 1;
		printf("%lld ",b + sum[pos]);
	}
	printf("\n");
}

void HeHNCu(){
	scanf("%lld %lld",&n,&q);
	for(int i = 1;i <= n;i ++)scanf("%lld",&a[i]);
	for(int i = 1;i <= n;i ++)scanf("%lld",&x[i]);
	for(int i = 1;i <= q;i ++){
		ll b,y,tim;scanf("%lld %lld %lld",&b,&y,&tim);
		
		int l = upper_bound(x + 1,x + 1 + n,y) - x - 1, r = l + 1,to = 1;
		if(y > x[n]){printf("%lld ",b);continue;}
		//cout<<l<<' '<<r<<endl;
		while(true){
			if(r <=n && l >= 1&& (a[l] > b && b < a[r]))break;
			if(to == 1 && r == n + 1)break;
			if(to == -1 && l == 0)break;
			if(to == 1){
				int delta = x[r] - y;
				if(delta > tim)break;
				tim -= delta;y = x[r];
				if(a[r] <= b){b +=a[r];r++;}
				else{to = -1;}
				//printf("y:%lld tim:%lld b:%lld \n",y,tim,b);
			}else{
				int delta = y - x[l];
				if(delta > tim)break;
				tim -= delta; y = x[l];
				if(a[l]<=b){b += a[l];l--;}
				else{to = 1;}
				//printf("y:%lld tim:%lld b:%lld \n",y,tim,b);
			}
		}
		printf("%lld ",b);
	}
	printf("\n");
}
signed main(){
	//int b[] = {0,1,2,4,4,5};cout<<(upper_bound(b + 1, b + 5 + 1,) - b - 1);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;scanf("%d %d",&c,&t);
	if(c >= 15 && c<=17)
		while(t--)work1();
	else while(t--)HeHNCu();
}
/*
0 2
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
*/
