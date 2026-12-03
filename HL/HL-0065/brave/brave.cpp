#include<bits/stdc++.h>
using namespace std;
long long n,m,cnt,t,n1,m1,cnt1,cnt2,x,y,f,z,maxn=-1,u;
int a[1000000],b[1000000],c[1000000];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    a[1]=1;
    cin>>cnt>>t;
    for(int i=1;i<=t;i++){
    	f=0;maxn=-1;
        cin>>n>>m;
	    for(int i=1;i<=n;i++){
	    	cin>>a[i];
		}
		for(int i=1;i<=n;i++){
	    	maxn=max(maxn,u);
	    	cin>>u;
	    	b[u+500000]=a[i];
		}
		for(long long i=1;i<=maxn;i++){
			c[i]=b[i];
		}
		for(int i=1;i<=m;i++){cin>>x>>y>>z;
			int o=0;
			y+=500000;
			for(int i=1;i<=z;i++){
				if(y>n){
					o=1;
					cout<<x<<' ';
					break;
				}
				if(f==0){
					y++;
					if(b[y]!=0){
						if(b[y]>x){
							y--;
							f=1;
						}else{
							x+=b[y];
							b[y]=0;
						}
					}
				}
				if(f==1){
					y--;
					if(b[y]!=0){
						if(b[y]>x){
							y--;
							f=1;
						}else{

							x+=b[y];
							b[y]=0;
						}
					}
				}
			}
			for(int i=1;i<=maxn;i++){
				b[i]=c[i];
			}
			if(o==0)
				cout<<x<<' ';
		}
	    cout<<endl;
    }


    return 0;
}
