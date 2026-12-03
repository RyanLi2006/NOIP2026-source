#include <bits/stdc++.h>
using namespace std;
const int N=500005;
int flag;
int a[N],x[N],b[N],y[N];
int v[N];//下表为魔物位置，值为魔物攻击力 
int w[N];//负 
long long r[N];//总攻击力 
int main()
{ 
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	int c,T=1;
	cin>>c>>T;
	while(T--){
		int n,q;
		cin>>n>>q;//魔物数量+挑战次数 
		
		memset(a,0,sizeof(a));
		memset(x,0,sizeof(x));
		memset(b,0,sizeof(b));
		memset(y,0,sizeof(y));
		memset(r,0,sizeof(r));
		memset(v,0,sizeof(v));
		memset(w,0,sizeof(w));
		
		for(int i=1;i<=n;i++){
			cin>>a[i];//魔物攻击力 
		} 
		for(int i=1;i<=n;i++){
			cin>>x[i];//魔物坐标 
			if(x[i]>=0)
				v[x[i]]=a[i];//正 
			else
				w[-x[i]]=a[i];//负 
		}
		for(int i=1;i<=q;i++){
			cin>>b[i]>>y[i]>>r[i];//勇者攻击力+坐标+时长 
		}
		
		//游戏开始
		for(int i=1;i<=q;i++){
			int  flag=y[i];//最初坐标 
			long long sum=b[i];//初始攻击力
			int fan=0;//0为正，1为负 
			for(int j=r[i];j>0;j--) {//每一次 
				//右移
				if(fan){
					flag--;
				}
				else{
					flag++;
				}
				if(flag>=0){
					if(v[flag]){
						//打得过
						if(b[i]>=v[flag]){
							sum+=v[flag];
						} 
						//打不过 
						else{
							if(fan==0){//正转反 
								fan=1;
							}
							else{//反转正 
								fan=0;
							}
						} 
					} 
				} 
				else{
					if(w[-flag]){
						//打得过
						if(b[i]>=w[-flag]){
							sum+=w[-flag];
						} 
						//打不过 
						else{
							if(fan==0){//正转反 
								fan=1;
							}
							else{//反转正 
								fan=0;
							}
						} 
					}
				}
				
			}
			cout<<sum<<" "; 
		}
		cout<<"\n";
	}		
} 
