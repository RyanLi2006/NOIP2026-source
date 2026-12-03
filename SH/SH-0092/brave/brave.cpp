#include<iostream>
#include<bits/stdc++.h>
using namespace std;
long long read(){
	char c = getchar();
	long long f = 1, res = 0;
	for(;!isdigit(c); c = getchar())if(c=='-')f = -1;
	for(;isdigit(c); c = getchar())res  = res*10+(c-'0');
	return res*f;
}
long long a[200005], x[200005], s[200005];
long long sum[200005], ask[200004];
int fd(int l, int r, long long tar){
	while(l<r){
		int mid = (l+r+1)>>1;
		if(x[mid]<=tar)l =mid;
		else r = mid-1;
	}
	return l;
}
struct Q{
	long long b, y, r, num, res;
}qu[200005];
bool cmp(Q &a, Q &b){
	return a.b<b.b;
}
bool cmp1(Q &a, Q &b){
	return a.num<b.num;
}
int main(){
	freopen("brave.in", "r",stdin);
	freopen("brave.out", "w", stdout);
	int c, T;
	cin >> c >> T;
	if(c==1||(c>=4&&c<=6)||c==2){
	while(T--){
		int n, q;
		n = read();
		q = read();
		for(int i = 1;i <= n; i++){
			a[i] = read();
		}
		for(int i = 1; i <=n;i++){
			x[i] = read();
		}
		while(q--){
			for(int i = 1; i <=n;i++){
				s[i] = a[i];
			}
			long long b, y, r;
			b = read();
			y = read();
			r = read();
			int tw = -1, pos = 1;
			for(int i = 1; i <= n; i++){
				if(x[i]> y){
					tw = i;
					break;
				}
			}
			if(tw==-1)tw = n+1;
			while(r>=abs(x[tw]-y)){
				if(tw == 0||tw==n+1)break;
				r-=abs(x[tw]-y);
				y = x[tw];
				if(a[tw]<=b){
					b+=a[tw];
					tw += pos;
				}else{
					pos*=-1;
					tw+=pos;;
				}
			}
			printf("%lld " , b);
		}
		printf("\n");
	}
	}else if((c>=15&&c<=17)){
		while(T--){
			int n, q;
			n =read();
			q = read();
			a[1] = read();
			sum[1] = a[1], ask[1] = a[1];
			for(int i = 2; i <= n; i++){
				a[i] = read();
				if(sum[i-1]+a[1]>=a[i])ask[i] = ask[i-1];
				else ask[i] = a[i]-sum[i-1];
				sum[i]=a[i]+sum[i-1];
			}
			for(int j = 1; j <= n; j++){
				x[j] = read();
			}
			for(int i = 1; i<= q; i++){
				qu[i].b = read();
				qu[i].y = read();
				qu[i].r = read();
				qu[i].num = i;
			}
			sort(qu+1, qu+1+q, cmp);
			int j = 1;
			long long val = 0, dis= 0;
			for(int i = 1; i<= q; i++){
				while(qu[i].b>=ask[j]&&j<=n){
					j++;
				}
				val = j-1;
				dis= fd(1, n, qu[i].r+qu[i].y);
				qu[i].res = sum[min(val, dis)]+qu[i].b;
			}
			sort(qu+1, qu+q+1, cmp1);
			for(int i =1;i <=q; i++)printf("%lld ", qu[i].res);
			printf("\n");
		}
	}
	return 0;
}
