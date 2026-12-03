#include<bits/stdc++.h>
using namespace std;
int main(){
//	freopen("brave.in","r",stdin);
//	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	int c,t;
	cin>>c>>t;
	long long ans[50005];
	for(int tt = 0;tt<t;tt++){
		int n,q;
		cin>>n>>q;
		long long a[n];
		for(int i = 0;i<n;i++){
			cin>>a[i];
		}
		long long x[n];
		for(int i = 0;i<n;i++){
			cin>>x[i];
		}
		for(int i = 0;i<q;i++){
			long long b,y,r;
			cin>>b>>y>>r;
			int le=0,ri=n-1,mi;
			while(1){
				mi = (le+ri)/2;
				if(x[mi]<y and x[mi+1]>y) break;
				if(ri-le==1 and le == 0) {mi = -1;break;}
				if(ri-le == 1 and ri == n-1){mi = -2;break;}
				if(x[mi]<y) le = mi;
				else ri = mi;
			}	
			long long mon;		
			if(mi == -1){
				mon = 0;
			}
			else if(mi == -2){
				ans[i] = b;
				continue;
			}
			else{
				mon = mi+1;
			}//下一个怪物序号 
			bool dir = 1;
			long long dis;
			while(1){
				cout<<"mon  "<<mon<<"  y  "<<y<<"  b  "<<b<<"  r  "<<r;
				if(dir){
					if(y==x[n]) break;
					dis = x[mon]-y;
					if(dis<=r){
						r-=dis;
						y = x[mon];
						if(b>=a[mon]){
							b+=a[mon];
							a[mon] = 0;
							mon+=1;
						}
						else{
							dir=0;
							mon-=1;
						}
					}
					else{
						break;
					}
				}
				else{
					if(y == x[0]) break;
					dis = y-x[mon];
					if(dis<=r){
						if(b>=a[mon]){
							b+=a[mon];
							a[mon] = 0;
							mon-=1;
						}
						else{
							dir=1;
							mon+=1;
						}
					}
					else{
						break;
					}
				}
			}
			ans[i] = b;
		}
		for(int j = 0;j<q;j++){
			cout<<ans[j]<<' ';
		}
		cout<<endl;
	}
	return 0;
} 

