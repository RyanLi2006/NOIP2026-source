#include<bits/stdc++.h>
using namespace std;
long e,t,n,a[500005],b,x[500005],nowx,nowv,ti,now,up=1,times,h1,h2;
lookfor(int y){
	int a=-1,b=n+1,mid;
	while(b-a>1){
		mid=(a+b)/2;
		if(x[mid]>=y)b=mid;
		else a=mid;
	}
	return b;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>e>>t;
	for(int i=1;i<=t;i++){
		cin>>n>>b;
		for(int j=1;j<=n;j++)cin>>a[j];
		for(int j=1;j<=n;j++)cin>>x[j];
		x[0]=-1e9-1;
		//cout<<e<<t<<n<<b;
		for(int j=1;j<=b;j++){
			cin>>nowv>>nowx>>ti;
			now=lookfor(nowx);
			times=x[now]-nowx;
			//cout<<now<<endl;
			up=1;
			h1=0;h2=0;
			while(times<=ti&&now<=n&&now>=1){
				if(nowx<x[1]&&up!=1||nowx>x[n])break;
				if(a[now]<=nowv){
					nowv+=a[now];
					a[now]=0;
					if(up==1)h1=1;
					else h2=1;
				}else {
					up=0-up;
					if(up==1)h1=-1;
					else h2=-1;
				}
				times+=(x[now]-nowx)*up;
				nowx=x[now];
				now+=up;
				if(h1==-1&&h2==-1)break;
				//cout<<now<<" ";
			}
			cout<<nowv<<" ";
		}
		
		cout<<endl;
	}
	return 0; 
}
