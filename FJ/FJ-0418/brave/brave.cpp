#include<bits/stdc++.h>//brave
using namespace std;
#define ll long long
#define vv vector
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); 
	ll c,t;
	cin>>c>>t;
	while(t--){
		ll n,q;
		cin>>n>>q;
		vv<int> a(n),x(n);
		for(int i=0;i<n;i++)cin>>a[i];
		for(int i=0;i<n;i++)cin>>x[i];
		while(q--){
			ll b,y,r;
			cin>>b>>y>>r;
			vv<bool> vis(n,false);
			bool dic=true;//zheng
			auto it=upper_bound(x.begin(),x.end(),y);
			ll dis=*it-y;
			ll cur=it-x.begin();
			if(dis>r){
				cout<<b<<' ';
				continue;
			}
			else if(dis==r){
				if(b>=x[cur])cout<<b+a[cur]<<' ';
				else cout<<b<<' ';
				continue;
			}
			else{
				r-=dis;
				for(int i=cur;i<n&&i>=0;){
					if(r<0)break;
					if(a[i]<=b){//能打过第i个怪物 
						if(dic&&!vis[i]){//方向为正且没访问过 
							b+=a[i];//打赢，加伤害 
							dic=true;//方向延续 
							vis[i]=true;//标记访问过 
							i++;
							dis=x[i]-x[i-1];//到下一个怪物的距离 
							r-=dis;//扣掉路程时间 
							//往下一个怪物 
						}
						else if(!dic&&!vis[i]){//方向为反 且未访问 
							b+=a[i];//打赢，加伤害 
							dic=false;//方向bu 
							vis[i]=true;//标记访问过 
							i--;
							dis=x[i+1]-x[i];//到下一个怪物的距离
							r-=dis;//扣掉路程时间 
						}
						else if(dic&&vis[i]){//方向为正，访问过 
							i++;//取下一个 
							dis=x[i]-x[i-1];//取出下一个怪物的位置 
							r-=dis;
						}
						else if(!dic&&vis[i]){//方向为反，访问过 
							i--;
							dis=x[i+1]-x[i];
							r-=dis;
						}
					}
					else if(a[i]>b){//打不过 
						if(dic&&!vis[i]){//方向为正且没访问过 
							dic=false;//方向fan
							i--;
							dis=x[i+1]-x[i];//到下一个怪物的距离 
							r-=dis;//扣掉路程时间 
							//往下一个怪物 
						}
						else if(!dic&&!vis[i]){//方向为反 且未访问
							dic=true;//方向取反 
							i++;
							dis=x[i]-x[i-1];//到下一个怪物的距离
							r-=dis;//扣掉路程时间 
						}
						else if(dic&&vis[i]){//方向为正，访问过 
							i++;//取下一个 
							dis=x[i]-x[i-1];//取出下一个怪物的位置 
							r-=dis;
						}
						else if(!dic&&vis[i]){//方向为反，访问过 
							i--;
							dis=x[i+1]-x[i];
							r-=dis;
						}
					}
				}
				cout<<b<<' ';
			}
		}
		cout<<'\n';
	}
	return 0;
}
/*
0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100

0 1
6 6
1 1 1 1 1 1
-6 -4 -2 0 2 4
1 16499763 1
1 16499763 1
1 16499763 2
1 16499763 1000
1 16499763 1000
2 16499763 1000

0 1
6 6
2 1 1 1 1 1
-6 -4 -2 0 2 4
1 3 1
1 3 1
1 3 2
1 3 1000
1 3 1000
2 3 1000
*/
