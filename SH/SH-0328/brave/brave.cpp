#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int const N=5e5+5;
ll read(){
	ll x=0,f=1,c=getchar();
	for(;!isdigit(c);c=getchar())if(c=='-')f=-1;
	for(;isdigit(c);c=getchar())x=x*10+(c&15);
	return x*f;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	//ios::sync_with_stdio(0);
	//cin.tie(0);cout.tie(0);
	ll c=read(),t=read();
	while(t--){
		ll n=read(),q=read();
		ll a[N],x[N];
		map<int,int> id;
		for(int i=1;i<=n;i++){
			a[i]=read();//编号i的攻击力 
			//cout<<a[i]<<' ';
		}    
		//cout<<endl;                        
		for(int i=1;i<=n;i++){
			x[i]=read();//编号i的坐标 
			id[x[i]]=i;
			//cout<<x[i]<<' ';
		}
		//cout<<endl;
		while(q--){
			ll b,y,r;
			cin>>b>>y>>r;
			//cout<<y<<' '<<b<<' '<<r<<endl;
			if(y>x[n]){
				//cout<<"yes0";
				cout<<b<<' ';
				continue;
			}
			//cout<<"yes1";
			while(id.count(y)==0)r--,y++;
			if(r<=0){
				cout<<b<<' ';
				continue;
			}
			int pos=id[y];//右边第一个魔物的位置 
			int pl=pos-1,pr=pos;
			//cout<<r<<endl;
			//cout<<pos<<' ';
			//cout<<"yes2";
			bool back=0,flag1=1,flag2=1;
			do{
				//cout<<pl<<' '<<pr<<endl;
				if(back){//左移 
					flag1=0;
					do{
						if(b<a[pl])break;
						b+=a[pl];
						if(pl==0)break;
						r-=(x[pl]-x[pl-1]);
						pl--;
						flag1=1;
					}while(r>=0&&pl>=0);
				}
				else{//右移 
					flag2=0;
					do{
						if(b<a[pr])break;
						b+=a[pr];
						//cout<<b<<endl;
						if(pr==n)break;
						r-=(x[pr+1]-x[pr]);
						//cout<<r<<endl;
						pr++;
						flag2=1;
					}while(r>=0&&pr<=n);
				}
				if(pl<=0||pr>=n)break;
				back=!back;
				r-=(x[pr]-x[pl]);
				//cout<<r<<' '<<x[pr]-x[pl]<<endl;
			}while(r>=0&&(flag1||flag2));
			
			//cout<<"yes3";
			cout<<b<<' ';//后面记得改！！！！ 
			//cout<<r<<endl;
			//cout<<pl<<' '<<pr<<endl;
		}
		cout<<"\n";
	}
	return 0;
}
