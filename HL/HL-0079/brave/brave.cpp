#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a[500050],x[500050],b[500050],y[500050],r[500050],m[500050];
bool fx(long long xx,long long yy){		//判断方向 
	if(xx>=yy){
		return true;
	}else{
		return false;
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		long long n,q;
		cin>>n>>q;	
		for(int i=1;i<=n;i++){
			cin>>a[i];	
			m[i]=a[i];	//攻击力 
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];		//位置 
		}
		x[0]=-1000000000;
		for(int i=1;i<=q;i++){
			cin>>b[i];//攻击力 
			cin>>y[i];//位置 
			cin>>r[i];//时间（最大路程） 
			long long cnt=0;
			for(int j=n;j>=0;j--){		//找当前位置 
				if(y[i]>x[j]){
					cnt=j+1;
					break;
				}
			}
			long long lc=(max(y[i],x[cnt])-min(y[i],x[cnt]));//计算路程 
			if(cnt>n){		//最右边 直接输出 
				cout<<b[i]<<" ";
			}else{
				int ans=0;
				while(lc<=r[i]){		//规定时间里 
					if(x[cnt]>y[i]){		//正在向右走 
						y[i]=x[cnt];	
						if(fx(b[i],a[cnt])){	//击败 
							 
							b[i]+=a[cnt];	//攻击力加
							cnt++;	//勇士前进 
							a[cnt]=0;		//怪兽被消灭 
						}else{		//失败
							cnt--;		 // 换方向 
						}
						ans=-1;
					}else{			//正在向左走 
						y[i]=x[cnt];	
						if(fx(b[i],a[cnt])){	//击败 
							
							b[i]+=a[cnt];	//攻击力加 
							cnt--;	//勇士前进 
							a[cnt]=0;		//怪兽被消灭 
						}else{		//失败
							cnt++;		 // 换方向 
						}
						ans=1;
					}
					lc=lc+(max(y[i],x[cnt])-min(y[i],x[cnt])); 	//计算总路程 
					if(cnt>n  ||  cnt<1){	//判断是否到达边界 
						break;
					}
				}
				cout<<b[i]+m[cnt+ans]<<" ";
			}
			
		}
		cout<<endl;
	}
	return 0;
}

