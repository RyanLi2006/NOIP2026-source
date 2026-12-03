#include<bits/stdc++.h>
using namespace std;
#define int long long
inline int read(){
	char ch=getchar();
	int op=1,x=0;
	while(ch<'0'||ch>'9'){
		if(ch=='-'){
			op=-1;
		}
		ch=getchar();
	}
	while('0'<=ch&&ch<='9'){
		x=x*10+ch-'0';
		ch=getchar();
	}
	return op*x;
}
const int N=5e5;
int C,T;
int n,q,s[N];
struct Mst{
	int at,x;
} a[N];
struct Qst{
	int b,y,r;
} b[N];
int checkB(int c){
	if(c==3||(10<=c&&c<=12)){
		return 1;
	}
	return 0;
}
int find(int x){
	int l=1,r=n+1;
	int mid=(l+r)/2;
	while(l<r){
		mid=(l+r)/2;
		if(a[mid].x<x){
			l=mid+1;
		}
		else{
			r=mid;
		}
	}
	return l-1;
}
void dfs(int b,int y,int x,int t){
	int l=y+1,r=y,op=1;
	while(t>0){
//		cerr<<"!";
		if(l<=0||r>=n+1){
			cout<<b<<' ';
			return ;
		}
		if(op==1){
			if(b>=a[r+1].at){
				t-=a[r+1].x-x;
				if(t<0){
					cout<<b<<' ';
					return ;
				}
				b+=a[r+1].at;
				x=a[r+1].x;
				y=r+1;
				r++;
			}
			else{
				op=-1;
				t-=a[r+1].x-x;
				if(t<0){
					cout<<b<<' ';
					return ;
				}
				y=r+1;
				x=a[r+1].x;
			}
		}
		else{
			if(b>=a[l-1].at){
				t-=x-a[l-1].x;
				if(t<0){
					cout<<b<<' ';
					return ;
				}
				b+=a[l-1].at;
				x=a[l-1].x;
				y=l-1;
				l--;
			}
			else{
				op=1;
				
				t-=x-a[l-1].x;
				if(t<0){
					cout<<b<<' ';
					return ;
				}
				y=l-1;
				x=a[l-1].x;
			}
			
		}
		if(checkB(C)&&b>=30){
			if(op==-1){
				int lx=find(x-t);
				if(l-1>lx){
					b+=s[l-1]-s[lx];
				}
			}
			else{
				int lr=find(x+t+1);//
				if(lr>r){
					b+=s[lr]-s[r];
				}
			}
			cout<<b<<' ';
			return ;
		}
		if(b<a[l-1].at&&b<a[r+1].at){
			cout<<b<<' ';
			return ;
		}
		if(l<=0&&op==-1){
			cout<<b<<' ';
			return ;
		}
		if(r>=n+1&&op==1){
			cout<<b<<' ';
			return ;
		}
	}
//	cout<<t<<endl;
	cout<<b<<' ';
	return ;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	C=read();
	T=read();
	while(T--){
		n=read(),q=read();
		for(int i=1;i<=n;i++){
			a[i].at=read();
			s[i]=s[i-1]+a[i].at;
		}
		a[n+1].x=1e9+1;
		a[0].x=-1e9-1;
		s[n+1]=s[n];
		a[n+1].at=0;
		for(int i=1;i<=n;i++){
			a[i].x=read();
		}
		for(int i=1;i<=q;i++){
			b[i].b=read();
			b[i].y=read();
			b[i].r=read();
			int y=find(b[i].y);
//			cout<<"!";
			dfs(b[i].b,y,b[i].y,b[i].r);
		}
//		cerr<<'!';
		cout<<endl;
//		cerr<<T<<endl;
	}
	return 0;
}
/*

nlogn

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


3 1
17 12 100 4


on




0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000



C 3
B 4
(A 5)
48pts




dp[x][b][op]

dp[x][b][1]
=dp[x-1][b-a[x]][1]
dp[x][b-1][1]













*/
