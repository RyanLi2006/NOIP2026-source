#include<bits/stdc++.h>
using namespace std;
const int N=4005;
int c,t;           //组数 
int n[N],q[N];     //魔物数量和挑战次数 
int a1[N][N];      //魔物攻击力
int k2[N];
int x[N][N];      //魔物坐标
int b[N][N],y[N][N],r[N][N];//攻击力 坐标 时长 
int k[N];
int v=1;         //前进or后退 
int h=1;         //指针 
int as[N];        //答案 
int w=0;          //指针2 
int mx[N];
int zong=0;
int cc=1;
int main(){
	freopen("brave.in","r",stdin);
	//freopen("brave.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		cin>>n[i]>>q[i];
			zong=zong+q[i];
		for(int j=1;j<=n[i];j++){
			cin>>a1[i][j];
		}
		for(int p=1;p<=n[i];p++){
			cin>>x[i][p];
			if(mx[i]<=x[i][p]){
				mx[i]=x[i][p];
			}
		}
		for(int u=1;u<=q[i];u++){
			cin>>b[i][u]>>y[i][u]>>r[i][u];
		}
	}
	for(int i=1;i<=t;i++){ 
		for(int j=1;j<=x[i][mx[i]];j++){
			if(j==x[i][h]){ 
			k[j]=a1[i][h];
			k2[j]=k[j];
			h++;
			}
			else{
				k[j]=0;
				k2[j]=k[j];
	}
		}
		for(int ww=1;ww<=x[i][mx[i]];ww++){
			k[ww]=k2[ww];
		//	cout<<k[j];
		}
		for(int ee=1;ee<=q[i];ee++){
			for(int e=1;e<=r[i][ee];e++){
			w=0;
			w=w+v;
		//	cout<<b[1][ee];
			as[cc]=b[i][ee];
			if(as[cc]>=k[w]){
				as[cc]+=k[w];
				k[w]=0;
			}
			else v=-1;
		//	cout<<w<<" "<<as[cc]<<endl;
			cc++;	
			}
			
		}
	}
		for(int i=1;i<=zong;i++) cout<<as[i]<<endl;
	
	return 0;
}