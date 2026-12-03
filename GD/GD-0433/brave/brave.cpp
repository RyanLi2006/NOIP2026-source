#include<bits/stdc++.h>
#define int long long

using namespace std;

int c,t;
int n,q;
int b,y,R;
struct node{
	int da,x;
	int sum;
}a[500001];

bool cmp(node a,node b){
	return a.x < b.x;
}

int find(int w){
	int ans = n+1;
	for(int i = n; i >= 0; i -- ){
		if(a[i].x > w){
			ans = i;
		}else{
			break;
		}
	}
	if(a[n].x < w)return n+1;
	return ans;
}

signed main(){
//	freopen("brave.in","r",stdin);
//	freopen("brave.out","w",stdout);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t -- ){
		cin>>n>>q;
		for(int i = 1; i <= n; i ++ ){
			cin>>a[i].da;
		}
		bool flagb = 0;
		int maxn=0;
		for(int i = 1; i <= n; i ++ ){
			cin>>a[i].x;
			if(a[i].x > 30)flagb = 0;
			maxn = max(a[i].da,maxn);
		}
		sort(a+1,a+n+1,cmp);
		for(int i = 1; i <= n; i ++ ){
			a[i].sum = a[i-1].sum + a[i].da;
		}
		for(int i = 1; i <= q; i ++ ){
			cin>>b>>y>>R;
			if(y < a[1].x){//特殊性质C 
				for(int i = 1; i <= n; i ++ ){
					if(a[i].da > b || a[i].x - y > R){
						break;
					}
					b += a[i].da;
				}
				cout<<b<<" ";
				continue;
			}
//			if(flagb){//特殊性质B 
				int l,r,nex;
				r = find(y);
				l = r-1;
				nex = r;
				int f = 1;
				while(R > 0){
					if(!(1 <= nex && nex <= n))break;
					if(a[l].da > b && a[r].da > b)break;
					R -= abs(a[nex].x-y);
					y = a[nex].x;
					if(R < 0)break;
					if(b >= a[nex].da){
						b += a[nex].da;
						if(f == 1){
							nex = r = r + 1;
						}else{
							nex = l = l - 1;
						}
					}else{
						if(f == 1){
							nex = l;
						}else{
							nex = r;
						}
						f = -f;
					}
					if(b >= maxn){
						if(f == 1){
							b += a[n].sum-a[nex-1].sum;
						}else{
							b += a[nex].sum;
						}
						break;
					}
				}
				cout<<b<<" ";
//			}
//			int l,r,nex;
//			r = find(y);
//			l = r-1;
//			nex = r;
//			int f = 1;
//			while(R > 0){
//				if(!(1 <= nex && nex <= n))break;
//				if(a[l].da > b && a[r].da > b)break;
//				R -= abs(a[nex].x-y);
//				y = a[nex].x;
//				if(R < 0)break;
//				if(b >= a[nex].da){
//					b += a[nex].da;
//					if(f == 1){
//						nex = r = r + 1;
//					}else{
//						nex = l = l - 1;
//					}
//				}else{
//					if(f == 1){
//						nex = l;
//					}else{
//						nex = r;
//					}
//					f = -f;
//				}
//			}
//			cout<<b<<" ";
		}
		cout<<"\n";
	}
}
/*
0 2
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9 
6 0 10
11 8 100
100 2 1
4 5 100000000

*/
