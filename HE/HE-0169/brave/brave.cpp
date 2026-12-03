#include <bits/stdc++.h>
using namespace std;
int c,t,n,q;
struct node{
	int a;
	int x;
	bool live;
};bool man(node a,node b){
	return a.x<b.x;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	for(int pp=0;pp<t;pp++){
		cin>>n>>q;
		node dt[n];
		for(int i=0;i<n;i++){
			cin>>dt[i].a;
		}for(int i=0;i<n;i++){
			cin>>dt[i].x;
		}sort(dt,dt+n,man);
		for(int op=0;op<q;op++){
			long long b,y,R;
			cin>>b>>y>>R;
			long long lr=1,l=0,r=n-1,mid=(l+r)/2;//lr=1向右,ly=0向左 
			long long left,right;
			for(int i=0;i<n;i++){
				dt[i].live=1;
			}
			while(l<r){//查找位置 
				if(dt[l].x>y){
					mid=l;
					break;
				}else if(dt[r].x<y){
					mid=-1;
					break;
				}
				if(r-l==1){
					mid=r;
					break;
				}
				if(dt[mid].x>y){
					r=mid;
					mid=(l+r)/2;
				}else{
					l=mid;
					mid=(l+r)/2;
				}//cout<<mid<<"ad";
			}left=l;
			right=r;
			l=0;r=0;
			if(mid==-1){
				cout<<b<<" ";
				continue;
			}//cout<<mid<<"ad";
			//cout<<dt[mid].x<<"mid";
			while(R>=0){
				if(l&&r){//左右都不通过 
					break;//退出 
				}
				if(lr){
					if(dt[mid].x-y>R){//判定时间量 
							break;
					}
					if(dt[mid].live){//判定生死 
						if(b>=dt[mid].a){//判定武力 
							b+=dt[mid].a;//加攻击 
							dt[mid].live=0;//四 
							R-=dt[mid].x-y;//减时间 
							y=dt[mid].x;//更新位置 
							if(mid==n-1){//右端判定 
								break;
							}
							mid++;//更新位置 
							r=0;l=0;//消除左右判断 
						}else{
							lr=0;//换方向 
							R-=dt[mid].x-y;//减时间
							y=dt[mid].x;//更新位置
							right=mid;
							mid=left;//移形换影 
							r=1;//右方不通过 
						}
					}else{
						if(mid==n-1){//右端判定 
								break;
							}
						mid++;//更新位置 
							
					} 
				}else{
					if(y-dt[mid].x>R){//判定时间 
						break;
					}if(dt[mid].live){//判定生死 
						if(b>=dt[mid].a){//判定武力 
							b+=dt[mid].a;//加攻击 
							dt[mid].live=0;//四 
							if(mid==0){//左端判定 
								break;
							}
							R-=y-dt[mid].x;//减时间 
							y=dt[mid].x;//更新位置 
							
							mid--;//更新位置 
							r=0;l=0;//消除左右判断 
						}else{
							lr=1;//换方向 
							R-=y-dt[mid].x;//减时间
							y=dt[mid].x;//更新位置
							l=1;//左方不通过 
							left=mid;
							mid=right;//移形换影 
						}
					}else{
						if(mid==0){//左端判定 
								break;
							}
						mid--;//更新位置 
						
					} 
				}
			}printf("%d ",b);
		}cout<<endl;
	}
	return 0;
}
