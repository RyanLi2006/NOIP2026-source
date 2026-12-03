#include<bits/stdc++.h>
using namespace std;
int c;
int n;//测试组数
int t[100005],q[100005];//魔物数量/挑战次数
struct qu{
	int x;//攻击力
	int y;//坐标
};
struct yun{
	int g;
	int z;
	int tim;
};
qu mo[500005];//魔物
yun yong[100000];//勇士
int b,y,r;

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>n;
	for(int i=1;i<=n;i++){
		cin>>t[i]>>q[i];//5只魔物，2次挑战
	    for(int j=1;j<=t[i];j++){
			cin>>mo[j].x;//攻击
		}
		for(int j=1;j<=t[i];j++){
			cin>>mo[j].y;//坐标
		}//魔物
	    for(int j=1;j<=q[i];j++){
			cin>>yong[j].g>>yong[j].z>>yong[j].tim;
		    for(int k=1;i<=yong[j].tim;k++){
				int u=mo[k].x;
				int v=yong[j].g;
				if(v>=u){
				   yong[j].g=v+u;
				}
				else{
					int cnt=
				}
			}
		    
		}
		
	}
	
	
	return 0;
}



