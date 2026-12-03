#include <bits/stdc++.h>
using namespace std;
int c, t, n, q;

struct Mon{
	long long a, x;
}m[500006];

long long mat[500006][2], mat2[500006][2];
int len;

long long b, y, r;

int find(int x){
	for(int l=1,r=n; l<r; ){
		int mid = (l+r)/2;
		if(mid == l) return r;
		if(y<m[mid].x) r=mid;
		else if(y>m[mid].x) l=mid;
	}
	return 0;
}
int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	scanf("%d%d", &c, &t);
	while(t--){
		memset(mat, 0, sizeof(mat));
		memset(m, 0, sizeof(m));
		scanf("%d%d", &n, &q);
		for(int i=1;i<=n;i++) scanf("%lld", &m[i].a);
		for(int i=1;i<=n;i++){
			scanf("%lld", &m[i].x);
			if(i>=2){
				mat[i][0] = i-1;
				mat[i-1][1] = i;
			}
		}
		for(int i=1;i<=q;i++){
			for(int j=1;j<=n;j++) mat2[j][0]=mat[j][0], mat2[j][1]=mat[j][1];
			scanf("%lld%lld%lld", &b, &y, &r);
			if(y>=m[n].x){printf("%lld ", b); continue;}
			int fd;
			if(y<m[1].x) fd=1;
			else fd = find(y);
			r -= m[fd].x - y;
			if(r<0){printf("%lld ", b); continue;}
			y = fd;
			fd = 0;
			bool face = 1;
			while(r>=0 && y!=0){
				if(b >= m[y].a){
//					cout << "b";
					fd = 0;
					b += m[y].a;
					int you=mat2[y][1], zuo=mat2[y][0];
					mat2[zuo][1] = you;
					mat2[you][0] = zuo;
					r -= abs(m[mat2[y][face]].x - m[y].x);
					y = mat2[y][face];
				}
				else{
					if(fd>=2) break;
					face = !face;
//					cout << "a";
					r -= abs(m[mat2[y][face]].x - m[y].x);
					y = mat2[y][face];
					fd++;
				}
			}
			printf("%lld ", b);
		}
		printf("\n");
	}
	return 0;
}

