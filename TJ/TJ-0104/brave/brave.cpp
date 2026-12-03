#include<bits/stdc++.h>
using namespace std;
long long c,t;
long long n,q;
long long b,y,r;
long long a[500005],x[500005];
long long A[500005],X[500005];
void init(){
	for(long long i=1;i<=n;i++){
		a[i]=A[i];//攻击力（正 
		x[i]=X[i];//坐标 （R 
	}
}
long long ci;//移动值 +1||-1 
long long cnt;//下一个是第cnt个魔兽 
long long check(long long xy){
	for(long long i=1;i<=n;i++){
		if(xy>x[i])continue;
		if(xy<=x[i])return i;
	}
} 
long long timecnt;
long long B,Y,R;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(long long i=1;i<=n;i++)cin>>A[i];
		for(long long i=1;i<=n;i++)cin>>X[i];
		for(long long i=1;i<=q;i++){
			init();
			cin>>B>>Y>>R;//攻击力，初始坐标，时间 
			b=B,y=Y,r=R%1000;
			ci=1;
			cnt=check(y);//正方向上从y出发第一个魔兽的坐标 
			timecnt=0;
			//cout<<cnt<<' '<<a[cnt];
			while(timecnt+1<=r){
				y+=ci;
				timecnt++;
				//cout<<"@";
				if(x[cnt]==y){//当前点有魔兽 
				//cout<<"!";
					if(b>=a[cnt]){//能打败，改变b，当前a清零（没有魔兽了），下一个魔兽变为从cnt+ci个 
						//cout<<b<<' '<<cnt<<endl;
						b+=a[cnt];
						a[cnt]=0;
						cnt+=ci;
						//cout<<"hh";
					}
					else{//不能打败，掉头,ci取反 
						ci=-ci;
						cnt+=ci;
						//cout<<"#";
					}
					//cout<<"第"<<timecnt<<"秒   坐标"<<y<<"  攻击力"<<b<<endl; 
				}
				else continue;//当前点没有魔兽，不作处理 
			}
			cout<<b<<' ';
		}
		cout<<endl;
	}
	return 0;
}
