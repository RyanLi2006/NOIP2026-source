#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 5e5+5;
struct Game{
	int y,id;
	ll b,r;
}p[N];
bool cmp(Game x,Game y){
	return x.b >= y.b;
}
int c,T,n,q;
int x[N];
ll a[N],b[N],d[N];
ll maxx[N],ans[N],le[N];
int find(int pos){
	//找第一个大于该坐标的
	//这样找first时正常，找end时只需要-1即可 
	int l = 1,r = n+1;
	while(l < r){
		int mid = (l+r)>>1;
		if(x[mid] > pos)	r = mid;
		else l = mid+1;
	}
	return r;
}
ll getans(int l_,ll power,ll way,ll pos){
	//找能够打到的最远的地方
	int l = l_-1,r = n;
	while(l < r){
		int mid = (l+r+1)>>1;
		if(power >= maxx[mid] + b[l_-1] && way >= (ll)x[mid] - pos)	l = mid;
		else	r = mid-1;
	}
	return power + b[l] - b[l_-1];
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--){
		scanf("%d%d",&n,&q);
		a[0] = a[n+1] = 0;
		for(int i = 1;i <= n;i++){
			scanf("%lld",&a[i]);
			b[i] = b[i-1] + a[i];
			ll need = a[i] - b[i-1];
			maxx[i] = max(maxx[i-1],need);
		}
		for(int i = n;i >= 1;i--){
			d[i] = d[i+1] + a[i];
			ll need = a[i] - d[i+1];
			le[i] = max(le[i+1],need);
		}
		b[n+1] = b[n];
		for(int i = 1;i <= n;i++)
			scanf("%d",&x[i]);
		for(int i = 1;i <= q;i++)
			scanf("%lld%d%lld",&p[i].b,&p[i].y,&p[i].r),p[i].id = i;
		x[n+1] = 1e9+7;
		//特殊性质 
		if(c >= 15 && c <= 17){
			for(int i = 1;i <= q;i++){
				printf("%lld ",getans(1,p[i].b,p[i].r,p[i].y));
			} 
			printf("\n");
			continue;
		}
		for(int i = 1;i <= q;i++){
			int l,r,to = 1,pos = p[i].y;
			bool fail = false;
			ll way = p[i].r,power = p[i].b;
			r = find(p[i].y);
			l = r-1;
			while(way >= 0){
				if(to == 1){
					if(r > n)	break;
					if(power >= a[r]){
						way -= x[r] - pos;
						pos = x[r];
						if(way < 0)	break;
						power += a[r];
						r++;
						fail = false;
					}
					else{
						if(fail)	break;
						fail = true;
						to = 0;
					}
				}
				else{
					if(l < 1)	break;
					if(power >= a[l]){
						way -= pos - x[l];
						pos = x[l];
						if(way < 0)	break;
						power += a[l];
						l--;
						fail = false;
					}
					else{
						if(fail)	break;
						fail = true;
						to = 1;
					}
				}
			}
			printf("%lld ",power);
		}
		printf("\n"); 
	}
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

15 1
7 2
4 3 2 5 3 4 4
1 2 3 4 5 6 7
1 0 5
4 0 4
*/
