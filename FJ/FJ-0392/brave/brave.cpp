#include <bits/stdc++.h>
using namespace std;

const int MAXN = 500005;

int c,t;

int n,q;
int a[MAXN]; 
int x[MAXN]; 
int y; long long r,b; 
bool used[MAXN];

int maxa; int mina = 1000000005;
int maxx; int minx = 1000000005;

long long qz[MAXN];
long long dy[MAXN];

void init(){
	for(int i = 1;i <= n;i++) used[i] = false;
}

void solveBaoli(){
	long long ti = 0;
	long long tb = b;
	long long d = 1;
	int sum = 0;
	int pos = lower_bound(x+1,x+1+n,y)-x;
	
	if(b < mina){
		cout<<b<<' ';
		return ;
	}
	
	while(ti <= r){
		
		if(sum >= n) break;
		
		int left = max(int(lower_bound(x+1,x+1+n,y)-x-1),1);
		int right = min(left+1,n);
		while(left >= 1 && used[left]) left--;
		while(right <= n && used[right]) right++;
		if(b < a[left] && b < a[right]) break;
		
		ti += max(x[pos],y) - min(x[pos],y);
		if(ti > r) break;
		y = x[pos];
		if(b >= a[pos]){
			b += a[pos];
			used[pos] = true;
			sum++;
		}
		else {
			d *= -1;
			pos += d;
		}
		while(used[pos]){
			pos += d;
			if(pos <= 0 || pos > n){
				cout<<b<<' ';
				return ;
			} 
		}
	}
	cout<<b<<' ';
	return ;
}

void solveA(){
	long long ti = 0;
	long long d = 1;
	int sum = 0;
	int pos = lower_bound(x+1,x+1+n,y)-x;
	if(b < mina){
		cout<<b<<' ';
		return ;
	}
	while(ti <= r){		
		if(sum >= n){
			break;
		}
		ti += max(x[pos],y) - min(x[pos],y);
		if(ti > r) break;
		y = x[pos];
		if(b >= a[pos]){
			b += a[pos];
			used[pos] = true;
			sum++;
		}
		else {
			d *= -1;
			pos += d;
		}
		while(used[pos]){
			pos += d;
			if(pos <= 0 || pos > n){
				cout<<b<<' ';
				return ;
			} 
		}
	}
	cout<<b<<' ';
	return ;
} 

void solveB(){
	long long ti = 0;
	long long d = 1;
	int sum = 0;
	int pos = lower_bound(x+1,x+1+n,y)-x;
	if(b < mina){
		cout<<b<<' ';
		return ;
	}
	
	if(b >= 30){
		while(ti <= r){
			if(pos > n) break;
			ti += max(x[pos],y) - min(x[pos],y);
			if(ti > r) break;
			y = x[pos];
			if(b >= a[pos]){
				b += a[pos];
				used[pos] = true;
				sum++;
			}
			pos++;
		}
	}
	else 
	while(ti <= r){
		if(sum >= n) break;
		
		int left = max(int(lower_bound(x+1,x+1+n,y)-x-1),1);
		int right = min(left+1,n);
		while(left >= 1 && used[left]) left--;
		while(right <= n && used[right]) right++;
		if(b < a[left] && b < a[right]) break;
		
		ti += max(x[pos],y) - min(x[pos],y);
		if(ti > r) break;
		y = x[pos];
		if(b >= a[pos]){
			b += a[pos];
			used[pos] = true;
			sum++;
		}
		else {
			d *= -1;
			pos += d;
		}
		while(used[pos]){
			pos += d;
			if(pos <= 0 || pos > n){
				cout<<b<<' ';
				return ;
			} 
		}
	}
	cout<<b<<' ';
	return ;
}

void solveC(){
	long long ti = r;
	ti -= x[1]-y;
	if(ti < 0) {
		cout<<b<<" ";
		return ;
	}
	int pos = lower_bound(dy+1,dy+1+n,ti)-dy;
	cout<<qz[pos]+b<<' ';
	return ;
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		scanf("%d%d",&n,&q);
		for(int i = 1;i <= n;i++) {scanf("%d",a+i); maxa = max(maxa,a[i]); mina = min(mina,a[i]);}
		for(int i = 1;i <= n;i++) {scanf("%d",x+i); maxx = max(maxx,x[i]); minx = min(minx,x[i]);}
//		if(15 <= c && c <= 17){
//			for(int i = 1;i <= n;i++){
//				qz[i] = qz[i-1]+a[i];
//				dy[i] = x[i]-x[1];
//			}
//		}
		for(int i = 1;i <= q;i++) 
		{
			init();
			scanf("%lld%d%lld",&b,&y,&r);
			solveBaoli();
		}
		puts("");
	}
	
	return 0;
} 
