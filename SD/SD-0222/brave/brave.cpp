#include<bits/stdc++.h>
using namespace std;
long long read(){
	long long f=1,x=0;
	char c=getchar();
	while(c>'9'||c<'0'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=(x<<3)+(x<<1)+c-'0';
		c=getchar();
	}
	return f*x;
}
#define rd read()
#define ll long long
const int N=5e5+10;
struct node{
	int x,a;
}m[N];
int bs(int y,int n){
	int l=1,r=n;
	int ans=0;
	while(l<=r){
		int mid=(l+r)>>1;
		if(m[mid].x>y){
			ans=mid;
			r=mid-1;
		}else l=mid+1;
	}
	return ans;
}
long long abs(long long a){
	return (a>0?a:-a);
}
bool vis[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c=rd,t=rd;
	while(t--){
		int n=rd,q=rd;
		for(int i=1;i<=n;i++) m[i].a=rd;
		for(int i=1;i<=n;i++) m[i].x=rd;
		while(q--){
			ll b=rd,y=rd,r=rd;
			bool f=0;
			int j=bs(y,n);
			ll sum=0;
			int L=j-1,R=j;
			while(r>=0){
				if(m[L].a>b&&m[R].a>b) break;
				if(j==0||j>n) break;
				r-=(y-m[j].x>0?y-m[j].x:m[j].x-y);
				if(r<0) break;
				y=m[j].x;
				if(f) L=j,sum=(y-m[R].x>0?y-m[R].x:m[R].x-y);
				else R=j,sum=(y-m[L].x?y-m[L].x:m[L].x-y);
				if(b>=m[j].a){
					b+=m[j].a;
					if(f) j=L-1,y=m[L].x;
					else j=R+1,y=m[R].x;
				}else{
					if(f) L=j,j=R,y=m[R].x;
					else R=j,j=L,y=m[L].x;
					f=!f;
					r-=sum;
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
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
4 5 100000000000000

*/
