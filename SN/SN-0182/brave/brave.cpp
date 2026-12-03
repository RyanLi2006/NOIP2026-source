#include<bits/stdc++.h>
#define ll long long
using namespace std;
namespace Vesperon{
	const int N=500005;
	struct Node{
		int x,a,t;
	}m[N],b[N];
	int dir,pos[N],rpos[N],pos1[N],pos2[N];
	void simulate(int a,int x,int t){
		int na=a,np=x;
		dir=1;
		np++;
		if(t<=1) {cout<<na<<" ";return;}
		if(np>=0){
			if(pos[np]!=0){
				if(na>=pos[np]){
					na+=pos[np];
					pos[np]=0;
				}
				else{
					dir=-1;
					np--;
				}
			}
		}
		else{
			if(rpos[-np]!=0){
				if(na>=rpos[-np]){
					na+=rpos[-np];
					rpos[-np]=0;
				}
				else{
					dir=-1;
					np--;
				}
			}
		}
		for(int i=1;i<=t;i++){
			if(np>=0){//当前位置为正
				if(dir==1){//方向为正时 
					if(pos[np]!=0){//当前位置有怪物 
						if(na>=pos[np]){//攻击力大于怪物 
							na+=pos[np];//攻击力+=怪物攻击力 
							pos[np]=0;//怪物被消灭 
							np++;//位置++
							//cout<<1<<endl;
						}
						else{
							dir=-1;//攻击力小于怪物，转向 
							np--;//cout<<1<<endl;//位置-- 
						}
					}
					else{
						np++;//cout<<1<<endl;//当前位置没有怪物，正常前进 
					}
				}
				else{//方向为负时
					if(pos[np]!=0){//当前位置有怪物
						if(na>=pos[np]){//攻击力大于怪物 
							na+=pos[np];//攻击力+=怪物攻击力 
							pos[np]=0;//怪物被消灭
							np--;//位置--
							//cout<<2<<endl;
						}
						else{//攻击力小于怪物
							dir=1;//转向
							np++;//位置++ 
						}
					}
					else{
						np--;//正常前进 
					}
				}
			}
			else{//当前位置为负时
				if(dir==1){//方向为正时 
					if(rpos[-np]!=0){//有怪物 
						if(na>=rpos[-np]){//攻击力大于怪物 
							na+=rpos[-np];
							rpos[-np]=0;
							np++;
							//cout<<3<<endl;
						}
						else{//攻击力小于怪物 
							dir=-1;
							np--;
						}
					}
					else{//正常前进 
						np++;
					}
				}
				else{//方向为负时
					//cout<<rpos[-np]<<endl;
					if(rpos[-np]!=0){//有怪物
						if(na>=rpos[-np]){//攻击力大于怪物 
							na+=rpos[-np];
							rpos[-np]=0;
							np--;
							//cout<<4<<endl;
						}
						else{//小于怪物 
							dir=1;
							np++;
						}
					}
					else{//正常前进
						np--;
					}
				}
			}
		}
		cout<<na<<" ";
	}
	void work(){
		memset(pos,0,sizeof(pos));
		memset(rpos,0,sizeof(rpos));
		ll c,t;
		cin>>c>>t;
		while(t--){
			ll n,q;
			cin>>n>>q;
			for(int i=1;i<=n;i++){
				cin>>m[i].a;
			}
			vector<int> xterfusion(0);
			for(int i=1;i<=n;i++){
				cin>>m[i].x;
				if(m[i].x<0) {pos2[-m[i].x]=m[i].a;xterfusion.push_back(m[i].x);continue;}
				pos1[m[i].x]=m[i].a;
				xterfusion.push_back(m[i].x);
			}
			for(int i=1;i<=q;i++){
				cin>>b[i].a>>b[i].x>>b[i].t;
				dir=1;
				for(int j=0;j<xterfusion.size();j++){
					//cout<<xterfusion[j]<<endl;
					if(xterfusion[j]>=0){
						pos[xterfusion[j]]=pos1[xterfusion[j]];
					}
					else{
						rpos[-xterfusion[j]]=pos2[-xterfusion[j]];
					}
				}
				simulate(b[i].a,b[i].x,b[i].t);
			}
			cout<<"\n";//到底是什么东西在错误累计，pos为什么会在不该有值的地方有值，怎么查也查不出来。 
		}
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	return Vesperon::work() ,0;
}
//powered by Qaaxaap,Pulsar,Vesperon 
