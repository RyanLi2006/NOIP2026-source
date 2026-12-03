#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
const int N=5e5+10;
int n,m;
LL a[N],x[N];
LL b,y;
LL find(LL y){
	return lower_bound(x+1,x+n+1,y)-x;
}
int main(){
	ios::sync_with_stdio(0),cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--){
		for(int i=1;i<=n;i++){
			a[i]=x[i]=0;
		}
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		while(m--){
			LL lim=0;
			cin>>b>>y>>lim;
			int num=find(y)-1;  //num+1为第一个战斗的下标 
//			printf("num:%d start_atk:%d lim:%lld\n",num,b,lim);
			LL tm=0;  //tm为初始时间 
			bool flag=true;  //flag表示是否向右走 
			int r=num,l=num+1;  //l,r分别记录上次左右分别打到哪了 
			while(tm<lim&&l>=0&&r<=n){
				if(b<a[r+1]&&b<a[l-1])break;
				if(flag){  //向右走 
					if(tm+abs(x[r+1]-y)>lim)break;
					tm+=abs(x[r+1]-y);
					y=x[r+1];
					r++;
					if(a[r]<=b){
						b+=a[r];
//						printf("   win->%d (atk:%d tm:%d )\n",r,b,tm);
					}else{
						r--;
						flag=false;
//						printf("   lose->%d (atk:%d tm:%d )\n",r,b,tm);
					}
				}else{  //向左走
					if(tm+abs(x[l-1]-y)>lim)break;
					tm+=abs(x[l-1]-y);
					y=x[l-1];
					l--;
					if(a[l]<=b){
						b+=a[l];
//						printf("%d<-win  (atk:%d tm:%d )\n",l,b,tm);
					}else{
						l++;
						flag=true;
//						printf("%d<-lose  (atk:%d tm:%d lim:%lld)\n",l,b,tm,lim);
					}
				}
			}
//			printf("tm:%d ,l:%d ,r:%d ,end_atk:%d\n-----------\n",tm,l,r,b);
			cout<<b<<' '; 
		}cout<<"\n";
	}
	return 0;
} 
