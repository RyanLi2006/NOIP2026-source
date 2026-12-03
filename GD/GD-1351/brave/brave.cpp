#include<bits/stdc++.h>
using namespace std;
#define int long long
struct stu{
	int b,y,r;//初始攻击力、坐标，时长 
	int id;
}c[600010];
int C,t;
int n,q;
int a[600010],x[600010],p[600010];
int nw,no,nl,nr,fl,tmp,la,la2;
bool cmp(const stu&xx,const stu&yy){
	if(xx.y!=yy.y)return xx.y<yy.y;
	return xx.b<yy.b;
}
bool cmp2(const stu&xx,const stu&yy){
	return xx.id<yy.id;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>C>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			p[i]=p[i-1]+a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int i=1;i<=q;i++){
			cin>>c[i].b>>c[i].y>>c[i].r;
			c[i].id=i;
		}
		sort(c+1,c+q+1,cmp);
		no=upper_bound(x+1,x+n+1,c[1].y)-x;
		nl=no-1,nr=no;
		while(nr<n&&p[nr]-p[no-1]>=a[nr+1]){
			nr++;
		}
		while(nl>1&&p[no-1]-p[nl-1]>=a[nl-1]){
			nl--;
		}
		for(int i=1;i<=q;i++){
			if(c[i].y>x[n])continue;
			fl=0;
			while(no<n&&c[i].y>=x[no])no++,fl=1;
			nl=no-1,nr=no;
			while(nr<n&&p[nr]-p[no-1]>=a[nr+1]){
				nr++;
			}
			while(nl>1&&p[no-1]-p[nl-1]>=a[nl-1]){
				nl--;
			}
			if(c[i].b>=a[no]){
				while(nr<n&&p[nr]-p[no-1]+c[i].b>=a[nr+1]){
					nr++;
				}
				if(c[i].y+c[i].r<x[nr+1]||(nr==n)){
					tmp=upper_bound(x+1,x+n+1,c[i].y+c[i].r)-x-1;
					c[i].b+=p[tmp]-p[no-1];
					continue;
				}
				c[i].b+=p[nr]-p[no-1];
				c[i].r-=(x[nr+1]-c[i].y)*2;
				if(c[i].r<=0){
					continue;
				}
			}else{
				c[i].r-=(x[no]-c[i].y)*2;
				if(c[i].r<=0){
					continue;
				}
			}
			if(c[i].b>=a[no-1]){
				while(nl>1&&p[no-1]-p[nl-1]+c[i].b>=a[nl-1]){
					nl--;
				}
				tmp=upper_bound(x+1,x+n+1,c[i].y-c[i].r)-x-1;
				if(x[tmp]!=c[i].y-c[i].r)tmp++;
				c[i].b+=p[no-1]-p[max(nl,tmp)-1];
			}
		}
		sort(c+1,c+q+1,cmp2);
		for(int i=1;i<=q;i++){
			cout<<c[i].b<<" ";
		}
		cout<<endl;
	}
	return 0;
}
/*
0 1
6 6
8 22 4 14 2 18
-586597403 -524802220 -423986870 610906503 829523743 968346182
1 388820353 482624943473586
29 -765308340 357383713391894
3 -57694556 908295646606958
17 -836401367 55012740281087
10 414314167 659746921908381
11 -410484275 269098407976390
*/
