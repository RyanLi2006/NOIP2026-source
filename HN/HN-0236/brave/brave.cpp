#include <bits/stdc++.h>;
using namespace std;
int c,t,a[200005],x[200005],jy[200005];


int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdin);
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		memset(x,0,sizeof(x));
		memset(a,0,sizeof(a));
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
		}
		for(int i=1;i<=n;i++){
			scanf("%d",&x[i]);
		}
		for(int i=1;i<=n;i++){
			for(int j=1;j<i;j++){
				if(x[j]>x[i]){
					int tmp=x[i];x[i]=x[j];x[j]=tmp;
					tmp=a[i];a[i]=a[j];a[j]=a[i];
				}
			}
		}
		while(q--){
			memset(jy,0,sizeof(jy));
			int b,y,r,t=1,xp=1;
			cin>>b>>y>>r;
			if(x[n]<y){
				cout<<b<<" ";
				continue;
			}
			while(x[xp]<y){
				xp++;
			}
			while(r--){
				y+=t;
				if(y==x[xp]){
					if(b>=a[xp]){
						if(jy[xp]==0){
							b=b+a[xp];
							jy[xp]=1;
						}
					}else{
						t=-t;
						if(b<a[xp-1]) break;
					}
					xp=t+xp;
				}
				
			}
			scanf("%d ",b);
		}
		cout<<endl;
	}

	
	
	return 0;
}
