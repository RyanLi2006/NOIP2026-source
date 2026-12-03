#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
int m, t;
int n, q;
int b, y;
long long r;
int a[N], x[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>m>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];//魔物攻击力
		for(int i=1;i<=n;i++) cin>>x[i];//魔物坐标
		while(q--){
			cin>>b>>y>>r;//当前攻击力 坐标 可移动的格数
			int i=1;
			while(x[i]<y) i++;
			int next=i;//将要去往的坐标的下标
			//cout<<next<<endl;//一会删除  3
			bool fx=true;//方向
			while(r>=0){
				int juli=abs(x[next]-y);
				//cout<<juli<<endl;//一会删除
				//cout<<y<<endl;//删除 
				//cout<<next<<endl; //删除 
				if(juli>r){
					cout<<b<<" ";
					break;
				}else{
					r-=juli;
					y=x[next];
					if(a[next]<=b){
						b+=a[next];
						a[next]=0;
					}else{
						if(fx) fx=false;
						else fx=true;
					}
				}
				//cout<<fx<<endl;//删除 
				if(next==1 && fx==false){
					cout<<b<<" ";
					break;
				}else if(next==n && fx==true){
					cout<<b<<" ";
					break;
				}
				if(fx){
					for(int i=next+1;;i++){
						if(a[i]!=0){
							next=i;
							break;
						}
					}
				}else{
					for(int i=next-1;;i--){
						if(a[i]!=0){
							next=i;
							break;
						}
					}
				}
			}
		}
		cout<<endl;
	}
	return 0;
}
/*
0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
*/
