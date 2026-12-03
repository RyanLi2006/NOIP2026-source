#include<bits/stdc++.h> 
#define int long long
using namespace std;
const int N=5e5+10;
int c,t,n,q;
struct node{int a,x,s;}mo[N];
struct edge{int b,y,r,p;}yo;//攻击力，坐标，运动时间，朝向 
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		int minn=INT_MAX;
		for(int i=1;i<=n;i++)cin>>mo[i].a,minn=min(minn,mo[i].a),mo[i].s=0;
		for(int i=1;i<=n;i++)cin>>mo[i].x;
		while(q--){
			cin>>yo.b>>yo.y>>yo.r;
			yo.p=1;
			if(minn>yo.b){cout<<yo.b<<" ";continue;}
			for(int i=1;i<=n;i++)mo[i].s=0;
			int i=1,cnt=0;
			while(mo[i].x<yo.y)i++;
			for(;i<=n && i>=1;i+=yo.p){
				//cout<<i<<" "<<mo[i].a<<" "<<yo.b<<"\n";
				if(mo[i].s==1)continue;
				if(cnt==n || yo.r<=0)break;
				if(yo.p==1 && mo[i].x>yo.y){//向正方向 
					if(mo[i].x-yo.y<=yo.r){//可以到达 
						yo.r-=mo[i].x-yo.y;//行动花费 
						if(mo[i].a<=yo.b){//打的过
							yo.b+=mo[i].a,mo[i].s=1,cnt++;
							if(i==n)break;
						}
						else{//没打过
							yo.p=-1; 
							if(mo[i-1].a>yo.b)break;
						}
						yo.y=mo[i].x;
					}
					else break;//行动结束
				}
				if(yo.p==-1 && mo[i].x<yo.y){
					if(yo.y-mo[i].x<=yo.r){
						yo.r-=yo.y-mo[i].x;
						if(mo[i].a<=yo.b){
							yo.b+=mo[i].a,mo[i].s=1,cnt++;
							if(i==1)break;
						}
						else {
							yo.p=1;
							if(mo[i+1].a>yo.b)break;
						}
						yo.y=mo[i].x;
					}
					else break;
				}
			}
			//cout<<yo.y<<" "<<yo.b<<" "<<yo.r<<" "<<yo.p<<"\n";
			cout<<yo.b<<" ";
		}
		cout<<"\n";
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
4 5 1000000000000000
*/
