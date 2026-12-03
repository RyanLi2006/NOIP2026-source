#include<iostream>
#include<cstdio>
#include<cstring>
#include<cmath>
#include<algorithm>
#define int long long
#define pii pair<int,int>
using namespace std;
const int N=5e5+5;
inline int read(){
	int s=0,f=1;
	char ch=getchar();
	while(!isdigit(ch)){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(isdigit(ch)){
		s=(s<<3)+(s<<1)+(ch&15);
		ch=getchar();
	}
	return s*f;
}
int c,t;
int n,q;
struct node{
	int po,dis;bool flag;
}a[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read(),t=read();
	while(t--){
		n=read(),q=read();
		int minn=LONG_LONG_MAX,maxn=LONG_LONG_MIN;
		for(int i=1;i<=n;i++) a[i].po=read();
		for(int i=1;i<=n;i++) a[i].dis=read();
		for(int i=1;i<=n;i++) maxn=max(maxn,a[i].dis),minn=min(minn,a[i].dis);
		while(q--){
			int b=read(),y=read(),r=read();int lst1=LONG_LONG_MIN,lst2=LONG_LONG_MIN;
			bool fl=false;int cnt=0;
			for(int i=1;i<=n;i++) a[i].flag=false;
//			cout<<"R"<<r<<" ";
			for(int tim=1;tim<=r;tim++){
//				cout<<tim<<" ";
				if(!fl) y++;
				else y--;
//				cout<<"##"<<y<<"\n";
				if(cnt==n){
//					cout<<"1\n";
					break;
				}
				if(y>maxn&&!fl){
//					cout<<"2\n";
					break;
				}
				if(y<minn&&fl){
//					cout<<"3\n";
					break;
				}
				if(lst2==y){
//					cout<<"4\n";
					break;
				} 
				for(int i=1;i<=n;i++){
					if(a[i].dis==y){
//					cout<<"#"<<a[i].dis<<"\n";
						if(a[i].flag) continue;
						else{
							if(b>=a[i].po){
								a[i].flag=true;
								b+=a[i].po;cnt++;
							}
							else{
								
								if(fl) fl=false;
								else fl=true;
							}
//								cout<<lst1<<" "<<lst2<<"\n";
						}
					}
							lst2=lst1,lst1=y;
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
/*
0 1
6 6
30  2  1 2 1 1
-6 -4 -2 0 2 4
1 -1 14
1 -1 15
1 -1 16
1 -1 1000
1 -1 1000
2 -1 1000
*/
//1+2+2+2+8
//1+2+1
