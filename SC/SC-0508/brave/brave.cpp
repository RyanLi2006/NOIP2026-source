#include<bits/stdc++.h>
#define int long long
#define endl "\n"
using namespace std;
int n;
int a[500010],x[500010],jb[500010],xy[500010],s[500010],r[500010],k[500010];//jb是否击败 xy相遇次数 
int jj(int q,int b,int y,int r){
	int wz=lower_bound(x+1,x+n+1,y)-x,fx=1;//wz左边第一个怪 
	while(r>=0){
		if(fx==1){
			r-=x[wz]-y;
			if(r<0) break;
			y=x[wz];
			if(jb[wz]==q){
				wz++;
				continue;
			}
			if(a[wz]>b){
				fx*=-1;
				xy[wz]++;
				if(xy[wz]>=2){
					return b;
				}
			}else{
				jb[wz]=q;
				b+=a[wz];
				wz++;
				if(wz>n) return b;
			}
		}else{
			r-=y-x[wz-1];
			if(r<0) break;
			y=x[wz-1];
			if(jb[wz-1]==q){
				wz--;
				continue;
			}
			if(a[wz-1]>b){
				fx*=-1;
				xy[wz-1]++;
				if(xy[wz-1]>=2){
					return b;
				}
			}else{
				jb[wz-1]=q;
				b+=a[wz-1];
				wz--;
				if(wz<1) return b;
			}
		}
	}
	return b;
}
void solve(){
	int q;
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
	}
	while(q--){
		int b,y,r;
		cin>>b>>y>>r;
		cout<<jj(q,b,y,r)<<" ";
		for(int i=1;i<=n;i++) xy[i]=0,jb[i]=0;
	}
	cout<<endl;
}
void solve1(){
	int q;
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
		s[i]=s[i-1]+a[i];
	}
	for(int i=1;i<=n;i++){
		if(s[i-1]>=a[i]) continue;
		if(a[i]-s[i-1]<=r[r[0]]) continue;
		r[0]++;
		r[r[0]]=a[i]-s[i-1];
		k[r[0]-1]=s[i-1];
		//cout<<r[r[0]]<<" ";
	}
	k[r[0]]=s[n];
	while(q--){
		int b,y,rr;
		cin>>b>>y>>rr;
		int cd=lower_bound(x+1,x+n+1,y+rr+1)-x-1,sy=lower_bound(r+1,r+r[0]+1,b+1)-r-1;
		//cout<<cd<<" "<<s[cd]<<endl;
		cout<<b+min(s[cd],k[sy])<<" ";
	}
	cout<<endl;
	
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c,t;
	cin>>c>>t;
	if(c>=15 && c<=17){
		while(t--){
			solve1();
		}
		return 0;
	}
	while(t--){
		solve();
	}
	return 0;
}
/*
 
15 1
9 4
1 3 7 13 6 35 119 4 8
0 1 2 3 4 5 6 7 8
5 0 7
3 0 9
9 0 6
90 0 34

 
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

0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
4 5 1000000000000000

fc brave.out brave
*/

