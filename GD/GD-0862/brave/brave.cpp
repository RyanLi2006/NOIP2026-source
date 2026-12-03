#include <bits/stdc++.h>
using namespace std;

const int N=5e5+5;
long long a[N],x[N],vis[N];

int main(){
	ios::sync_with_stdio(false);cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	int CCC,TTT;
	cin>>CCC>>TTT;
	while (TTT--){
		
	long long n,q;
	cin>>n>>q;
	for (int i=1;i<=n;i++) cin>>a[i];
	for (int i=1;i<=n;i++) cin>>x[i];
	for (int i=1;i<=n;i++) vis[i]=0;
	
	while (q--){
	
	long long b,y,r;
	cin>>b>>y>>r;
	
	if (y > x[n]){cout<<b<<" ";continue;}
	if (y < x[1]){
		for (int i=1;i<=n;i++){
			if (x[i]-y > r) break;
			r -= x[i]-y;
			if (a[i] > b) break;
			y = x[i];
			b += a[i];
		}
		cout<<b<<" ";
		continue;
	}
	
	int lidx=1,ridx=n;
	while (lidx+1<ridx){
		long long mid = (lidx+ridx)>>1;
		if (x[mid] > y) ridx = mid;
		else lidx = mid;
	}
	//cout<<lidx<<" "<<ridx<<endl;
	int dis=1;
	while (true){
		if (a[lidx]>b && a[ridx]>b) break;
		
		if (dis == 1){
			if (x[ridx]-y>r) break;
			r -= x[ridx]-y;
			y = x[ridx];
			
			if (b < a[ridx]){dis=-1;continue;}
			b += a[ridx];
			if (ridx == n) break;
			ridx++;
		}else if (dis == -1){
			if (y-x[lidx]>r) break;
			r -= y-x[lidx];
			y = x[lidx];
			
			if (b < a[lidx]){dis=1;continue;}
			b += a[lidx];
			if (lidx == 1) break;
			lidx--;
		}
		
		if (r == 0) break;
	}
	cout<<b<<" ";
	
	}
	cout<<endl;
	
	
	}
	
	
	return 0;
}

/*
in1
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

in2




*/
