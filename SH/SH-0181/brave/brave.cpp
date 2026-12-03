#include<iostream>
#include<cstring>
#include<algorithm>
#include<cmath>
using namespace std;
//hai you shen mi guang gao xiao you xi wan
//边界：勇者前方没有魔物或已在两只魔物间循环两次及以上
//至多战斗2n+2q次，2.4*10^6，O(n)? 竟然不用排序 
//厕所 这个魔物怎么会重置 谴责样例 给了 打个暴力就走 
long long c,t,n,q,b,y,r,bk,t1,m[1000005],mt[1000005],ms[1000005];
struct Mon3tr{
	long long x,a;
	int fp,bp;
}m3[1000005];
short vis[1000005];
bool dir;
void shift_delete(int i){
	//cout<<"西西弗刑，即刻执行"<<endl;
	//CCF似乎也可以是西西弗的缩写 
	m3[m3[i].fp].bp=m3[i].bp;
	m3[m3[i].bp].fp=m3[i].fp; 
}
bool srch(int y){
	bk=0;
	if(y>m3[m3[n+1].fp].x){
		return true;
	}
	while(bk<n+1){
		bk=m3[bk].bp;
		if(m3[bk].x>y){
			break;
		}
	}
	return false;
}
void attack(){
	dir=true;
	m3[0].bp=1;
	m3[n+1].fp=n;
	for(int i=1;i<=n;i++){
		m3[i].bp=i+1;
		m3[i].fp=i-1;
	}
	memset(vis,0,4*(n+1));
	cin>>b>>y>>r;
	if(srch(y)){
		return;
	}
	if(y<m3[1].x){
		r-=m3[1].x-y;
		if(r<0){
			return;
		}
		r=upper_bound(mt,mt+n+1,r)-mt-1;
		y=upper_bound(ms,ms+n+1,b)-ms-1;
		b+=m[min(r,y)];
		return;
	}
	t1=m3[bk].x-y;
	r-=t1;
	y=bk;
	if(r<0){
		return;
	}
	if(b>=m3[bk].a){
		b+=m3[bk].a;
		shift_delete(bk);
	}else{
		dir=false;
	}
	while(r>0){
		if(dir){
			bk=m3[y].bp;
		}else{
			bk=m3[y].fp;
		}
		vis[bk]++;
		if(vis[bk]>2&&vis[y]>2){
			return;
		}
		if(bk>n||bk<1){
			return;
		}
		t1=abs(m3[bk].x-m3[y].x);
		r-=t1;
		y=bk;
		if(r<0){
			return;
		}
		if(b>=m3[bk].a){
			b+=m3[bk].a;
			shift_delete(bk);
		}else{
			dir=(!dir);
		}
	}
	return;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>m3[i].a;
		}
		for(int i=1;i<=n;i++){
			cin>>m3[i].x;
		}
		m[1]=m3[1].a;
		ms[1]=m3[1].a;
		for(int i=2;i<=n;i++){
			m[i]=m[i-1]+m3[i].a;
			ms[i]=max(ms[i-1],m3[i].a-m[i-1]);
			mt[i]=mt[i-1]+m3[i].x-m3[i-1].x;
		}
		for(int i=1;i<=q;i++){
			attack();
			cout<<b<<' ';
		}
		cout<<'\n';
		for(int i=1;i<=n;i++){
			m3[i]=Mon3tr{0,0,0,0};
		}
	}
	return 0;
} 
//对不起，小猫 
