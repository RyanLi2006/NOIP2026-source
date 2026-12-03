#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1000006;
const int inf=0x3f3f3f3f3f3f3f3f;
int a[N],x[N];
int s[N];
int n,q;
int b,y,r;
int c,t;
int vis[N];
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
//	bool B=false;
//	if(c==11||c==10||c==12||c==3) B=true;
//	if(B) cerr<<"B";
	int cct=0;
	while(t--){
		
		memset(x,0,sizeof x);
		
		cin>>n>>q;
		x[0]=-inf;
		s[0]=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			s[i]=s[i-1]+a[i];
		}
		x[n+1]=inf;
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		if(15<=c&&c<=17){
			static vector<pair<int,int> > ve; 
			ve.clear();
			for(int i=1;i<=n;i++){
				if(a[i]-s[i-1]>0){
					ve.push_back({a[i]-s[i-1],i});
				}
			}
			while(q--){
				cin>>b>>y>>r;
				int end=n+1;
				for(pair<int,int> i : ve){
					if(i.first>b) {
						end=i.second; 
						break;
					}
				}
				if(y+r>=x[end]){
//					cout<<"type-A\n";
					b=b+s[end-1];
				}else{
					end=upper_bound(x+1,x+n+1,y+r)-x-1;
					b=b+s[end];
//					cout<<"type-B\n";
				}
//				cout<<"end="<<end<<"\n";
				cout<<b<<" ";
			}
			cout<<"\n";
			continue;
		} else if(c==3||c==10||c==11||c==12){
//			cerr<<"B";
			int cnt=0;
			while(q--){
				cnt++;cct++;
				cin>>b>>y>>r;
				memset(vis,0,sizeof vis);
				int id;
				id=lower_bound(x+1,x+n+1,y)-(x+1);//?为什么+1 
				int lb,rb;
				lb=id;
				rb=id+1;
				int dis=1;
				bool stuck=false;
				while(r>0){
					if(b>=30) break; 
					if(dis==1){
						if(x[rb]-y<=r){
							r-=(x[rb]-y);
							y=x[rb];
							vis[rb]++;
							if(vis[rb]>=3){
								stuck=true;
								break;
							} 
							if(b>=a[rb]){
								b+=a[rb];
								rb++;
							}else{
								dis=-1;
							}
						}else{
							y+=r;
							r=0;
						}
					}else{
	//					cout<<"B";
						if(y-x[lb]<=r){
							r-=(y-x[lb]);
							y=x[lb];
							vis[lb]++;
							if(vis[lb]>=3) {
								stuck=true;
								break;
							}
							if(b>=a[lb]){
								b+=a[lb];
								lb--;
							}else{
								dis=1;
							}
						}else{
							y-=r;
							r=0;
						}
					}
				}
//				cerr<<cnt<<" "<<cct<<"\n";
				if(dis==1&&r>0&&!stuck){
//					cout<<"right\n";
					int pos=upper_bound(x+1,x+n+1,r+y)-x-1;
					b+=s[pos]-s[rb-1];
				}else if(r>0&&!stuck){
//					cout<<"left"<<"\n";
					int pos=upper_bound(x+1,x+n+1,r-y)-x-1;
					b+=s[lb]-s[pos-1];
				}
				cout<<b<<" ";
			}
			cout<<"\n";
			continue;
		}
		while(q--){
			cin>>b>>y>>r;
			memset(vis,0,sizeof vis);
//			cout<<"!!!!";
			//攻击力，坐标，时长
			int id;
			id=lower_bound(x+1,x+n+1,y)-(x+1);//?为什么+1 
//			cout<<id;
			int lb,rb;
			lb=id;
			rb=id+1;
			int dis=1;
//			cout<<x[lb]<<" - "<<x[rb]<<"\n";
//			system("PAUSE");
			while(r>0){
//				cout<<x[lb]<<" "<<x[rb]<<"\n";
//				cout<<r<<"\n";
//				if(B&&b>=30) break;
				if(dis==1){
//					cout<<"A";
//					cout<<x[rb]-y<<"\n";
					if(x[rb]-y<=r){
						r-=(x[rb]-y);
						y=x[rb];
						vis[rb]++;
						if(vis[rb]>=3) break;
						if(b>=a[rb]){
							b+=a[rb];
							rb++;
						}else{
							dis=-1;
						}
					}else{
						y+=r;
						r=0;
					}
				}else{
//					cout<<"B";
					if(y-x[lb]<=r){
						r-=(y-x[lb]);
						y=x[lb];
						vis[lb]++;
						if(vis[lb]>=3) break;
						if(b>=a[lb]){
							b+=a[lb];
							lb--;
						}else{
							dis=1;
						}
					}else{
						y-=r;
						r=0;
					}
				}
			}
//			if(B){
//				int lst=upper_bound(x+1,x+n+1,y+r)-(x+1);//？ 
//				b+=s[lst]-s[lb-1];
//			}
//			cout<<"ans_b=";
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
/*
最坏情况下，每一个魔物会被接触两次
证明：若为三次，则被两次返回，游戏卡住
y<x[i] 一次返回将永远回不来
考虑前缀和
初始化a的前缀和
性质B
当力量大于等于30时，停止枚举，直接一路向前前缀和
 
一般情况：
模拟
维护勇者坐标+力量 时间复杂度n*q
 
*/
