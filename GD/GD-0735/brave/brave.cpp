#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5000010;
int c,T,n,q;
//b表示攻击力 dis是初始坐标 
ll end_time;
int a[N],x[N],dx[N];
inline int read(){
	int x=0,f=1;
	char ch=getchar();
	while(ch>'9' || ch<'0'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0' && ch<='9'){
		x=x*10+ch-48;
		ch=getchar();
	}
	return x*f;
}
//查找后面有没有比自己大的 加 前缀和优化
void solve(int gj,int end_time,int p){
//	cout<<"p:"<<p<<" end_time:"<<end_time
//	<<" gj:"<<gj<<endl;
	int t=0,flag=1;
	//找到当前方向第一个比自己大的怪兽
	for(int i=p+1;;i+=flag){
		if(t>=end_time || (i>n && flag==1) || (i<1 && flag==-1)){
			cout<<gj<<' ';
			return;
		}
		if(flag==-1)
			t+=dx[i+1];
		else
			t+=dx[i];
		if(a[i]>gj){
			flag=-1*flag;
			continue;
		}
		
		gj+=a[i];
//		cout<<i<<" "<<gj<<" "<<t<<" "<<flag<<'\n';
	}
	return;
}
void init(){
	c=read(),T=read();
	while(T--){
//		cout<<"-------------------"<<'\n';
		memset(a,0,sizeof(a));
		memset(x,0,sizeof(x));
		n=read(),q=read();
		for(int i=1;i<=n;i++)
			a[i]=read(); 
		for(int i=1;i<=n;i++){
			x[i]=read();
			dx[i]=x[i]-x[i-1];
//			cout<<dx[i]<<" ";
		}
		while(q--){
			int gj=read(),dis=read(),end_time=read();
			int p=upper_bound(x+1,x+1+n,dis)-x;
			if(a[p]<=gj){
				if(end_time<abs(x[p]-dis)){
					cout<<gj<<' ';
					continue;
				}
				end_time-=abs(x[p]-dis);
				gj+=a[p];
			}
			else{
				p--;
				if(end_time<abs(x[p]-dis)){
					cout<<gj<<' ';
					continue;
				}
				end_time-=abs(x[p]-dis);
			}
			solve(gj,end_time,p);
		}
		cout<<endl;
	}
	return;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr); cout.tie(nullptr);
	init();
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

*/

