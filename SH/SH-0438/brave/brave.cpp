#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,q,a[505050],c[505050],x[505050],s[505050],t[505050];
int can[505050]; 
void fun1(){
	cin>>n>>q;int end=0;
	for(int i = 1;i<=n;i++){
		cin>>a[i],s[i]=s[i-1]+a[i];
		t[i]=a[i]-s[i-1];//在击败之前所有怪兽的基础上，初始能量是多少才能击败这只怪兽
		can[i]=max(can[i-1],t[i]);//能量至少多少才能打到这只怪兽 
	}
	for(int i = 1;i<=n;i++)cin>>x[i];
	for(int i = 1;i<=q;i++){
		int b,y,r;cin>>b>>y>>r;
		int far=upper_bound(x+1,x+n+1,y+r)-x-1;
		int cou=upper_bound(can+1,can+n+1,b)-can-1;
		cout<<s[min(far,cou)]+b<<" ";
	} 
	cout<<"\n";
}
void work(){
	int b,y,t;cin>>b>>y>>t;
	for(int i = 1;i<=n;i++)c[i]=a[i];
	int dir=1;
	if(y>x[n]){cout<<b<<" ";return;}
	int now=lower_bound(x+1,x+n+1,y)-x;
	while(t){
		y+=dir;t--;
		//now=lower_bound(x+1,x+n+1,y)-x;
		if(y==x[now]){
			if(b>=c[now]){
				b+=c[now],c[now]=0;
				now+=dir;
			}
			else{
				dir=-dir;now+=dir;
			}
		}
		if(dir==1 and now==n+1){cout<<b<<" ";return;}
		if(dir==-1 and now==0){cout<<b<<" ";return;}
	}
	cout<<b<<" ";
}
void work2(){
	int b,y,t;cin>>b>>y>>t;
	for(int i = 1;i<=n;i++)c[i]=a[i];
	int dir=1;
	if(y>x[n]){cout<<b<<" ";return;}
	int now=lower_bound(x+1,x+n+1,y)-x;
	while(t){
		if(abs(y-x[now])>t){cout<<b<<" ";return;}
		y=x[now];t-=abs(y-x[now]);
		if(b>=c[now])b+=c[now],c[now]=0,now+=dir;
		else dir=-dir,now+=dir;
		if(dir==1 and now==n+1){cout<<b<<" ";return;}
		if(dir==-1 and now==0){cout<<b<<" ";return;}
	}
	cout<<b<<" ";
}
void fun2(){
	cin>>n>>q;
	for(int i = 1;i<=n;i++)cin>>a[i];
	for(int i = 1;i<=n;i++)cin>>x[i];
	//for(int i = 1;i<=n;i++)cin>>x[i],xp[n-i+1]=-x[i];
	
	for(int i = 1;i<=q;i++){
		work();
	}
	cout<<"\n";
}
void fun3(){
	cin>>n>>q;
	for(int i = 1;i<=n;i++)cin>>a[i];
	for(int i = 1;i<=n;i++)cin>>x[i];
	
	for(int i = 1;i<=q;i++){
		work2();
	}
	cout<<"\n";	
}
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;cin>>c>>T;
	if(c>=15 and c<=17)
		while(T--)fun1();
	else if(c==0 or c==1 or c==2 or c==4 or c==5 or c==6)
		while(T--)fun2();
	else while(T--)fun3();
}
/*

6 6
2 1 1 1 1 1
-6 -4 -2 0 2 4
1 3 1
1 3 1
1 3 2
1 3 1000
1 3 1000
2 3 1000

*/
