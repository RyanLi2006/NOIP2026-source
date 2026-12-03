#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t;
ll n,q;
ll a[500005],x[500005];
ll a1[500005];
//queue<ll> p;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	ll t1=t;
	ll b,y,r;//攻击力，坐标，时长 
	while(t1--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}	
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		int add=1;
		for(int i=1;i<=q;i++){
			add=1;
			for(int i=1;i<=n;i++){
				a1[i]=a[i];
			}
			cin>>b>>y>>r;
			ll m=1;//接下来面对的是第几只魔物
			if(x[n]<y){
				cout<<b<<" ";
				continue;
			} 
			for(int j=1;j<=n;j++){
				if(x[j]>y){
					m=j;
					break;
				}
			}//遇到的第一只魔物的编号 
			//cout<<"m="<<m<<endl;
			while(r){ 
				r-=abs(x[m]-y);//消耗了从当前位置到第一只魔物的距离所需的时间 
				//cout<<"r="<<r<<" ";
				if(r<0) break;
				if(b<a1[m]&&b<a1[m-1]){
					break;
				}
				if(b>=a1[m]){//勇者胜利 
					b+=a1[m];//获得攻击力 
					a1[m]=0;//怪物被移除 
				}
				else if(b<a1[m]){//勇者失败 
					add=-add;//勇者转向 
				}
				y=x[m];//勇者新的位置 
				m+=add;//遇到的下一只魔物的编号 
				//cout<<"y="<<y<<" "<<"m="<<m<<"add="<<add<<endl;
				if(m<1||m>n){
					break;
				}
			}
			cout<<b<<" ";
			//p.push(b);
		}
		/*for(int i=1;i<=q;i++){
			cout<<p.front()<<" ";
		 	p.pop();
		}*/
		cout<<endl;
	}
	return 0;
}
