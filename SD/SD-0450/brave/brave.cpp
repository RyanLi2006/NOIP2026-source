#include<bits/stdc++.h>
typedef long long int ll;
using namespace std;
const int maxn=6e5+10;
ll c,t,n,q,a[maxn],x[maxn],atk,y,r,pos,way,L,R,sum;//pos : 正向走将面对的下一只怪。如果反向就面对pos-1 
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	if(c<10){
		while(t--){
			cin>>n>>q;
			for(int i=1;i<=n;i++)cin>>a[i];
			for(int i=1;i<=n;i++)cin>>x[i];
			while(q--){
				cin>>atk>>y>>r;
				way=1;
				sum=0;
				pos=lower_bound(x+1,x+1+n,y)-x;
//				cout<<"\npos : "<<pos<<"\n";
				if(pos>n||(pos==1&&a[1]>atk)){
					cout<<atk;
					if(q!=0)cout<<" ";
					continue;
				}
				L=R=pos;
//				cout<<"pos : "<<pos<<"\n";
				while(r>0&&sum<n){
//					puts("cml");
					if(way==1){//正着走 
						if(pos>n)break;
						if(atk>=a[pos]){//打得过 
							if(x[pos]-y>r)break;//没时间了，结束 
							atk+=a[pos];//有时间就开打 
							r-=x[pos]-y;
							y=x[pos];
							pos++;
							R=pos;
							sum++;
						}else{//打不过 
							r-=x[pos]-y;
							y=x[pos];
							pos=L;
							if(atk>=a[pos-1]){//反向能打过 
								if(y-x[pos-1]>r)break;//赶不过去了
								way=-1;//转向去打反方向的 
								atk+=a[pos-1];
								r-=y-x[pos-1];
								y=x[pos-1];
								pos--;
								L=pos;
								sum++;
							}else break;//反向也打不过，将一直往返 
						}
					}else{//反向走 
						if(pos<=1)break;
						if(atk>=a[pos-1]){//打得过 
							if(y-x[pos-1]>r)break;
							atk+=a[pos-1];
							r-=y-x[pos-1];
							y=x[pos-1];
							pos--;
							L=pos;
							sum++;
						}else{//打不过 
							r-=y-x[pos-1];
							y=x[pos-1];
							pos=R;
							if(atk>=a[pos]){
								if(x[pos]-y>r)break;
								way=1;
								atk+=a[pos];
								r-=x[pos]-y;
								y=x[pos];
								pos++;
								R=pos;
								sum++;
							}else break;
						}
					}
				}
//				cout<<"---> ";
				cout<<atk;
				if(q!=0)cout<<" ";
//				cout<<"\n";
			}
			cout<<"\n";
			for(int i=1;i<=n;i++)a[i]=x[i]=0;
		}
	}
	if(c>=15&&c<=17){//C : 从头开始打，打不过就寄 
		while(t--){
			cin>>n>>q;
			for(int i=1;i<=n;i++)cin>>a[i];
			for(int i=1;i<=n;i++)cin>>x[i];
			while(q--){
				cin>>atk>>y>>r;
				way=1;
				sum=0;
				pos=lower_bound(x+1,x+1+n,y)-x;
//				cout<<"\npos : "<<pos<<"\n";
				if(pos>n||(pos==1&&a[1]>atk)){
					cout<<atk;
					if(q!=0)cout<<" ";
					continue;
				}
				L=R=pos;
//				cout<<"pos : "<<pos<<"\n";
				while(r>0&&sum<n){
//					puts("cml");
					if(way==1){//正着走 
						if(pos>n)break;
						if(atk>=a[pos]){//打得过 
							if(x[pos]-y>r)break;//没时间了，结束 
							atk+=a[pos];//有时间就开打 
							r-=x[pos]-y;
							y=x[pos];
							pos++;
							R=pos;
							sum++;
						}else break;
					}
				}
				cout<<atk;
				if(q!=0)cout<<" ";
//				cout<<"\n";
			}
			cout<<"\n";
			for(int i=1;i<=n;i++)a[i]=x[i]=0;
		}
	}
	return 0;
}
/*
0 1
2 6
1 1
-1 1
1 0 999
1 0 1000
1 0 1
1 0 1000
1 0 1000
2 0 1000

0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

写完暴力已经12：24了，还有两个特殊性质没写。。。 

我记错时间了我以为考到一点半。。。
——2026-11-28 12:55 到此一游 

*/
