#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int n,q;
int a[500005],a1[500005],x1[500005];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x1[i];
		for(int j=1;j<=q;j++){
			int b,y,r;
			cin>>b>>y>>r;
			int x,num;
			for(int i=1;i<=n;i++)
				a1[i]=a[i];
			for(int i=1;i<=n;i++)
				if(x1[i]>y){
					x=x1[i];
					num=i;
					break;
				}
			if(y>x1[n]){
				cout<<b<<' ';
			}
			else{
				bool f=0;
				while(1){
				r-=abs(x-y);
				if(r<0)break;
				//cout<<y<<" ";
				
				if(b>=a1[num]){
					b+=a1[num];
					a1[num]=0;
					y=x1[num];
					if(!f){
						num++;
						if(num>n)break;
						x=x1[num];
						if(a1[num]==0){
							num++;
							if(num>n)break;
							x=x1[num];
						}
					}
					else{
						num--;
						if(num<1)break;
						x=x1[num];
						if(a1[num]==0){
							num--;
							if(num<1)break;
							x=x1[num];
						}
					}
				}
				else{
					f^=1;
					y=x1[num];
					if(f){
						num--;
						if(num<1)break;
						x=x1[num];
						if(a1[num]==0){
							num--;
							if(num<1)break;
							x=x1[num];
						}
					}
					else{
						num++;
						if(num>n)break;
						x=x1[num];
						if(a1[num]==0){
							num++;
							if(num>n)break;
							x=x1[num];
						}
					}
				}	
			}
			cout<<b<<' ';
		}
		
		}
		cout<<"\n";	
	}
	return 0;
}
//写一个模拟到底能过几个点啊喂 
