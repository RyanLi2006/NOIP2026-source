#include<iostream>
#include<cmath>
#include<stdio.h>
using namespace std;
#define int long long
const int N=1e9;
int c,T,n,q,a[500005],x[500005],b,y,r;
int vis[500005];
bool notlive[500005];

void solve(int b,int y,int r){
	for(int i=1;i<=n;i++){
		notlive[i]=0;
		vis[i]=0;
	}
	int stat=1;//1为正方向 -1为负方向
	int nextx=lower_bound(x+1,x+n+1,y)-x;
//	cout<<nextx<<endl;
	r-=(x[nextx]-y);//当前位置到第一个x的距离 
	y=nextx;//y->i(1~n)
//	vis[y]=b;
	
//	int memo=y;
//	cout<<memo<<"!";
	while(r>=0){
		if(y<1||y>n||vis[y]==b)break;//相同b到同一点说明循环 
//		if(notlive[y])continue;
		
		if(b>=a[y]){
			b+=a[y]*(1-notlive[y]);
//			cout<<"!";
			notlive[y]=1;
			
		}
		else{
			stat=-stat;
			int ex=y;
//			y=memo;
//			memo=ex;
//			r-=abs(x[memo]-x[y]);
		}
		vis[y]=b;
		
		//下一个 
		r-=abs(x[y]-x[y+stat]);
		y+=stat;
	}
	
	cout<<b<<" ";
}

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	x[0]=N;
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
			x[i]+=N;
		}
		while(q--){
			cin>>b>>y>>r;
			if(y>x[n]){
				cout<<b<<" ";
			}
			else solve(b,y+N,r);
		}
		cout<<endl;
	}
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}


