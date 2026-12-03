#include<bits/stdc++.h>
using namespace std;
int c,t;
struct monster{
	int x=0,a=0,l=1;
};
monster num[500009];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t){//遍历每次组数 
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>num[i].a;
		}
		for(int i=1;i<=n;i++){
			cin>>num[i].x;
		}
		for(int i=1;i<=q;i++){//遍历每次机会 
			int b,y,r;//攻击力，坐标，时间 
			int s=1;//方向为1时向前，为0时向后 
			cin>>b>>y>>r;
			monster jin;
			int s1=0,s0=0;
			while(r>0){//以每次击杀怪兽为节点，之后每次寻找最近怪兽，如果能在时间内达到,r不为0，完成战斗，之后计算时间，攻击力，位置，方向;如不能，则将r设置为0 
				if(s1==1&&s0==1){//两边的最近都无法被打败 
					//cout<<"两边的最近都无法被打败"<<endl;
					break; 
				} 
				if(s==1){//向前时，勇者只会遇到自己前面的怪兽 
					//cout<<"当前方向为"<<s<<endl; 
					int flag=0;
					for(int j=1;j<=n;j++){//初始化最近怪兽 
						if(num[j].l==1&&num[j].x>y){//找到前面的,一个不是死的怪兽 
							jin=num[j];
							flag=1;
							break;
						} 
					}
					if(flag==0){//如果没有活着的怪兽，直接结束 
						//cout<<"未找到"<<endl; 
						break;
					}
					for(int j=1;j<=n;j++){//找到前面最近怪兽 
						if(num[j].x>y&&num[j].x<jin.x&&num[j].l==1){//如果当前怪兽是勇者前面的怪兽，而且比jin中怪兽离勇者还近,而且活着 
							jin=num[j];
							//cout<<"当前最近怪兽"<<jin.x<<" "<<jin.a<<endl; 
						}else{
							//cout<<j<<"号怪兽不是最近怪兽"<<" "<<"此时最近怪兽"<<" "<<jin.x<<" "<<jin.a<<endl;
						}
					}
					//cout<<"最近怪兽："<<jin.a<<" "<<jin.x<<endl; 
					if((jin.x-y)<=r){//如果当前怪兽与勇者距离小于等于时间，则可以达到 
						r=r-(jin.x-y);//计算时间 
						y=jin.x; //勇者坐标变为该怪兽的坐标 
						//cout<<"可以达到"<<" "<<"剩余时间"<<r<<" "<<"当前坐标"<<y<<endl; 
						if(b>=jin.a){//如果勇者可以打败怪兽 
							jin.l=0;//将此怪兽设为死亡
							b=b+jin.a;//攻击力上升该怪兽的数值 
							//cout<<"可以打败"<<" "<<"当前攻击力"<<b<<endl; 
						}else{//如果勇者无法打败怪兽 
							s=0;//勇者变向 
							//cout<<"无法打败"<<" "<<"当前方向"<<s<<endl;
							s1=1;//1方向最近怪兽无法被打败 
						}
					}else{//此时勇者无法到达最近怪兽的位置 
						//cout<<"无法达到"<<endl; 
						break;
					}
				}else{
					//cout<<"当前方向为"<<s<<endl;
					int flag=0; 
					for(int j=1;j<=n;j++){//初始化最近怪兽 
						if(num[j].l==1&&num[j].x<y){//找到后面的,一个不是死的怪兽 
							jin=num[j];
							flag=1;
							break;
						} 
					}
					if(flag==0){//如果没有活着的怪兽，直接结束 
						//cout<<"未找到"<<endl; 
						break;
					}
					for(int j=1;j<=n;j++){//找到后面最近怪兽 
						if(num[j].x<y&&num[j].x>jin.x&&num[j].l==1){//如果当前怪兽是勇者后面的怪兽，而且比jin中怪兽离勇者还近,而且活着 
							jin=num[j];
							//cout<<"当前最近怪兽"<<jin.x<<" "<<jin.a<<endl; 
						}else{
							//cout<<j<<"号怪兽不是最近怪兽"<<" "<<"此时最近怪兽"<<" "<<jin.x<<" "<<jin.a<<endl;
						}
					}
					//cout<<"最近怪兽："<<jin.a<<" "<<jin.x<<endl; 
					if((y-jin.x)<=r){//如果当前怪兽与勇者距离小于等于时间，则可以达到 
						r=r-(y-jin.x);//计算时间 
						y=jin.x; //勇者坐标变为该怪兽的坐标 
						//cout<<"可以达到"<<" "<<"剩余时间"<<r<<" "<<"当前坐标"<<y<<endl; 
						if(b>=jin.a){//如果勇者可以打败怪兽 
							jin.l=0;//将此怪兽设为死亡
							b=b+jin.a;//攻击力上升该怪兽的数值
							//cout<<"可以打败"<<" "<<"当前攻击力"<<b<<endl;  
						}else{//如果勇者无法打败怪兽 
							s=1;//勇者变向 
							//cout<<"无法打败"<<" "<<"当前方向"<<s<<endl; 
							s0=1;//0方向最近怪兽无法被打败
						}
					}else{//此时勇者无法到达最近怪兽的位置 
						//cout<<"无法达到"<<endl; 
						break;
					}
				}
			}
			//cout<<endl;
			//cout<<"最终攻击力"<<b<<" "<<endl;	
			//cout<<endl;
			cout<<b<<" ";
		}
		t--;
		cout<<endl;
	}
	fclose(stdin);
	fclose(stdout);                                      
	return 0;
}
