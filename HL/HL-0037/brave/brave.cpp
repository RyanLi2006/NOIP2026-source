#include <iostream>
#include <algorithm>
using namespace std;
#define ll long long 
ll c,t,n,q,a[500005],f[500005],x[500005],b,y,ry,r,cl,cr,pos,cf;
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld %lld",&c,&t);
	while (t--){
		scanf("%lld%lld",&n,&q);
		for (int i = 1;i <= n;i++){
			scanf("%lld",&a[i]);
			f[i] = f[i - 1] + a[i];
		}
		for (int i = 1;i <= n;i++){
			scanf("%lld",&x[i]);
		}
		x[0] = -1e15 - 7;
		x[n + 1] = 1e15 + 7;
		
		for (int i = 1;i <= q;i++){
			cf = 0;
			scanf("%lld%lld%lld",&b,&ry,&r);
			y = upper_bound(x + 1,x + n + 1,ry) - x;
			r -= (x[y] - ry);
			if (r < 0){
				cout << b << ' ';
				continue;
			}
			pos = 1;
			cl = y - 1;
			cr = y;
			ry = x[y];
			
			while (r >= 0){
//				cout << r << ' ' << ry << endl;
				if (b >= a[y]){
					b += a[y];
					cf = 0;
					if (pos > 0){
						cr++;
						y = cr;
						ry = x[y];
						r -= (x[y] - x[y - 1]);
					} else {
						cl--;
						y = cl;
						ry = x[y];
						r -= (x[y + 1] - x[y]);
					}
				} else {
					pos *= -1;
					cf++;
					if (pos > 0){
						y = cr;
						ry = x[y];
						r -= (x[cr] - x[cl]);
					} else {
						y = cl;
						ry = x[y];
						r -= (x[cr] - x[cl]);
					}
					if (cf > 3) r = -1;
				}
			}
			printf("%lld ",b); 
		}
		printf("\n");
	}
	
} 
